#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETENTITYAVAILABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB69FB0)
#define RPG_GAMECORE_SETENTITYAVAILABLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB69F70)
#define RPG_GAMECORE_SETENTITYAVAILABLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB69FC0)

namespace RPG::GameCore {
namespace offsets {
struct SetEntityAvailable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21587u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IsAvailable = 0x20u;
    static constexpr ::std::size_t kField_IncludeModelVisible = 0x21u;
    static constexpr ::std::size_t kField_ResetPosition = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB69FB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB69F70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB69FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetEntityAvailable_TypeDefinitionIndex = 21587u;
#pragma pack(push, 1)
class SetEntityAvailable : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IsAvailable; // 0x20
    ::System::Boolean IncludeModelVisible; // 0x21
    ::System::Boolean ResetPosition; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB69FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYAVAILABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYAVAILABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityAvailable**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB69F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityAvailable** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYAVAILABLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityAvailable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYAVAILABLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityAvailable*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB69FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityAvailable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYAVAILABLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityAvailable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYAVAILABLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetEntityAvailable) == 0x28, "SetEntityAvailable size mismatch");
static_assert(offsetof(SetEntityAvailable, TargetType) == 0x18, "SetEntityAvailable.TargetType offset mismatch");
static_assert(offsetof(SetEntityAvailable, IsAvailable) == 0x20, "SetEntityAvailable.IsAvailable offset mismatch");
static_assert(offsetof(SetEntityAvailable, IncludeModelVisible) == 0x21, "SetEntityAvailable.IncludeModelVisible offset mismatch");
static_assert(offsetof(SetEntityAvailable, ResetPosition) == 0x22, "SetEntityAvailable.ResetPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
