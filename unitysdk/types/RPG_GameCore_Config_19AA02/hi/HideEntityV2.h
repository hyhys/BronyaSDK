#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HIDEENTITYV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1F855BA0)
#define RPG_GAMECORE_HIDEENTITYV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F855B70)
#define RPG_GAMECORE_HIDEENTITYV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F855BB0)

namespace RPG::GameCore {
namespace offsets {
struct HideEntityV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22701u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_IsHide = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F855BA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F855B70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F855BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideEntityV2_TypeDefinitionIndex = 22701u;
#pragma pack(push, 1)
class HideEntityV2 : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::System::Boolean IsHide; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F855BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEENTITYV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEENTITYV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideEntityV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F855B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideEntityV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEENTITYV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideEntityV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEENTITYV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideEntityV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F855BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideEntityV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEENTITYV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideEntityV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEENTITYV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideEntityV2) == 0x28, "HideEntityV2 size mismatch");
static_assert(offsetof(HideEntityV2, Target) == 0x18, "HideEntityV2.Target offset mismatch");
static_assert(offsetof(HideEntityV2, IsHide) == 0x20, "HideEntityV2.IsHide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
