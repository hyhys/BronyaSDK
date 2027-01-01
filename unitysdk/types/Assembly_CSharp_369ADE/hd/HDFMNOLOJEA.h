#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define HDFMNOLOJEA_CTOR_OFFSET UNITYSDK_OFFSET(0x176E32A0)
#define HDFMNOLOJEA_LPAAKPBFHJF_OFFSET UNITYSDK_OFFSET(0x176E2C70)
#define HDFMNOLOJEA_JNGAKJANHKA_OFFSET UNITYSDK_OFFSET(0x176E2CD0)
#define HDFMNOLOJEA_IBFEDCIACJP_OFFSET UNITYSDK_OFFSET(0x176E2D30)
#define HDFMNOLOJEA_JDNAABGAHNK_OFFSET UNITYSDK_OFFSET(0x176E2DA0)
#define HDFMNOLOJEA_JEJGCKJCFPO_OFFSET UNITYSDK_OFFSET(0x176E2E00)
#define HDFMNOLOJEA_ONBIND_OFFSET UNITYSDK_OFFSET(0x176E2E60)
#define HDFMNOLOJEA_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x176E3170)
#define HDFMNOLOJEA_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0x176E3250)
#define HDFMNOLOJEA_IILIABMPCNB_OFFSET UNITYSDK_OFFSET(0x176E31F0)

namespace offsets {
struct HDFMNOLOJEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74836u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEINMJOCHIL = 0x68u;
    static constexpr ::std::size_t kField_BJGCAMLMHON = 0x70u;
    static constexpr ::std::size_t kField_PPCNBKDKEKA = 0x78u;
    static constexpr ::std::size_t kField_JEDDHPEJCMN = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E32A0u;
    static constexpr ::std::uintptr_t kRva_LPAAKPBFHJF = 0x176E2C70u;
    static constexpr ::std::uintptr_t kRva_JNGAKJANHKA = 0x176E2CD0u;
    static constexpr ::std::uintptr_t kRva_IBFEDCIACJP = 0x176E2D30u;
    static constexpr ::std::uintptr_t kRva_JDNAABGAHNK = 0x176E2DA0u;
    static constexpr ::std::uintptr_t kRva_JEJGCKJCFPO = 0x176E2E00u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x176E2E60u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x176E3170u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0x176E3250u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_IILIABMPCNB = 0x176E31F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDFMNOLOJEA_TypeDefinitionIndex = 74836u;
#pragma pack(push, 1)
class HDFMNOLOJEA : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* BEINMJOCHIL; // 0x68
    ::UnityEngine::ParticleSystem* BJGCAMLMHON; // 0x70
    ::UnityEngine::Transform* PPCNBKDKEKA; // 0x78
    ::UnityEngine::ParticleSystem* JEDDHPEJCMN; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFMNOLOJEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFMNOLOJEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPAAKPBFHJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPAAKPBFHJF { static constexpr ::std::uintptr_t rva = 0x176E2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPAAKPBFHJF"; using Fn = Fn_LPAAKPBFHJF; };
    ::System::Void LPAAKPBFHJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFMNOLOJEA_LPAAKPBFHJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFMNOLOJEA_LPAAKPBFHJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNGAKJANHKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNGAKJANHKA { static constexpr ::std::uintptr_t rva = 0x176E2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGAKJANHKA"; using Fn = Fn_JNGAKJANHKA; };
    ::System::Void JNGAKJANHKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFMNOLOJEA_JNGAKJANHKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFMNOLOJEA_JNGAKJANHKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBFEDCIACJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBFEDCIACJP { static constexpr ::std::uintptr_t rva = 0x176E2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBFEDCIACJP"; using Fn = Fn_IBFEDCIACJP; };
    ::System::Void IBFEDCIACJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFMNOLOJEA_IBFEDCIACJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFMNOLOJEA_IBFEDCIACJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDNAABGAHNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDNAABGAHNK { static constexpr ::std::uintptr_t rva = 0x176E2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDNAABGAHNK"; using Fn = Fn_JDNAABGAHNK; };
    ::System::Void JDNAABGAHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFMNOLOJEA_JDNAABGAHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFMNOLOJEA_JDNAABGAHNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEJGCKJCFPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJGCKJCFPO { static constexpr ::std::uintptr_t rva = 0x176E2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJGCKJCFPO"; using Fn = Fn_JEJGCKJCFPO; };
    ::System::Void JEJGCKJCFPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFMNOLOJEA_JEJGCKJCFPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFMNOLOJEA_JEJGCKJCFPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x176E2E60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFMNOLOJEA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFMNOLOJEA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x176E3170u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFMNOLOJEA_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFMNOLOJEA_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0x176E3250u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFMNOLOJEA_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFMNOLOJEA_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_IILIABMPCNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IILIABMPCNB { static constexpr ::std::uintptr_t rva = 0x176E31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILIABMPCNB"; using Fn = Fn_IILIABMPCNB; };
    ::System::Void IILIABMPCNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFMNOLOJEA_IILIABMPCNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFMNOLOJEA_IILIABMPCNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDFMNOLOJEA) == 0x88, "HDFMNOLOJEA size mismatch");
static_assert(offsetof(HDFMNOLOJEA, BEINMJOCHIL) == 0x68, "HDFMNOLOJEA.BEINMJOCHIL offset mismatch");
static_assert(offsetof(HDFMNOLOJEA, BJGCAMLMHON) == 0x70, "HDFMNOLOJEA.BJGCAMLMHON offset mismatch");
static_assert(offsetof(HDFMNOLOJEA, PPCNBKDKEKA) == 0x78, "HDFMNOLOJEA.PPCNBKDKEKA offset mismatch");
static_assert(offsetof(HDFMNOLOJEA, JEDDHPEJCMN) == 0x80, "HDFMNOLOJEA.JEDDHPEJCMN offset mismatch");
UNITYSDK_DIAG_POP
