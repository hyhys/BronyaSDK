#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEGJLOAEGPL_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDA090)
#define NEGJLOAEGPL_GET_CASTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCBDA010)
#define NEGJLOAEGPL_SET_CASTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCBDA020)
#define NEGJLOAEGPL_GET_ABILITYPROTOTYPE_OFFSET UNITYSDK_OFFSET(0xCBDA030)
#define NEGJLOAEGPL_SET_ABILITYPROTOTYPE_OFFSET UNITYSDK_OFFSET(0xCBDA040)
#define NEGJLOAEGPL_GET_RUNTIMEVALUES_OFFSET UNITYSDK_OFFSET(0xCBDA050)
#define NEGJLOAEGPL_SET_RUNTIMEVALUES_OFFSET UNITYSDK_OFFSET(0xCBDA060)
#define NEGJLOAEGPL_GET_EVENTCASTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCBDA070)
#define NEGJLOAEGPL_SET_EVENTCASTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCBDA080)

namespace offsets {
struct NEGJLOAEGPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81216u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AbilityPrototype_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RuntimeValues_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CasterRuntimeID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EventCasterRuntimeID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBDA090u;
    static constexpr ::std::uintptr_t kRva_get_CasterRuntimeID = 0xCBDA010u;
    static constexpr ::std::uintptr_t kRva_set_CasterRuntimeID = 0xCBDA020u;
    static constexpr ::std::uintptr_t kRva_get_AbilityPrototype = 0xCBDA030u;
    static constexpr ::std::uintptr_t kRva_set_AbilityPrototype = 0xCBDA040u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeValues = 0xCBDA050u;
    static constexpr ::std::uintptr_t kRva_set_RuntimeValues = 0xCBDA060u;
    static constexpr ::std::uintptr_t kRva_get_EventCasterRuntimeID = 0xCBDA070u;
    static constexpr ::std::uintptr_t kRva_set_EventCasterRuntimeID = 0xCBDA080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEGJLOAEGPL_TypeDefinitionIndex = 81216u;
#pragma pack(push, 1)
class NEGJLOAEGPL : public ::Il2CppObject {
public:
    ::GLLIPCNMDBO* m_AbilityPrototype_k_u_BackingField; // 0x10
    ::Il2CppObject* m_RuntimeValues_k_u_BackingField; // 0x18
    ::System::Int32 m_CasterRuntimeID_k_u_BackingField; // 0x20
    ::System::Int32 m_EventCasterRuntimeID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBDA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGJLOAEGPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGJLOAEGPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CasterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CasterRuntimeID { static constexpr ::std::uintptr_t rva = 0xCBDA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CasterRuntimeID"; using Fn = Fn_get_CasterRuntimeID; };
    ::System::Int32 get_CasterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGJLOAEGPL_GET_CASTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGJLOAEGPL_GET_CASTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CasterRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CasterRuntimeID { static constexpr ::std::uintptr_t rva = 0xCBDA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CasterRuntimeID"; using Fn = Fn_set_CasterRuntimeID; };
    ::System::Void set_CasterRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGJLOAEGPL_SET_CASTERRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGJLOAEGPL_SET_CASTERRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityPrototype = ::GLLIPCNMDBO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityPrototype { static constexpr ::std::uintptr_t rva = 0xCBDA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityPrototype"; using Fn = Fn_get_AbilityPrototype; };
    ::GLLIPCNMDBO* get_AbilityPrototype(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGJLOAEGPL_GET_ABILITYPROTOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLLIPCNMDBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGJLOAEGPL_GET_ABILITYPROTOTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityPrototype = ::System::Void (*)(void*, ::GLLIPCNMDBO*, const ::MethodInfo*);
    struct Hook_set_AbilityPrototype { static constexpr ::std::uintptr_t rva = 0xCBDA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityPrototype"; using Fn = Fn_set_AbilityPrototype; };
    ::System::Void set_AbilityPrototype(::GLLIPCNMDBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGJLOAEGPL_SET_ABILITYPROTOTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLLIPCNMDBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGJLOAEGPL_SET_ABILITYPROTOTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RuntimeValues = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeValues { static constexpr ::std::uintptr_t rva = 0xCBDA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeValues"; using Fn = Fn_get_RuntimeValues; };
    ::Il2CppObject* get_RuntimeValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGJLOAEGPL_GET_RUNTIMEVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGJLOAEGPL_GET_RUNTIMEVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RuntimeValues = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RuntimeValues { static constexpr ::std::uintptr_t rva = 0xCBDA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuntimeValues"; using Fn = Fn_set_RuntimeValues; };
    ::System::Void set_RuntimeValues(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGJLOAEGPL_SET_RUNTIMEVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGJLOAEGPL_SET_RUNTIMEVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventCasterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventCasterRuntimeID { static constexpr ::std::uintptr_t rva = 0xCBDA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventCasterRuntimeID"; using Fn = Fn_get_EventCasterRuntimeID; };
    ::System::Int32 get_EventCasterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGJLOAEGPL_GET_EVENTCASTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGJLOAEGPL_GET_EVENTCASTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventCasterRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EventCasterRuntimeID { static constexpr ::std::uintptr_t rva = 0xCBDA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventCasterRuntimeID"; using Fn = Fn_set_EventCasterRuntimeID; };
    ::System::Void set_EventCasterRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGJLOAEGPL_SET_EVENTCASTERRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGJLOAEGPL_SET_EVENTCASTERRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEGJLOAEGPL) == 0x28, "NEGJLOAEGPL size mismatch");
static_assert(offsetof(NEGJLOAEGPL, m_AbilityPrototype_k_u_BackingField) == 0x10, "NEGJLOAEGPL.m_AbilityPrototype_k_u_BackingField offset mismatch");
static_assert(offsetof(NEGJLOAEGPL, m_RuntimeValues_k_u_BackingField) == 0x18, "NEGJLOAEGPL.m_RuntimeValues_k_u_BackingField offset mismatch");
static_assert(offsetof(NEGJLOAEGPL, m_CasterRuntimeID_k_u_BackingField) == 0x20, "NEGJLOAEGPL.m_CasterRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(NEGJLOAEGPL, m_EventCasterRuntimeID_k_u_BackingField) == 0x24, "NEGJLOAEGPL.m_EventCasterRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
