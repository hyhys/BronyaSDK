#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RegionContentLevel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RegionVisibility.h"

#define GLAJJDPBHLL_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define GLAJJDPBHLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x17547C60)
#define GLAJJDPBHLL_GET_CONTENTLEVEL_OFFSET UNITYSDK_OFFSET(0xEC20)
#define GLAJJDPBHLL_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0xEE50)
#define GLAJJDPBHLL_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x307B4D0)
#define GLAJJDPBHLL_EQUALS_OFFSET UNITYSDK_OFFSET(0x307B560)
#define GLAJJDPBHLL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x307B5C0)
#define GLAJJDPBHLL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307B5D0)
#define GLAJJDPBHLL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x307B620)
#define GLAJJDPBHLL_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x17547B50)
#define GLAJJDPBHLL_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x17547BD0)

namespace offsets {
struct GLAJJDPBHLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64778u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentLevel_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Visibility_k_u_BackingField = 0x4u;
    static constexpr ::std::uint32_t kStatic_KGJAMKFPOAB = 0x2ED0u;
    static constexpr ::std::uint32_t kStatic_DEKDLAPIMOH = 0x2ED8u;
    static constexpr ::std::uint32_t kStatic_JLHCDBJEIDM = 0x2EE0u;
    static constexpr ::std::uint32_t kStatic_HKEPJLDBGIG = 0x2EE8u;
    static constexpr ::std::uint32_t kStatic_NLCDGIPGFDJ = 0x2EF0u;
    static constexpr ::std::uint32_t kStatic_DMKJAJLNEBK = 0x2EF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17547C60u;
    static constexpr ::std::uintptr_t kRva_get_ContentLevel = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Visibility = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x307B4D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x307B560u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x307B5C0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x307B5D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x307B620u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x17547B50u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x17547BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLAJJDPBHLL_TypeDefinitionIndex = 64778u;
#pragma pack(push, 1)
struct GLAJJDPBHLL {
    ::RPG::Client::RegionContentLevel m_ContentLevel_k_u_BackingField; // 0x0
    ::RPG::Client::RegionVisibility m_Visibility_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GLAJJDPBHLL* StaticGet_KGJAMKFPOAB() noexcept {
        return reinterpret_cast<::GLAJJDPBHLL*>(::Il2CppClass::GetStaticFieldFromIndex(GLAJJDPBHLL_TypeDefinitionIndex, 0x2ED0u));
    }
    [[nodiscard]] static ::GLAJJDPBHLL* StaticGet_DEKDLAPIMOH() noexcept {
        return reinterpret_cast<::GLAJJDPBHLL*>(::Il2CppClass::GetStaticFieldFromIndex(GLAJJDPBHLL_TypeDefinitionIndex, 0x2ED8u));
    }
    [[nodiscard]] static ::GLAJJDPBHLL* StaticGet_JLHCDBJEIDM() noexcept {
        return reinterpret_cast<::GLAJJDPBHLL*>(::Il2CppClass::GetStaticFieldFromIndex(GLAJJDPBHLL_TypeDefinitionIndex, 0x2EE0u));
    }
    [[nodiscard]] static ::GLAJJDPBHLL* StaticGet_HKEPJLDBGIG() noexcept {
        return reinterpret_cast<::GLAJJDPBHLL*>(::Il2CppClass::GetStaticFieldFromIndex(GLAJJDPBHLL_TypeDefinitionIndex, 0x2EE8u));
    }
    [[nodiscard]] static ::GLAJJDPBHLL* StaticGet_NLCDGIPGFDJ() noexcept {
        return reinterpret_cast<::GLAJJDPBHLL*>(::Il2CppClass::GetStaticFieldFromIndex(GLAJJDPBHLL_TypeDefinitionIndex, 0x2EF0u));
    }
    [[nodiscard]] static ::GLAJJDPBHLL* StaticGet_DMKJAJLNEBK() noexcept {
        return reinterpret_cast<::GLAJJDPBHLL*>(::Il2CppClass::GetStaticFieldFromIndex(GLAJJDPBHLL_TypeDefinitionIndex, 0x2EF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RegionContentLevel, ::RPG::Client::RegionVisibility, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RegionContentLevel a1, ::RPG::Client::RegionVisibility a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAJJDPBHLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RegionContentLevel, ::RPG::Client::RegionVisibility, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAJJDPBHLL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17547C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAJJDPBHLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAJJDPBHLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ContentLevel = ::RPG::Client::RegionContentLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLevel { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentLevel"; using Fn = Fn_get_ContentLevel; };
    ::RPG::Client::RegionContentLevel get_ContentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAJJDPBHLL_GET_CONTENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RegionContentLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAJJDPBHLL_GET_CONTENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Visibility = ::RPG::Client::RegionVisibility (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visibility { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visibility"; using Fn = Fn_get_Visibility; };
    ::RPG::Client::RegionVisibility get_Visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAJJDPBHLL_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RegionVisibility (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAJJDPBHLL_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x307B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAJJDPBHLL_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAJJDPBHLL_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::GLAJJDPBHLL, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x307B560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::GLAJJDPBHLL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAJJDPBHLL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GLAJJDPBHLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAJJDPBHLL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::GLAJJDPBHLL a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x307B5C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAJJDPBHLL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAJJDPBHLL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x307B5D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAJJDPBHLL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAJJDPBHLL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x307B620u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAJJDPBHLL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAJJDPBHLL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::GLAJJDPBHLL, ::GLAJJDPBHLL, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x17547B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::GLAJJDPBHLL a1, ::GLAJJDPBHLL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAJJDPBHLL_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GLAJJDPBHLL, ::GLAJJDPBHLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAJJDPBHLL_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::GLAJJDPBHLL, ::GLAJJDPBHLL, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x17547BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::GLAJJDPBHLL a1, ::GLAJJDPBHLL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLAJJDPBHLL_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GLAJJDPBHLL, ::GLAJJDPBHLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLAJJDPBHLL_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLAJJDPBHLL) == 0x8, "GLAJJDPBHLL size mismatch");
static_assert(offsetof(GLAJJDPBHLL, m_ContentLevel_k_u_BackingField) == 0x0, "GLAJJDPBHLL.m_ContentLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(GLAJJDPBHLL, m_Visibility_k_u_BackingField) == 0x4, "GLAJJDPBHLL.m_Visibility_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
