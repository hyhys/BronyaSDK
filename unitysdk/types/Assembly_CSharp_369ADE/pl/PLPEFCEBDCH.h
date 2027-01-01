#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PLPEFCEBDCH_CTOR_OFFSET UNITYSDK_OFFSET(0xD465D80)
#define PLPEFCEBDCH_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0xD4656C0)
#define PLPEFCEBDCH_IMFAHAHGPEL_OFFSET UNITYSDK_OFFSET(0xD4657B0)
#define PLPEFCEBDCH_JLPLBEKOCMP_OFFSET UNITYSDK_OFFSET(0xD4658D0)
#define PLPEFCEBDCH_ONBIND_OFFSET UNITYSDK_OFFSET(0xD465940)
#define PLPEFCEBDCH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD465B80)
#define PLPEFCEBDCH_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xD465BE0)
#define PLPEFCEBDCH_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xD465D10)
#define PLPEFCEBDCH_IILIABMPCNB_OFFSET UNITYSDK_OFFSET(0xD465C90)

namespace offsets {
struct PLPEFCEBDCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75251u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNGEOHAPLCF = 0x68u;
    static constexpr ::std::size_t kField_PPCNBKDKEKA = 0x70u;
    static constexpr ::std::size_t kField_BJGCAMLMHON = 0x78u;
    static constexpr ::std::size_t kField_BEINMJOCHIL = 0x80u;
    static constexpr ::std::size_t kField_JEDDHPEJCMN = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD465D80u;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM = 0xD4656C0u;
    static constexpr ::std::uintptr_t kRva_IMFAHAHGPEL = 0xD4657B0u;
    static constexpr ::std::uintptr_t kRva_JLPLBEKOCMP = 0xD4658D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD465940u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD465B80u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0xD465BE0u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xD465D10u;
    static constexpr ::std::uintptr_t kRva_IILIABMPCNB = 0xD465C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLPEFCEBDCH_TypeDefinitionIndex = 75251u;
#pragma pack(push, 1)
class PLPEFCEBDCH : public ::FMPCODLIOLG {
public:
    using u_u_c_u_DisplayClass0_0 = ::PLPEFCEBDCH__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass1_0 = ::PLPEFCEBDCH__u_u_c_u_DisplayClass1_0;
    ::UnityEngine::Animation* KNGEOHAPLCF; // 0x68
    ::UnityEngine::Transform* PPCNBKDKEKA; // 0x70
    ::UnityEngine::Transform* BJGCAMLMHON; // 0x78
    ::UnityEngine::Transform* BEINMJOCHIL; // 0x80
    ::UnityEngine::Transform* JEDDHPEJCMN; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD465D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPEFCEBDCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPEFCEBDCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKKJNPPHDPM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM { static constexpr ::std::uintptr_t rva = 0xD4656C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM; };
    ::System::Void DKKJNPPHDPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPEFCEBDCH_DKKJNPPHDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPEFCEBDCH_DKKJNPPHDPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMFAHAHGPEL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IMFAHAHGPEL { static constexpr ::std::uintptr_t rva = 0xD4657B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMFAHAHGPEL"; using Fn = Fn_IMFAHAHGPEL; };
    ::System::Void IMFAHAHGPEL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPEFCEBDCH_IMFAHAHGPEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPEFCEBDCH_IMFAHAHGPEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLPLBEKOCMP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLPLBEKOCMP { static constexpr ::std::uintptr_t rva = 0xD4658D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLPLBEKOCMP"; using Fn = Fn_JLPLBEKOCMP; };
    ::System::Void JLPLBEKOCMP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPEFCEBDCH_JLPLBEKOCMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPEFCEBDCH_JLPLBEKOCMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD465940u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPEFCEBDCH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPEFCEBDCH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD465B80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPEFCEBDCH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPEFCEBDCH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0xD465BE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPEFCEBDCH_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPEFCEBDCH_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xD465D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPEFCEBDCH_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPEFCEBDCH_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IILIABMPCNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IILIABMPCNB { static constexpr ::std::uintptr_t rva = 0xD465C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILIABMPCNB"; using Fn = Fn_IILIABMPCNB; };
    ::System::Void IILIABMPCNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPEFCEBDCH_IILIABMPCNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPEFCEBDCH_IILIABMPCNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLPEFCEBDCH) == 0x90, "PLPEFCEBDCH size mismatch");
static_assert(offsetof(PLPEFCEBDCH, KNGEOHAPLCF) == 0x68, "PLPEFCEBDCH.KNGEOHAPLCF offset mismatch");
static_assert(offsetof(PLPEFCEBDCH, PPCNBKDKEKA) == 0x70, "PLPEFCEBDCH.PPCNBKDKEKA offset mismatch");
static_assert(offsetof(PLPEFCEBDCH, BJGCAMLMHON) == 0x78, "PLPEFCEBDCH.BJGCAMLMHON offset mismatch");
static_assert(offsetof(PLPEFCEBDCH, BEINMJOCHIL) == 0x80, "PLPEFCEBDCH.BEINMJOCHIL offset mismatch");
static_assert(offsetof(PLPEFCEBDCH, JEDDHPEJCMN) == 0x88, "PLPEFCEBDCH.JEDDHPEJCMN offset mismatch");
UNITYSDK_DIAG_POP
