#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB5CB00)
#define RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB5CAA0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB5CB40)
#define RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FB5CD40)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByCopying_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24931u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromTargetType = 0x18u;
    static constexpr ::std::size_t kField_FromDynamicKey = 0x20u;
    static constexpr ::std::size_t kField_FromModifierName = 0x28u;
    static constexpr ::std::size_t kField_ToTargetType = 0x30u;
    static constexpr ::std::size_t kField_ToDynamicKey = 0x38u;
    static constexpr ::std::size_t kField_TargetContextScope = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB5CB00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB5CAA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB5CB40u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FB5CD40u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByCopying_TypeDefinitionIndex = 24931u;
#pragma pack(push, 1)
class SetDynamicValueByCopying : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::RPG::GameCore::TargetEvaluator* FromTargetType; // 0x18
    ::RPG::GameCore::DynamicString* FromDynamicKey; // 0x20
    ::RPG::GameCore::DynamicString* FromModifierName; // 0x28
    ::RPG::GameCore::TargetEvaluator* ToTargetType; // 0x30
    ::RPG::GameCore::DynamicString* ToDynamicKey; // 0x38
    ::RPG::GameCore::DynamicValueContextScope TargetContextScope; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB5CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByCopying**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB5CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByCopying** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByCopying**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByCopying*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB5CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByCopying* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByCopying*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FB5CD40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYCOPYING_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByCopying) == 0x48, "SetDynamicValueByCopying size mismatch");
static_assert(offsetof(SetDynamicValueByCopying, FromTargetType) == 0x18, "SetDynamicValueByCopying.FromTargetType offset mismatch");
static_assert(offsetof(SetDynamicValueByCopying, FromDynamicKey) == 0x20, "SetDynamicValueByCopying.FromDynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByCopying, FromModifierName) == 0x28, "SetDynamicValueByCopying.FromModifierName offset mismatch");
static_assert(offsetof(SetDynamicValueByCopying, ToTargetType) == 0x30, "SetDynamicValueByCopying.ToTargetType offset mismatch");
static_assert(offsetof(SetDynamicValueByCopying, ToDynamicKey) == 0x38, "SetDynamicValueByCopying.ToDynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByCopying, TargetContextScope) == 0x40, "SetDynamicValueByCopying.TargetContextScope offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
