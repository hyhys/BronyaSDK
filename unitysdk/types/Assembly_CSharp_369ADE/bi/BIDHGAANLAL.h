#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BIDHGAANLAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC54C3F0)
#define BIDHGAANLAL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC54C5F0)
#define BIDHGAANLAL_GET_ID_OFFSET UNITYSDK_OFFSET(0xC54C400)
#define BIDHGAANLAL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC54C410)
#define BIDHGAANLAL_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC54C420)
#define BIDHGAANLAL_GET_UISTATE_OFFSET UNITYSDK_OFFSET(0xC54C430)
#define BIDHGAANLAL_SET_UISTATE_OFFSET UNITYSDK_OFFSET(0xC54C440)
#define BIDHGAANLAL_EQUALS_OFFSET UNITYSDK_OFFSET(0xC54C450)
#define BIDHGAANLAL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC54C540)
#define BIDHGAANLAL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xC54C4E0)
#define BIDHGAANLAL_COMPARETO_OFFSET UNITYSDK_OFFSET(0xC54C580)

namespace offsets {
struct BIDHGAANLAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85793u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIState_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_IFDKFOGNOAN = 0x116F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC54C3F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC54C5F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC54C400u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC54C410u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC54C420u;
    static constexpr ::std::uintptr_t kRva_get_UIState = 0xC54C430u;
    static constexpr ::std::uintptr_t kRva_set_UIState = 0xC54C440u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC54C450u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC54C540u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xC54C4E0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xC54C580u;
    static constexpr int kSlot_CompareTo = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIDHGAANLAL_TypeDefinitionIndex = 85793u;
#pragma pack(push, 1)
class BIDHGAANLAL : public ::Il2CppObject {
public:
    ::System::String* m_UIState_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BIDHGAANLAL** StaticGet_IFDKFOGNOAN() noexcept {
        return reinterpret_cast<::BIDHGAANLAL**>(::Il2CppClass::GetStaticFieldFromIndex(BIDHGAANLAL_TypeDefinitionIndex, 0x116F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC54C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGAANLAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGAANLAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC54C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGAANLAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGAANLAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC54C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGAANLAL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGAANLAL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC54C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGAANLAL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGAANLAL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC54C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGAANLAL_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGAANLAL_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIState { static constexpr ::std::uintptr_t rva = 0xC54C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIState"; using Fn = Fn_get_UIState; };
    ::System::String* get_UIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGAANLAL_GET_UISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGAANLAL_GET_UISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIState { static constexpr ::std::uintptr_t rva = 0xC54C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIState"; using Fn = Fn_set_UIState; };
    ::System::Void set_UIState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGAANLAL_SET_UISTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGAANLAL_SET_UISTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC54C450u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGAANLAL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGAANLAL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC54C540u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGAANLAL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGAANLAL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BIDHGAANLAL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xC54C4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BIDHGAANLAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGAANLAL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BIDHGAANLAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGAANLAL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BIDHGAANLAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::BIDHGAANLAL*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xC54C580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::BIDHGAANLAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGAANLAL_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BIDHGAANLAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGAANLAL_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::BIDHGAANLAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIDHGAANLAL) == 0x30, "BIDHGAANLAL size mismatch");
static_assert(offsetof(BIDHGAANLAL, m_UIState_k_u_BackingField) == 0x10, "BIDHGAANLAL.m_UIState_k_u_BackingField offset mismatch");
static_assert(offsetof(BIDHGAANLAL, m_ID_k_u_BackingField) == 0x18, "BIDHGAANLAL.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(BIDHGAANLAL, m_Name_k_u_BackingField) == 0x20, "BIDHGAANLAL.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
