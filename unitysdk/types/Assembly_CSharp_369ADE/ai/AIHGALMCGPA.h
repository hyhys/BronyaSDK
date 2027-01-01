#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define AIHGALMCGPA_CTOR_OFFSET UNITYSDK_OFFSET(0x12A2B070)
#define AIHGALMCGPA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x12A2B120)
#define AIHGALMCGPA_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x12A2B220)
#define AIHGALMCGPA_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x12A2B390)
#define AIHGALMCGPA_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x12A2B4F0)
#define AIHGALMCGPA_GET_PATH_OFFSET UNITYSDK_OFFSET(0x12A2B010)
#define AIHGALMCGPA_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x12A2B020)
#define AIHGALMCGPA_GET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0x12A2B030)
#define AIHGALMCGPA_GET_ALIAS_OFFSET UNITYSDK_OFFSET(0x12A2B040)
#define AIHGALMCGPA_GET_CONTAINERNAME_OFFSET UNITYSDK_OFFSET(0x12A2B050)
#define AIHGALMCGPA_GET_MEMBERNAMES_OFFSET UNITYSDK_OFFSET(0x12A2B060)

namespace offsets {
struct AIHGALMCGPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50967u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeclaringType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ContainerName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Alias_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Path_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MemberName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MemberNames_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A2B070u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x12A2B120u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x12A2B220u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x12A2B390u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x12A2B4F0u;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x12A2B010u;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x12A2B020u;
    static constexpr ::std::uintptr_t kRva_get_MemberName = 0x12A2B030u;
    static constexpr ::std::uintptr_t kRva_get_Alias = 0x12A2B040u;
    static constexpr ::std::uintptr_t kRva_get_ContainerName = 0x12A2B050u;
    static constexpr ::std::uintptr_t kRva_get_MemberNames = 0x12A2B060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIHGALMCGPA_TypeDefinitionIndex = 50967u;
#pragma pack(push, 1)
class AIHGALMCGPA : public ::System::Attribute {
public:
    ::System::Type* m_DeclaringType_k_u_BackingField; // 0x10
    ::System::String* m_ContainerName_k_u_BackingField; // 0x18
    ::System::String* m_Alias_k_u_BackingField; // 0x20
    ::System::String* m_Path_k_u_BackingField; // 0x28
    ::System::String* m_MemberName_k_u_BackingField; // 0x30
    ::Il2CppArray<::System::String*>* m_MemberNames_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A2B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGALMCGPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGALMCGPA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x12A2B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGALMCGPA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGALMCGPA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x12A2B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Type* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGALMCGPA_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGALMCGPA_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x12A2B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGALMCGPA_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGALMCGPA_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x12A2B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGALMCGPA_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGALMCGPA_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x12A2B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGALMCGPA_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGALMCGPA_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x12A2B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGALMCGPA_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGALMCGPA_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberName { static constexpr ::std::uintptr_t rva = 0x12A2B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberName"; using Fn = Fn_get_MemberName; };
    ::System::String* get_MemberName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGALMCGPA_GET_MEMBERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGALMCGPA_GET_MEMBERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Alias = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Alias { static constexpr ::std::uintptr_t rva = 0x12A2B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Alias"; using Fn = Fn_get_Alias; };
    ::System::String* get_Alias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGALMCGPA_GET_ALIAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGALMCGPA_GET_ALIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerName { static constexpr ::std::uintptr_t rva = 0x12A2B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerName"; using Fn = Fn_get_ContainerName; };
    ::System::String* get_ContainerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGALMCGPA_GET_CONTAINERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGALMCGPA_GET_CONTAINERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberNames { static constexpr ::std::uintptr_t rva = 0x12A2B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberNames"; using Fn = Fn_get_MemberNames; };
    ::Il2CppArray<::System::String*>* get_MemberNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGALMCGPA_GET_MEMBERNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGALMCGPA_GET_MEMBERNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIHGALMCGPA) == 0x40, "AIHGALMCGPA size mismatch");
static_assert(offsetof(AIHGALMCGPA, m_DeclaringType_k_u_BackingField) == 0x10, "AIHGALMCGPA.m_DeclaringType_k_u_BackingField offset mismatch");
static_assert(offsetof(AIHGALMCGPA, m_ContainerName_k_u_BackingField) == 0x18, "AIHGALMCGPA.m_ContainerName_k_u_BackingField offset mismatch");
static_assert(offsetof(AIHGALMCGPA, m_Alias_k_u_BackingField) == 0x20, "AIHGALMCGPA.m_Alias_k_u_BackingField offset mismatch");
static_assert(offsetof(AIHGALMCGPA, m_Path_k_u_BackingField) == 0x28, "AIHGALMCGPA.m_Path_k_u_BackingField offset mismatch");
static_assert(offsetof(AIHGALMCGPA, m_MemberName_k_u_BackingField) == 0x30, "AIHGALMCGPA.m_MemberName_k_u_BackingField offset mismatch");
static_assert(offsetof(AIHGALMCGPA, m_MemberNames_k_u_BackingField) == 0x38, "AIHGALMCGPA.m_MemberNames_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
