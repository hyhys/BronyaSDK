#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMODIFIEREFFECTVISIBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB74000)
#define RPG_GAMECORE_SETMODIFIEREFFECTVISIBLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB73FD0)
#define RPG_GAMECORE_SETMODIFIEREFFECTVISIBLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB74010)

namespace RPG::GameCore {
namespace offsets {
struct SetModifierEffectVisible_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24729u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsRecoverAll = 0x18u;
    static constexpr ::std::size_t kField_HideTargetType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB74000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB73FD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB74010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetModifierEffectVisible_TypeDefinitionIndex = 24729u;
#pragma pack(push, 1)
class SetModifierEffectVisible : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsRecoverAll; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* HideTargetType; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB74000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMODIFIEREFFECTVISIBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMODIFIEREFFECTVISIBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierEffectVisible**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB73FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetModifierEffectVisible** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMODIFIEREFFECTVISIBLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierEffectVisible**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMODIFIEREFFECTVISIBLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierEffectVisible*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB74010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetModifierEffectVisible* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMODIFIEREFFECTVISIBLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierEffectVisible*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMODIFIEREFFECTVISIBLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetModifierEffectVisible) == 0x28, "SetModifierEffectVisible size mismatch");
static_assert(offsetof(SetModifierEffectVisible, IsRecoverAll) == 0x18, "SetModifierEffectVisible.IsRecoverAll offset mismatch");
static_assert(offsetof(SetModifierEffectVisible, HideTargetType) == 0x20, "SetModifierEffectVisible.HideTargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
