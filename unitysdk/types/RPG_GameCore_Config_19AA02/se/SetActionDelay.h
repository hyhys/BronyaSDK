#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETACTIONDELAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB4C0D0)
#define RPG_GAMECORE_SETACTIONDELAY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB4C020)
#define RPG_GAMECORE_SETACTIONDELAY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB4C160)

namespace RPG::GameCore {
namespace offsets {
struct SetActionDelay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23772u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::size_t kField_NormalizedValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB4C0D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB4C020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB4C160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetActionDelay_TypeDefinitionIndex = 23772u;
#pragma pack(push, 1)
class SetActionDelay : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* Value; // 0x20
    ::RPG::GameCore::DynamicFloat* NormalizedValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB4C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETACTIONDELAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETACTIONDELAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetActionDelay**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB4C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetActionDelay** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETACTIONDELAY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetActionDelay**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETACTIONDELAY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetActionDelay*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB4C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetActionDelay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETACTIONDELAY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetActionDelay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETACTIONDELAY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetActionDelay) == 0x30, "SetActionDelay size mismatch");
static_assert(offsetof(SetActionDelay, TargetType) == 0x18, "SetActionDelay.TargetType offset mismatch");
static_assert(offsetof(SetActionDelay, Value) == 0x20, "SetActionDelay.Value offset mismatch");
static_assert(offsetof(SetActionDelay, NormalizedValue) == 0x28, "SetActionDelay.NormalizedValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
