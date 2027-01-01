#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainPartyCameraSettings__SettingData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TRAINPARTYCAMERASETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xF764BC0)
#define RPG_CLIENT_TRAINPARTYCAMERASETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0xF764A50)
#define RPG_CLIENT_TRAINPARTYCAMERASETTINGS_APPLY_OFFSET_2 UNITYSDK_OFFSET(0xF764B40)

namespace RPG::Client {
namespace offsets {
struct TrainPartyCameraSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62683u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BarSetting = 0x18u;
    static constexpr ::std::size_t kField_FullSetting = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF764BC0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xF764A50u;
    static constexpr ::std::uintptr_t kRva_Apply_2 = 0xF764B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyCameraSettings_TypeDefinitionIndex = 62683u;
#pragma pack(push, 1)
class TrainPartyCameraSettings : public ::UnityEngine::MonoBehaviour {
public:
    using SettingData = ::RPG::Client::TrainPartyCameraSettings__SettingData;
    ::RPG::Client::TrainPartyCameraSettings__SettingData BarSetting; // 0x18
    ::RPG::Client::TrainPartyCameraSettings__SettingData FullSetting; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF764BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYCAMERASETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYCAMERASETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xF764A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYCAMERASETTINGS_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYCAMERASETTINGS_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply_2 = ::System::Void (*)(void*, ::RPG::Client::TrainPartyCameraSettings__SettingData*, const ::MethodInfo*);
    struct Hook_Apply_2 { static constexpr ::std::uintptr_t rva = 0xF764B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_2; };
    ::System::Void Apply_2(::RPG::Client::TrainPartyCameraSettings__SettingData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYCAMERASETTINGS_APPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainPartyCameraSettings__SettingData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYCAMERASETTINGS_APPLY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyCameraSettings) == 0x30, "TrainPartyCameraSettings size mismatch");
static_assert(offsetof(TrainPartyCameraSettings, BarSetting) == 0x18, "TrainPartyCameraSettings.BarSetting offset mismatch");
static_assert(offsetof(TrainPartyCameraSettings, FullSetting) == 0x24, "TrainPartyCameraSettings.FullSetting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
