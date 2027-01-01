#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJOOOHLDIEG_CTOR_OFFSET UNITYSDK_OFFSET(0x16EFF100)
#define EJOOOHLDIEG_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x16EFF0C0)
#define EJOOOHLDIEG_GET_ENTITYCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x16EFF0D0)
#define EJOOOHLDIEG_GET_EVALUATION_OFFSET UNITYSDK_OFFSET(0x16EFF0E0)
#define EJOOOHLDIEG_GET_REPLACEDENTITY_OFFSET UNITYSDK_OFFSET(0x16EFF0F0)

namespace offsets {
struct EJOOOHLDIEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82598u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplacedEntity_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Definition_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EntityConfigPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Evaluation_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EFF100u;
    static constexpr ::std::uintptr_t kRva_get_Definition = 0x16EFF0C0u;
    static constexpr ::std::uintptr_t kRva_get_EntityConfigPath = 0x16EFF0D0u;
    static constexpr ::std::uintptr_t kRva_get_Evaluation = 0x16EFF0E0u;
    static constexpr ::std::uintptr_t kRva_get_ReplacedEntity = 0x16EFF0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJOOOHLDIEG_TypeDefinitionIndex = 82598u;
#pragma pack(push, 1)
class EJOOOHLDIEG : public ::Il2CppObject {
public:
    ::AOPFJGOELGI* m_ReplacedEntity_k_u_BackingField; // 0x10
    ::CNNGOIJMPCP* m_Definition_k_u_BackingField; // 0x18
    ::System::String* m_EntityConfigPath_k_u_BackingField; // 0x20
    ::ECDAHDIMKAN* m_Evaluation_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CNNGOIJMPCP*, ::System::String*, ::ECDAHDIMKAN*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EFF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CNNGOIJMPCP* a1, ::System::String* a2, ::ECDAHDIMKAN* a3, ::AOPFJGOELGI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOOOHLDIEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNNGOIJMPCP*, ::System::String*, ::ECDAHDIMKAN*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOOOHLDIEG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Definition = ::CNNGOIJMPCP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Definition { static constexpr ::std::uintptr_t rva = 0x16EFF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Definition"; using Fn = Fn_get_Definition; };
    ::CNNGOIJMPCP* get_Definition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOOOHLDIEG_GET_DEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CNNGOIJMPCP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOOOHLDIEG_GET_DEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityConfigPath { static constexpr ::std::uintptr_t rva = 0x16EFF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityConfigPath"; using Fn = Fn_get_EntityConfigPath; };
    ::System::String* get_EntityConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOOOHLDIEG_GET_ENTITYCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOOOHLDIEG_GET_ENTITYCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Evaluation = ::ECDAHDIMKAN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Evaluation { static constexpr ::std::uintptr_t rva = 0x16EFF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Evaluation"; using Fn = Fn_get_Evaluation; };
    ::ECDAHDIMKAN* get_Evaluation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOOOHLDIEG_GET_EVALUATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECDAHDIMKAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOOOHLDIEG_GET_EVALUATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReplacedEntity = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplacedEntity { static constexpr ::std::uintptr_t rva = 0x16EFF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplacedEntity"; using Fn = Fn_get_ReplacedEntity; };
    ::AOPFJGOELGI* get_ReplacedEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOOOHLDIEG_GET_REPLACEDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOOOHLDIEG_GET_REPLACEDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJOOOHLDIEG) == 0x30, "EJOOOHLDIEG size mismatch");
static_assert(offsetof(EJOOOHLDIEG, m_ReplacedEntity_k_u_BackingField) == 0x10, "EJOOOHLDIEG.m_ReplacedEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(EJOOOHLDIEG, m_Definition_k_u_BackingField) == 0x18, "EJOOOHLDIEG.m_Definition_k_u_BackingField offset mismatch");
static_assert(offsetof(EJOOOHLDIEG, m_EntityConfigPath_k_u_BackingField) == 0x20, "EJOOOHLDIEG.m_EntityConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EJOOOHLDIEG, m_Evaluation_k_u_BackingField) == 0x28, "EJOOOHLDIEG.m_Evaluation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
