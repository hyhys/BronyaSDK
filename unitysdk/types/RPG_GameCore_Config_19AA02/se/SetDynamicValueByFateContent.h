#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateContentParamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB5DCB0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB5DC80)
#define RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB5DCC0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FB5DEA0)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByFateContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24372u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicKey = 0x18u;
    static constexpr ::std::size_t kField_ContextScope = 0x20u;
    static constexpr ::std::size_t kField_ValueType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB5DCB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB5DC80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB5DCC0u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FB5DEA0u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByFateContent_TypeDefinitionIndex = 24372u;
#pragma pack(push, 1)
class SetDynamicValueByFateContent : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::System::String* DynamicKey; // 0x18
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x20
    ::RPG::GameCore::FateContentParamType ValueType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB5DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByFateContent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB5DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByFateContent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByFateContent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByFateContent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB5DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByFateContent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByFateContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FB5DEA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYFATECONTENT_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByFateContent) == 0x28, "SetDynamicValueByFateContent size mismatch");
static_assert(offsetof(SetDynamicValueByFateContent, DynamicKey) == 0x18, "SetDynamicValueByFateContent.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByFateContent, ContextScope) == 0x20, "SetDynamicValueByFateContent.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueByFateContent, ValueType) == 0x24, "SetDynamicValueByFateContent.ValueType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
