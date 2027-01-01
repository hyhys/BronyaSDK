#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattlePostureType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERBATTLEPOSTURETYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD01320)
#define RPG_GAMECORE_TRIGGERBATTLEPOSTURETYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD012F0)
#define RPG_GAMECORE_TRIGGERBATTLEPOSTURETYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD01330)

namespace RPG::GameCore {
namespace offsets {
struct TriggerBattlePostureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21432u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PostureType = 0x18u;
    static constexpr ::std::size_t kField_IsTriggerPerform = 0x1Cu;
    static constexpr ::std::size_t kField_PostureConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD01320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD012F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD01330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerBattlePostureType_TypeDefinitionIndex = 21432u;
#pragma pack(push, 1)
class TriggerBattlePostureType : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::BattlePostureType PostureType; // 0x18
    ::System::Boolean IsTriggerPerform; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::GameCore::BattlePostureConfig* PostureConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD01320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERBATTLEPOSTURETYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERBATTLEPOSTURETYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBattlePostureType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD012F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerBattlePostureType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERBATTLEPOSTURETYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBattlePostureType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERBATTLEPOSTURETYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBattlePostureType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD01330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerBattlePostureType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERBATTLEPOSTURETYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerBattlePostureType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERBATTLEPOSTURETYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerBattlePostureType) == 0x28, "TriggerBattlePostureType size mismatch");
static_assert(offsetof(TriggerBattlePostureType, PostureType) == 0x18, "TriggerBattlePostureType.PostureType offset mismatch");
static_assert(offsetof(TriggerBattlePostureType, IsTriggerPerform) == 0x1C, "TriggerBattlePostureType.IsTriggerPerform offset mismatch");
static_assert(offsetof(TriggerBattlePostureType, PostureConfig) == 0x20, "TriggerBattlePostureType.PostureConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
