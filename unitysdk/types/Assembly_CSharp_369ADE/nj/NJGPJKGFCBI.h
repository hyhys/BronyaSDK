#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJGPJKGFCBI_CTOR_OFFSET UNITYSDK_OFFSET(0x2AA40)
#define NJGPJKGFCBI_GET_CUTINID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define NJGPJKGFCBI_GET_CUTINDISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0x1D10)
#define NJGPJKGFCBI_GET_TOASTHASDISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0x2A380)
#define NJGPJKGFCBI_GET_TOASTDISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0x1C80)
#define NJGPJKGFCBI_GET_STARTCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define NJGPJKGFCBI_GET_ENDCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define NJGPJKGFCBI_OEBILDMLHJB_OFFSET UNITYSDK_OFFSET(0xCCA1070)

namespace offsets {
struct NJGPJKGFCBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82538u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CutinID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_CutinDisplayDuration_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_ToastHasDisplayDuration_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_ToastDisplayDuration_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_StartCustomString_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EndCustomString_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2AA40u;
    static constexpr ::std::uintptr_t kRva_get_CutinID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_CutinDisplayDuration = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_get_ToastHasDisplayDuration = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_get_ToastDisplayDuration = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_get_StartCustomString = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_get_EndCustomString = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_OEBILDMLHJB = 0xCCA1070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJGPJKGFCBI_TypeDefinitionIndex = 82538u;
#pragma pack(push, 1)
struct NJGPJKGFCBI {
    ::System::UInt32 m_CutinID_k_u_BackingField; // 0x0
    ::System::Single m_CutinDisplayDuration_k_u_BackingField; // 0x4
    ::System::Boolean m_ToastHasDisplayDuration_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Single m_ToastDisplayDuration_k_u_BackingField; // 0xC
    ::System::String* m_StartCustomString_k_u_BackingField; // 0x10
    ::System::String* m_EndCustomString_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Boolean, ::System::Single, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Single a2, ::System::Boolean a3, ::System::Single a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJGPJKGFCBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Boolean, ::System::Single, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJGPJKGFCBI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_CutinID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CutinID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CutinID"; using Fn = Fn_get_CutinID; };
    ::System::UInt32 get_CutinID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJGPJKGFCBI_GET_CUTINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJGPJKGFCBI_GET_CUTINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CutinDisplayDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CutinDisplayDuration { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CutinDisplayDuration"; using Fn = Fn_get_CutinDisplayDuration; };
    ::System::Single get_CutinDisplayDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJGPJKGFCBI_GET_CUTINDISPLAYDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJGPJKGFCBI_GET_CUTINDISPLAYDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToastHasDisplayDuration = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastHasDisplayDuration { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToastHasDisplayDuration"; using Fn = Fn_get_ToastHasDisplayDuration; };
    ::System::Boolean get_ToastHasDisplayDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJGPJKGFCBI_GET_TOASTHASDISPLAYDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJGPJKGFCBI_GET_TOASTHASDISPLAYDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToastDisplayDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastDisplayDuration { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToastDisplayDuration"; using Fn = Fn_get_ToastDisplayDuration; };
    ::System::Single get_ToastDisplayDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJGPJKGFCBI_GET_TOASTDISPLAYDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJGPJKGFCBI_GET_TOASTDISPLAYDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartCustomString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartCustomString { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartCustomString"; using Fn = Fn_get_StartCustomString; };
    ::System::String* get_StartCustomString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJGPJKGFCBI_GET_STARTCUSTOMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJGPJKGFCBI_GET_STARTCUSTOMSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndCustomString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndCustomString { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndCustomString"; using Fn = Fn_get_EndCustomString; };
    ::System::String* get_EndCustomString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJGPJKGFCBI_GET_ENDCUSTOMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJGPJKGFCBI_GET_ENDCUSTOMSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEBILDMLHJB = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_OEBILDMLHJB { static constexpr ::std::uintptr_t rva = 0xCCA1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEBILDMLHJB"; using Fn = Fn_OEBILDMLHJB; };
    static ::System::Single OEBILDMLHJB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJGPJKGFCBI_OEBILDMLHJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJGPJKGFCBI_OEBILDMLHJB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJGPJKGFCBI) == 0x20, "NJGPJKGFCBI size mismatch");
static_assert(offsetof(NJGPJKGFCBI, m_CutinID_k_u_BackingField) == 0x0, "NJGPJKGFCBI.m_CutinID_k_u_BackingField offset mismatch");
static_assert(offsetof(NJGPJKGFCBI, m_CutinDisplayDuration_k_u_BackingField) == 0x4, "NJGPJKGFCBI.m_CutinDisplayDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(NJGPJKGFCBI, m_ToastHasDisplayDuration_k_u_BackingField) == 0x8, "NJGPJKGFCBI.m_ToastHasDisplayDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(NJGPJKGFCBI, m_ToastDisplayDuration_k_u_BackingField) == 0xC, "NJGPJKGFCBI.m_ToastDisplayDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(NJGPJKGFCBI, m_StartCustomString_k_u_BackingField) == 0x10, "NJGPJKGFCBI.m_StartCustomString_k_u_BackingField offset mismatch");
static_assert(offsetof(NJGPJKGFCBI, m_EndCustomString_k_u_BackingField) == 0x18, "NJGPJKGFCBI.m_EndCustomString_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
