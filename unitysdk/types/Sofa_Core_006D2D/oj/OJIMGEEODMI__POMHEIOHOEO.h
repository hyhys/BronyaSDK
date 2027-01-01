#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJIMGEEODMI_POMHEIOHOEO_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define OJIMGEEODMI_POMHEIOHOEO_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OJIMGEEODMI_POMHEIOHOEO_GET_IDTYPE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define OJIMGEEODMI_POMHEIOHOEO_GET_ID_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define OJIMGEEODMI_POMHEIOHOEO_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0EA0)
#define OJIMGEEODMI_POMHEIOHOEO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF0ED0)
#define OJIMGEEODMI_POMHEIOHOEO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF0FA0)

namespace offsets {
struct OJIMGEEODMI__POMHEIOHOEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45996u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MessageType_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_IdType_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
    static constexpr ::std::uintptr_t kRva_get_MessageType = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_IdType = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF0EA0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF0ED0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF0FA0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJIMGEEODMI__POMHEIOHOEO_TypeDefinitionIndex = 45996u;
#pragma pack(push, 1)
struct OJIMGEEODMI__POMHEIOHOEO {
    ::System::Type* m_MessageType_k_u_BackingField; // 0x0
    ::System::Type* m_IdType_k_u_BackingField; // 0x8
    ::Il2CppObject* m_Id_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Type* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIMGEEODMI_POMHEIOHOEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIMGEEODMI_POMHEIOHOEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_MessageType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageType { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageType"; using Fn = Fn_get_MessageType; };
    ::System::Type* get_MessageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIMGEEODMI_POMHEIOHOEO_GET_MESSAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIMGEEODMI_POMHEIOHOEO_GET_MESSAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IdType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdType { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdType"; using Fn = Fn_get_IdType; };
    ::System::Type* get_IdType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIMGEEODMI_POMHEIOHOEO_GET_IDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIMGEEODMI_POMHEIOHOEO_GET_IDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::Il2CppObject* get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIMGEEODMI_POMHEIOHOEO_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIMGEEODMI_POMHEIOHOEO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::OJIMGEEODMI__POMHEIOHOEO, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF0EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::OJIMGEEODMI__POMHEIOHOEO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIMGEEODMI_POMHEIOHOEO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OJIMGEEODMI__POMHEIOHOEO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIMGEEODMI_POMHEIOHOEO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::OJIMGEEODMI__POMHEIOHOEO a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF0ED0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIMGEEODMI_POMHEIOHOEO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIMGEEODMI_POMHEIOHOEO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF0FA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIMGEEODMI_POMHEIOHOEO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIMGEEODMI_POMHEIOHOEO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJIMGEEODMI__POMHEIOHOEO) == 0x18, "OJIMGEEODMI__POMHEIOHOEO size mismatch");
static_assert(offsetof(OJIMGEEODMI__POMHEIOHOEO, m_MessageType_k_u_BackingField) == 0x0, "OJIMGEEODMI__POMHEIOHOEO.m_MessageType_k_u_BackingField offset mismatch");
static_assert(offsetof(OJIMGEEODMI__POMHEIOHOEO, m_IdType_k_u_BackingField) == 0x8, "OJIMGEEODMI__POMHEIOHOEO.m_IdType_k_u_BackingField offset mismatch");
static_assert(offsetof(OJIMGEEODMI__POMHEIOHOEO, m_Id_k_u_BackingField) == 0x10, "OJIMGEEODMI__POMHEIOHOEO.m_Id_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
