#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJCLAKNBIAH_CTOR_OFFSET UNITYSDK_OFFSET(0xC9ACB70)
#define MJCLAKNBIAH_GET_ATTRIBUTERADAR_OFFSET UNITYSDK_OFFSET(0xC9ACAF0)
#define MJCLAKNBIAH_SET_ATTRIBUTERADAR_OFFSET UNITYSDK_OFFSET(0xC9ACB00)
#define MJCLAKNBIAH_GET_ATTRIBUTELEVELS_OFFSET UNITYSDK_OFFSET(0xC9ACB10)
#define MJCLAKNBIAH_SET_ATTRIBUTELEVELS_OFFSET UNITYSDK_OFFSET(0xC9ACB20)
#define MJCLAKNBIAH_GET_TRAITS_OFFSET UNITYSDK_OFFSET(0xC9ACB30)
#define MJCLAKNBIAH_SET_TRAITS_OFFSET UNITYSDK_OFFSET(0xC9ACB40)
#define MJCLAKNBIAH_GET_INTEGRATIONBAR_OFFSET UNITYSDK_OFFSET(0xC9ACB50)
#define MJCLAKNBIAH_SET_INTEGRATIONBAR_OFFSET UNITYSDK_OFFSET(0xC9ACB60)

namespace offsets {
struct MJCLAKNBIAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84425u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttributeLevels_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AttributeRadar_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Traits_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IntegrationBar_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9ACB70u;
    static constexpr ::std::uintptr_t kRva_get_AttributeRadar = 0xC9ACAF0u;
    static constexpr int kSlot_get_AttributeRadar = 4;
    static constexpr ::std::uintptr_t kRva_set_AttributeRadar = 0xC9ACB00u;
    static constexpr ::std::uintptr_t kRva_get_AttributeLevels = 0xC9ACB10u;
    static constexpr int kSlot_get_AttributeLevels = 5;
    static constexpr ::std::uintptr_t kRva_set_AttributeLevels = 0xC9ACB20u;
    static constexpr ::std::uintptr_t kRva_get_Traits = 0xC9ACB30u;
    static constexpr int kSlot_get_Traits = 6;
    static constexpr ::std::uintptr_t kRva_set_Traits = 0xC9ACB40u;
    static constexpr ::std::uintptr_t kRva_get_IntegrationBar = 0xC9ACB50u;
    static constexpr int kSlot_get_IntegrationBar = 7;
    static constexpr ::std::uintptr_t kRva_set_IntegrationBar = 0xC9ACB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJCLAKNBIAH_TypeDefinitionIndex = 84425u;
#pragma pack(push, 1)
class MJCLAKNBIAH : public ::Il2CppObject {
public:
    using PINBCOGKHAN = ::MJCLAKNBIAH__PINBCOGKHAN;
    ::Il2CppObject* m_AttributeLevels_k_u_BackingField; // 0x10
    ::PMCOCABFEPG* m_AttributeRadar_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Traits_k_u_BackingField; // 0x20
    ::PGKLMPIIFFP* m_IntegrationBar_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9ACB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttributeRadar = ::PMCOCABFEPG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeRadar { static constexpr ::std::uintptr_t rva = 0xC9ACAF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AttributeRadar"; using Fn = Fn_get_AttributeRadar; };
    ::PMCOCABFEPG* get_AttributeRadar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_GET_ATTRIBUTERADAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMCOCABFEPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_GET_ATTRIBUTERADAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PMCOCABFEPG* CallVirtual_get_AttributeRadar() {
        return ::unitysdk::invoke_virtual<::PMCOCABFEPG*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AttributeRadar = ::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*);
    struct Hook_set_AttributeRadar { static constexpr ::std::uintptr_t rva = 0xC9ACB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeRadar"; using Fn = Fn_set_AttributeRadar; };
    ::System::Void set_AttributeRadar(::PMCOCABFEPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_SET_ATTRIBUTERADAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_SET_ATTRIBUTERADAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeLevels = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeLevels { static constexpr ::std::uintptr_t rva = 0xC9ACB10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AttributeLevels"; using Fn = Fn_get_AttributeLevels; };
    ::Il2CppObject* get_AttributeLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_GET_ATTRIBUTELEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_GET_ATTRIBUTELEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AttributeLevels() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_AttributeLevels = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AttributeLevels { static constexpr ::std::uintptr_t rva = 0xC9ACB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeLevels"; using Fn = Fn_set_AttributeLevels; };
    ::System::Void set_AttributeLevels(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_SET_ATTRIBUTELEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_SET_ATTRIBUTELEVELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Traits = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traits { static constexpr ::std::uintptr_t rva = 0xC9ACB30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Traits"; using Fn = Fn_get_Traits; };
    ::Il2CppObject* get_Traits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_GET_TRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_GET_TRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Traits() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Traits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Traits { static constexpr ::std::uintptr_t rva = 0xC9ACB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Traits"; using Fn = Fn_set_Traits; };
    ::System::Void set_Traits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_SET_TRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_SET_TRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntegrationBar = ::PGKLMPIIFFP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntegrationBar { static constexpr ::std::uintptr_t rva = 0xC9ACB50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IntegrationBar"; using Fn = Fn_get_IntegrationBar; };
    ::PGKLMPIIFFP* get_IntegrationBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_GET_INTEGRATIONBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGKLMPIIFFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_GET_INTEGRATIONBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PGKLMPIIFFP* CallVirtual_get_IntegrationBar() {
        return ::unitysdk::invoke_virtual<::PGKLMPIIFFP*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IntegrationBar = ::System::Void (*)(void*, ::PGKLMPIIFFP*, const ::MethodInfo*);
    struct Hook_set_IntegrationBar { static constexpr ::std::uintptr_t rva = 0xC9ACB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntegrationBar"; using Fn = Fn_set_IntegrationBar; };
    ::System::Void set_IntegrationBar(::PGKLMPIIFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_SET_INTEGRATIONBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGKLMPIIFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_SET_INTEGRATIONBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJCLAKNBIAH) == 0x30, "MJCLAKNBIAH size mismatch");
static_assert(offsetof(MJCLAKNBIAH, m_AttributeLevels_k_u_BackingField) == 0x10, "MJCLAKNBIAH.m_AttributeLevels_k_u_BackingField offset mismatch");
static_assert(offsetof(MJCLAKNBIAH, m_AttributeRadar_k_u_BackingField) == 0x18, "MJCLAKNBIAH.m_AttributeRadar_k_u_BackingField offset mismatch");
static_assert(offsetof(MJCLAKNBIAH, m_Traits_k_u_BackingField) == 0x20, "MJCLAKNBIAH.m_Traits_k_u_BackingField offset mismatch");
static_assert(offsetof(MJCLAKNBIAH, m_IntegrationBar_k_u_BackingField) == 0x28, "MJCLAKNBIAH.m_IntegrationBar_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
