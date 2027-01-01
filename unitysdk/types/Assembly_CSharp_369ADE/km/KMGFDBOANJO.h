#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KMGFDBOANJO_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A3DE0)
#define KMGFDBOANJO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4A4000)
#define KMGFDBOANJO_GET_ID_OFFSET UNITYSDK_OFFSET(0xC4A3DF0)
#define KMGFDBOANJO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC4A3E00)
#define KMGFDBOANJO_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC4A3E10)
#define KMGFDBOANJO_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC4A3E20)
#define KMGFDBOANJO_SET_DESC_OFFSET UNITYSDK_OFFSET(0xC4A3E30)
#define KMGFDBOANJO_GET_ISDISPLAYED_OFFSET UNITYSDK_OFFSET(0xC4A3E40)
#define KMGFDBOANJO_SET_ISDISPLAYED_OFFSET UNITYSDK_OFFSET(0xC4A3E50)
#define KMGFDBOANJO_EQUALS_OFFSET UNITYSDK_OFFSET(0xC4A3E60)
#define KMGFDBOANJO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC4A3F50)
#define KMGFDBOANJO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xC4A3EF0)
#define KMGFDBOANJO_COMPARETO_OFFSET UNITYSDK_OFFSET(0xC4A3F90)

namespace offsets {
struct KMGFDBOANJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85789u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsDisplayed_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x28u;
    static constexpr ::std::uint32_t kStatic_IFDKFOGNOAN = 0x118F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A3DE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC4A4000u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC4A3DF0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC4A3E00u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC4A3E10u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xC4A3E20u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xC4A3E30u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplayed = 0xC4A3E40u;
    static constexpr ::std::uintptr_t kRva_set_IsDisplayed = 0xC4A3E50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC4A3E60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC4A3F50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xC4A3EF0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xC4A3F90u;
    static constexpr int kSlot_CompareTo = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMGFDBOANJO_TypeDefinitionIndex = 85789u;
#pragma pack(push, 1)
class KMGFDBOANJO : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsDisplayed_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KMGFDBOANJO** StaticGet_IFDKFOGNOAN() noexcept {
        return reinterpret_cast<::KMGFDBOANJO**>(::Il2CppClass::GetStaticFieldFromIndex(KMGFDBOANJO_TypeDefinitionIndex, 0x118F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC4A4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC4A3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC4A3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC4A3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xC4A3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xC4A3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisplayed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplayed { static constexpr ::std::uintptr_t rva = 0xC4A3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplayed"; using Fn = Fn_get_IsDisplayed; };
    ::System::Boolean get_IsDisplayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_GET_ISDISPLAYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_GET_ISDISPLAYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisplayed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisplayed { static constexpr ::std::uintptr_t rva = 0xC4A3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisplayed"; using Fn = Fn_set_IsDisplayed; };
    ::System::Void set_IsDisplayed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_SET_ISDISPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_SET_ISDISPLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC4A3E60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC4A3F50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xC4A3EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KMGFDBOANJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KMGFDBOANJO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xC4A3F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::KMGFDBOANJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGFDBOANJO_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGFDBOANJO_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::KMGFDBOANJO* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMGFDBOANJO) == 0x38, "KMGFDBOANJO size mismatch");
static_assert(offsetof(KMGFDBOANJO, m_ID_k_u_BackingField) == 0x10, "KMGFDBOANJO.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(KMGFDBOANJO, m_IsDisplayed_k_u_BackingField) == 0x14, "KMGFDBOANJO.m_IsDisplayed_k_u_BackingField offset mismatch");
static_assert(offsetof(KMGFDBOANJO, m_Name_k_u_BackingField) == 0x18, "KMGFDBOANJO.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(KMGFDBOANJO, m_Desc_k_u_BackingField) == 0x28, "KMGFDBOANJO.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
