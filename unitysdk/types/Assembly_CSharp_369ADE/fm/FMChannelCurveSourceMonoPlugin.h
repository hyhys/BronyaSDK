#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FMCHANNELCURVESOURCEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE1BED90)

namespace RPG::Client {
namespace offsets {
struct FMChannelCurveSourceMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73469u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_Duration = 0x38u;
    static constexpr ::std::size_t kField_SpeedRatio = 0x3Cu;
    static constexpr ::std::size_t kField_CompositeCurves = 0x40u;
    static constexpr ::std::size_t kField_AutoPlay = 0x48u;
    static constexpr ::std::size_t kField_Progress = 0x4Cu;
    static constexpr ::std::size_t kField_AllChannelSourceNames = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1BED90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMChannelCurveSourceMonoPlugin_TypeDefinitionIndex = 73469u;
#pragma pack(push, 1)
class FMChannelCurveSourceMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::String* Name; // 0x30
    ::System::Single Duration; // 0x38
    ::System::Single SpeedRatio; // 0x3C
    ::Il2CppList<::RPG::Client::FMChannelCurve*>* CompositeCurves; // 0x40
    ::System::Boolean AutoPlay; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single Progress; // 0x4C
    ::Il2CppList<::System::String*>* AllChannelSourceNames; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1BED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMChannelCurveSourceMonoPlugin) == 0x58, "FMChannelCurveSourceMonoPlugin size mismatch");
static_assert(offsetof(FMChannelCurveSourceMonoPlugin, Name) == 0x30, "FMChannelCurveSourceMonoPlugin.Name offset mismatch");
static_assert(offsetof(FMChannelCurveSourceMonoPlugin, Duration) == 0x38, "FMChannelCurveSourceMonoPlugin.Duration offset mismatch");
static_assert(offsetof(FMChannelCurveSourceMonoPlugin, SpeedRatio) == 0x3C, "FMChannelCurveSourceMonoPlugin.SpeedRatio offset mismatch");
static_assert(offsetof(FMChannelCurveSourceMonoPlugin, CompositeCurves) == 0x40, "FMChannelCurveSourceMonoPlugin.CompositeCurves offset mismatch");
static_assert(offsetof(FMChannelCurveSourceMonoPlugin, AutoPlay) == 0x48, "FMChannelCurveSourceMonoPlugin.AutoPlay offset mismatch");
static_assert(offsetof(FMChannelCurveSourceMonoPlugin, Progress) == 0x4C, "FMChannelCurveSourceMonoPlugin.Progress offset mismatch");
static_assert(offsetof(FMChannelCurveSourceMonoPlugin, AllChannelSourceNames) == 0x50, "FMChannelCurveSourceMonoPlugin.AllChannelSourceNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
