#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDLLMBMMMJG_CTOR_OFFSET UNITYSDK_OFFSET(0x3EEF260)
#define BDLLMBMMMJG_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define BDLLMBMMMJG_GET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0x1D40)
#define BDLLMBMMMJG_GET_RUNTIMECONTEXT_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define BDLLMBMMMJG_FOEGMPIAPDG_OFFSET UNITYSDK_OFFSET(0x3124640)
#define BDLLMBMMMJG_KBALNGOMJPI_OFFSET UNITYSDK_OFFSET(0x3EEF270)
#define BDLLMBMMMJG_GET_SESSION_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define BDLLMBMMMJG_KDOKMBPCFAO_OFFSET UNITYSDK_OFFSET(0x31247A0)
#define BDLLMBMMMJG_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xB300)
#define BDLLMBMMMJG_LOEIBPGLAJP_OFFSET UNITYSDK_OFFSET(0x3EEF350)
#define BDLLMBMMMJG_GLMJNKCPKGJ_OFFSET UNITYSDK_OFFSET(0x3124890)
#define BDLLMBMMMJG_GLMJNKCPKGJ_OFFSET_2 UNITYSDK_OFFSET(0x3124910)
#define BDLLMBMMMJG_AGOADKCBJMO_OFFSET UNITYSDK_OFFSET(0x3EEF3C0)

namespace offsets {
struct BDLLMBMMMJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45910u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewModel_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Payload_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_RuntimeContext_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Session_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EEF260u;
    static constexpr ::std::uintptr_t kRva_get_ViewModel = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Payload = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeContext = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_FOEGMPIAPDG = 0x3124640u;
    static constexpr ::std::uintptr_t kRva_KBALNGOMJPI = 0x3EEF270u;
    static constexpr ::std::uintptr_t kRva_get_Session = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_KDOKMBPCFAO = 0x31247A0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xB300u;
    static constexpr ::std::uintptr_t kRva_LOEIBPGLAJP = 0x3EEF350u;
    static constexpr ::std::uintptr_t kRva_GLMJNKCPKGJ = 0x3124890u;
    static constexpr ::std::uintptr_t kRva_GLMJNKCPKGJ_2 = 0x3124910u;
    static constexpr ::std::uintptr_t kRva_AGOADKCBJMO = 0x3EEF3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDLLMBMMMJG_TypeDefinitionIndex = 45910u;
#pragma pack(push, 1)
struct BDLLMBMMMJG {
    ::Il2CppObject* m_ViewModel_k_u_BackingField; // 0x0
    ::Il2CppObject* m_Payload_k_u_BackingField; // 0x8
    ::OMJJEHEKIAF* m_RuntimeContext_k_u_BackingField; // 0x10
    ::DKLCIIBDMEA* m_Session_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Owner_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::OMJJEHEKIAF*, ::DKLCIIBDMEA*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EEF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::OMJJEHEKIAF* a3, ::DKLCIIBDMEA* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::OMJJEHEKIAF*, ::DKLCIIBDMEA*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ViewModel = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewModel { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewModel"; using Fn = Fn_get_ViewModel; };
    ::Il2CppObject* get_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Payload = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Payload { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Payload"; using Fn = Fn_get_Payload; };
    ::Il2CppObject* get_Payload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_GET_PAYLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_GET_PAYLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuntimeContext = ::OMJJEHEKIAF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeContext { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeContext"; using Fn = Fn_get_RuntimeContext; };
    ::OMJJEHEKIAF* get_RuntimeContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_GET_RUNTIMECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMJJEHEKIAF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_GET_RUNTIMECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOEGMPIAPDG = ::BOJOBHMEEIH* (*)(void*, const ::MethodInfo*);
    struct Hook_FOEGMPIAPDG { static constexpr ::std::uintptr_t rva = 0x3124640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEGMPIAPDG"; using Fn = Fn_FOEGMPIAPDG; };
    ::BOJOBHMEEIH* FOEGMPIAPDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_FOEGMPIAPDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOJOBHMEEIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_FOEGMPIAPDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_KBALNGOMJPI { static constexpr ::std::uintptr_t rva = 0x3EEF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBALNGOMJPI"; };
    template <typename _SdkRet = ::FPBBBGGNCIF>
    _SdkRet KBALNGOMJPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_KBALNGOMJPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_KBALNGOMJPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Session = ::DKLCIIBDMEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Session { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Session"; using Fn = Fn_get_Session; };
    ::DKLCIIBDMEA* get_Session(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_GET_SESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKLCIIBDMEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_GET_SESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDOKMBPCFAO = ::OCGNLGGKMID* (*)(void*, const ::MethodInfo*);
    struct Hook_KDOKMBPCFAO { static constexpr ::std::uintptr_t rva = 0x31247A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOKMBPCFAO"; using Fn = Fn_KDOKMBPCFAO; };
    ::OCGNLGGKMID* KDOKMBPCFAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_KDOKMBPCFAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCGNLGGKMID* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_KDOKMBPCFAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::Il2CppObject* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOEIBPGLAJP = ::JHOEALGPJGB* (*)(void*, const ::MethodInfo*);
    struct Hook_LOEIBPGLAJP { static constexpr ::std::uintptr_t rva = 0x3EEF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOEIBPGLAJP"; using Fn = Fn_LOEIBPGLAJP; };
    ::JHOEALGPJGB* LOEIBPGLAJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_LOEIBPGLAJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHOEALGPJGB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_LOEIBPGLAJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLMJNKCPKGJ = ::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLMJNKCPKGJ { static constexpr ::std::uintptr_t rva = 0x3124890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMJNKCPKGJ"; using Fn = Fn_GLMJNKCPKGJ; };
    ::Il2CppObject* GLMJNKCPKGJ(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_GLMJNKCPKGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_GLMJNKCPKGJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GLMJNKCPKGJ_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLMJNKCPKGJ_2 { static constexpr ::std::uintptr_t rva = 0x3124910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMJNKCPKGJ"; using Fn = Fn_GLMJNKCPKGJ_2; };
    ::Il2CppObject* GLMJNKCPKGJ_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_GLMJNKCPKGJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_GLMJNKCPKGJ_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGOADKCBJMO = ::BDLLMBMMMJG (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AGOADKCBJMO { static constexpr ::std::uintptr_t rva = 0x3EEF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGOADKCBJMO"; using Fn = Fn_AGOADKCBJMO; };
    ::BDLLMBMMMJG AGOADKCBJMO(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLLMBMMMJG_AGOADKCBJMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BDLLMBMMMJG (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLLMBMMMJG_AGOADKCBJMO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDLLMBMMMJG) == 0x28, "BDLLMBMMMJG size mismatch");
static_assert(offsetof(BDLLMBMMMJG, m_ViewModel_k_u_BackingField) == 0x0, "BDLLMBMMMJG.m_ViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(BDLLMBMMMJG, m_Payload_k_u_BackingField) == 0x8, "BDLLMBMMMJG.m_Payload_k_u_BackingField offset mismatch");
static_assert(offsetof(BDLLMBMMMJG, m_RuntimeContext_k_u_BackingField) == 0x10, "BDLLMBMMMJG.m_RuntimeContext_k_u_BackingField offset mismatch");
static_assert(offsetof(BDLLMBMMMJG, m_Session_k_u_BackingField) == 0x18, "BDLLMBMMMJG.m_Session_k_u_BackingField offset mismatch");
static_assert(offsetof(BDLLMBMMMJG, m_Owner_k_u_BackingField) == 0x20, "BDLLMBMMMJG.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
