#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DEVICESETTINGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D38F0)
#define RPG_GAMECORE_DEVICESETTINGINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6D36F0)

namespace RPG::GameCore {
namespace offsets {
struct DeviceSettingInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17064u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GoPoolSetting = 0x10u;
    static constexpr ::std::size_t kField_FrameTimeBudget = 0x18u;
    static constexpr ::std::size_t kField_StreamingEnable = 0x20u;
    static constexpr ::std::size_t kField_ChessRogueEnterBattleUnloadMap = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D38F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6D36F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceSettingInfo_TypeDefinitionIndex = 17064u;
#pragma pack(push, 1)
class DeviceSettingInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::GameObjectPoolSetting* GoPoolSetting; // 0x10
    ::RPG::GameCore::FrameTimeBudgetInfo* FrameTimeBudget; // 0x18
    ::System::Boolean StreamingEnable; // 0x20
    ::System::Boolean ChessRogueEnterBattleUnloadMap; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEVICESETTINGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEVICESETTINGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceSettingInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6D36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DeviceSettingInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEVICESETTINGINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceSettingInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEVICESETTINGINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceSettingInfo) == 0x28, "DeviceSettingInfo size mismatch");
static_assert(offsetof(DeviceSettingInfo, GoPoolSetting) == 0x10, "DeviceSettingInfo.GoPoolSetting offset mismatch");
static_assert(offsetof(DeviceSettingInfo, FrameTimeBudget) == 0x18, "DeviceSettingInfo.FrameTimeBudget offset mismatch");
static_assert(offsetof(DeviceSettingInfo, StreamingEnable) == 0x20, "DeviceSettingInfo.StreamingEnable offset mismatch");
static_assert(offsetof(DeviceSettingInfo, ChessRogueEnterBattleUnloadMap) == 0x21, "DeviceSettingInfo.ChessRogueEnterBattleUnloadMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
