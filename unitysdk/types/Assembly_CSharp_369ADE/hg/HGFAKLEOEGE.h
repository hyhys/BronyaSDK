#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGFAKLEOEGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define HGFAKLEOEGE_GET_X_OFFSET UNITYSDK_OFFSET(0x1D00)
#define HGFAKLEOEGE_GET_Y_OFFSET UNITYSDK_OFFSET(0x1D10)
#define HGFAKLEOEGE_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x1D20)
#define HGFAKLEOEGE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x1C80)
#define HGFAKLEOEGE_AEBCGOOEMLG_OFFSET UNITYSDK_OFFSET(0x307D990)
#define HGFAKLEOEGE_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x307DA50)
#define HGFAKLEOEGE_AEBCGOOEMLG_OFFSET_2 UNITYSDK_OFFSET(0x307DB00)

namespace offsets {
struct HGFAKLEOEGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73413u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_X_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Y_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Width_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Height_k_u_BackingField = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva_get_X = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_AEBCGOOEMLG = 0x307D990u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x307DA50u;
    static constexpr ::std::uintptr_t kRva_AEBCGOOEMLG_2 = 0x307DB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGFAKLEOEGE_TypeDefinitionIndex = 73413u;
#pragma pack(push, 1)
struct HGFAKLEOEGE {
    ::System::Single m_X_k_u_BackingField; // 0x0
    ::System::Single m_Y_k_u_BackingField; // 0x4
    ::System::Single m_Width_k_u_BackingField; // 0x8
    ::System::Single m_Height_k_u_BackingField; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKLEOEGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKLEOEGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_X = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Single get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKLEOEGE_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKLEOEGE_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Single get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKLEOEGE_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKLEOEGE_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Single get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKLEOEGE_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKLEOEGE_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Single get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKLEOEGE_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKLEOEGE_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEBCGOOEMLG = ::System::Boolean (*)(void*, ::PIINMLJJIAF*, const ::MethodInfo*);
    struct Hook_AEBCGOOEMLG { static constexpr ::std::uintptr_t rva = 0x307D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEBCGOOEMLG"; using Fn = Fn_AEBCGOOEMLG; };
    ::System::Boolean AEBCGOOEMLG(::PIINMLJJIAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKLEOEGE_AEBCGOOEMLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIINMLJJIAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKLEOEGE_AEBCGOOEMLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::PIINMLJJIAF*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x307DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::PIINMLJJIAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKLEOEGE_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIINMLJJIAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKLEOEGE_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEBCGOOEMLG_2 = ::System::Boolean (*)(void*, ::HGFAKLEOEGE, const ::MethodInfo*);
    struct Hook_AEBCGOOEMLG_2 { static constexpr ::std::uintptr_t rva = 0x307DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEBCGOOEMLG"; using Fn = Fn_AEBCGOOEMLG_2; };
    ::System::Boolean AEBCGOOEMLG_2(::HGFAKLEOEGE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKLEOEGE_AEBCGOOEMLG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGFAKLEOEGE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKLEOEGE_AEBCGOOEMLG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGFAKLEOEGE) == 0x10, "HGFAKLEOEGE size mismatch");
static_assert(offsetof(HGFAKLEOEGE, m_X_k_u_BackingField) == 0x0, "HGFAKLEOEGE.m_X_k_u_BackingField offset mismatch");
static_assert(offsetof(HGFAKLEOEGE, m_Y_k_u_BackingField) == 0x4, "HGFAKLEOEGE.m_Y_k_u_BackingField offset mismatch");
static_assert(offsetof(HGFAKLEOEGE, m_Width_k_u_BackingField) == 0x8, "HGFAKLEOEGE.m_Width_k_u_BackingField offset mismatch");
static_assert(offsetof(HGFAKLEOEGE, m_Height_k_u_BackingField) == 0xC, "HGFAKLEOEGE.m_Height_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
