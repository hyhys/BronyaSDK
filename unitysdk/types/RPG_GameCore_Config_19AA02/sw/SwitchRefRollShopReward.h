#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwitchRefBase.h"

#define RPG_GAMECORE_SWITCHREFROLLSHOPREWARD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9F890)
#define RPG_GAMECORE_SWITCHREFROLLSHOPREWARD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9FF60)
#define RPG_GAMECORE_SWITCHREFROLLSHOPREWARD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9F8B0)

namespace RPG::GameCore {
namespace offsets {
struct SwitchRefRollShopReward_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18319u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9F890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9FF60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9F8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchRefRollShopReward_TypeDefinitionIndex = 18319u;
#pragma pack(push, 1)
class SwitchRefRollShopReward : public ::RPG::GameCore::SwitchRefBase {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHREFROLLSHOPREWARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHREFROLLSHOPREWARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchRefRollShopReward**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchRefRollShopReward** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHREFROLLSHOPREWARD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchRefRollShopReward**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHREFROLLSHOPREWARD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchRefRollShopReward*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchRefRollShopReward* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHREFROLLSHOPREWARD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchRefRollShopReward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHREFROLLSHOPREWARD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchRefRollShopReward) == 0x18, "SwitchRefRollShopReward size mismatch");
static_assert(offsetof(SwitchRefRollShopReward, TargetType) == 0x10, "SwitchRefRollShopReward.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
