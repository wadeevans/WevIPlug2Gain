
#include <TargetConditionals.h>
#if TARGET_OS_IOS == 1 || TARGET_OS_VISION == 1
#import <UIKit/UIKit.h>
#else
#import <Cocoa/Cocoa.h>
#endif

#define IPLUG_AUVIEWCONTROLLER IPlugAUViewController_vWevIPlug2Gain
#define IPLUG_AUAUDIOUNIT IPlugAUAudioUnit_vWevIPlug2Gain
#import <WevIPlug2GainAU/IPlugAUViewController.h>
#import <WevIPlug2GainAU/IPlugAUAudioUnit.h>

//! Project version number for WevIPlug2GainAU.
FOUNDATION_EXPORT double WevIPlug2GainAUVersionNumber;

//! Project version string for WevIPlug2GainAU.
FOUNDATION_EXPORT const unsigned char WevIPlug2GainAUVersionString[];

@class IPlugAUViewController_vWevIPlug2Gain;
