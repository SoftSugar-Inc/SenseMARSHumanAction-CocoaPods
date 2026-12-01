Pod::Spec.new do |s|
  s.name = 'SenseMARSHumanAction'
  s.version = '9.7.1'
  s.summary = 'SenseMARS Human Action SDK for iOS.'
  s.homepage = 'https://github.com/SoftSugar-Inc/SenseMARSHumanAction-CocoaPods'
  s.author = 'SoftSugar'
  s.license = { :type => 'Commercial', :text => 'Use is subject to the SDK license agreement.' }
  s.source = { :git => "#{s.homepage}.git", :tag => s.version.to_s }
  s.ios.deployment_target = '12.0'
  s.cocoapods_version = '>= 1.11'
  simulator = { 'EXCLUDED_ARCHS[sdk=iphonesimulator*]' => 'arm64' }
  s.pod_target_xcconfig = simulator
  s.user_target_xcconfig = simulator
  s.source_files = 'include/*.h'
  s.vendored_frameworks = 'st_mobile.xcframework'
  s.frameworks = 'Foundation', 'CoreML', 'Accelerate', 'CoreVideo', 'CoreMedia', 'UIKit', 'CoreGraphics', 'OpenGLES', 'AVFoundation', 'Security'
  s.libraries = 'c++', 'z'
end
