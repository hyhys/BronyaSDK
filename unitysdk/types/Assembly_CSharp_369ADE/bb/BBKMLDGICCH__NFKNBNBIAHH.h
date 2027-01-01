#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBKMLDGICCH_NFKNBNBIAHH_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define BBKMLDGICCH_NFKNBNBIAHH_GET_VIEWMODELTYPE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define BBKMLDGICCH_NFKNBNBIAHH_GET_ID_OFFSET UNITYSDK_OFFSET(0x1D40)
#define BBKMLDGICCH_NFKNBNBIAHH_EQUALS_OFFSET UNITYSDK_OFFSET(0x307FCD0)
#define BBKMLDGICCH_NFKNBNBIAHH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x307FD50)
#define BBKMLDGICCH_NFKNBNBIAHH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307FD60)

namespace offsets {
struct BBKMLDGICCH__NFKNBNBIAHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85225u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewModelType_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_get_ViewModelType = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x307FCD0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x307FD50u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x307FD60u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBKMLDGICCH__NFKNBNBIAHH_TypeDefinitionIndex = 85225u;
#pragma pack(push, 1)
struct BBKMLDGICCH__NFKNBNBIAHH {
    ::System::Type* m_ViewModelType_k_u_BackingField; // 0x0
    ::System::String* m_Id_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_NFKNBNBIAHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_NFKNBNBIAHH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ViewModelType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewModelType { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewModelType"; using Fn = Fn_get_ViewModelType; };
    ::System::Type* get_ViewModelType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_NFKNBNBIAHH_GET_VIEWMODELTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_NFKNBNBIAHH_GET_VIEWMODELTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::String* get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_NFKNBNBIAHH_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_NFKNBNBIAHH_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::BBKMLDGICCH__NFKNBNBIAHH, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x307FCD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::BBKMLDGICCH__NFKNBNBIAHH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_NFKNBNBIAHH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BBKMLDGICCH__NFKNBNBIAHH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_NFKNBNBIAHH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::BBKMLDGICCH__NFKNBNBIAHH a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x307FD50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_NFKNBNBIAHH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_NFKNBNBIAHH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x307FD60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_NFKNBNBIAHH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_NFKNBNBIAHH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBKMLDGICCH__NFKNBNBIAHH) == 0x10, "BBKMLDGICCH__NFKNBNBIAHH size mismatch");
static_assert(offsetof(BBKMLDGICCH__NFKNBNBIAHH, m_ViewModelType_k_u_BackingField) == 0x0, "BBKMLDGICCH__NFKNBNBIAHH.m_ViewModelType_k_u_BackingField offset mismatch");
static_assert(offsetof(BBKMLDGICCH__NFKNBNBIAHH, m_Id_k_u_BackingField) == 0x8, "BBKMLDGICCH__NFKNBNBIAHH.m_Id_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
