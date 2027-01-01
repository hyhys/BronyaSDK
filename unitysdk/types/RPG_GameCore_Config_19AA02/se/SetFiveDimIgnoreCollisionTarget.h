#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6C1C0)
#define RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6C190)
#define RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6C1D0)

namespace RPG::GameCore {
namespace offsets {
struct SetFiveDimIgnoreCollisionTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22271u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LittleGame = 0x18u;
    static constexpr ::std::size_t kField_IgnoreTarget = 0x20u;
    static constexpr ::std::size_t kField_IgnoreCollision = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6C1C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6C190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6C1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetFiveDimIgnoreCollisionTarget_TypeDefinitionIndex = 22271u;
#pragma pack(push, 1)
class SetFiveDimIgnoreCollisionTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* LittleGame; // 0x18
    ::RPG::GameCore::TargetEvaluator* IgnoreTarget; // 0x20
    ::System::Boolean IgnoreCollision; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFiveDimIgnoreCollisionTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFiveDimIgnoreCollisionTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFiveDimIgnoreCollisionTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFiveDimIgnoreCollisionTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFiveDimIgnoreCollisionTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFiveDimIgnoreCollisionTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetFiveDimIgnoreCollisionTarget) == 0x30, "SetFiveDimIgnoreCollisionTarget size mismatch");
static_assert(offsetof(SetFiveDimIgnoreCollisionTarget, LittleGame) == 0x18, "SetFiveDimIgnoreCollisionTarget.LittleGame offset mismatch");
static_assert(offsetof(SetFiveDimIgnoreCollisionTarget, IgnoreTarget) == 0x20, "SetFiveDimIgnoreCollisionTarget.IgnoreTarget offset mismatch");
static_assert(offsetof(SetFiveDimIgnoreCollisionTarget, IgnoreCollision) == 0x28, "SetFiveDimIgnoreCollisionTarget.IgnoreCollision offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
