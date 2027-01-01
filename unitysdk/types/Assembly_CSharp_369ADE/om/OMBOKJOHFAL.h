#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMBOKJOHFAL_CTOR_OFFSET UNITYSDK_OFFSET(0xD01DB20)
#define OMBOKJOHFAL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD01A9F0)
#define OMBOKJOHFAL_KCGBEEPBOMN_OFFSET UNITYSDK_OFFSET(0xD01AB50)
#define OMBOKJOHFAL_FFMOIDONGNP_OFFSET UNITYSDK_OFFSET(0xD01BCE0)
#define OMBOKJOHFAL_CECPKJJPBOP_OFFSET UNITYSDK_OFFSET(0xD01C580)
#define OMBOKJOHFAL_BDCNNDCHEOH_OFFSET UNITYSDK_OFFSET(0xD01C880)
#define OMBOKJOHFAL_OMHLBGIANBM_OFFSET UNITYSDK_OFFSET(0xD01B4F0)
#define OMBOKJOHFAL_MDPLJPILHJP_OFFSET UNITYSDK_OFFSET(0xD01CD40)
#define OMBOKJOHFAL_CEAEHPBDLDO_OFFSET UNITYSDK_OFFSET(0xD01AEE0)
#define OMBOKJOHFAL_HAPLLBLHLBN_OFFSET UNITYSDK_OFFSET(0xD01D590)
#define OMBOKJOHFAL_OCJPCNLJKDC_OFFSET UNITYSDK_OFFSET(0xD01D7E0)
#define OMBOKJOHFAL_HLBAHMEFDCO_OFFSET UNITYSDK_OFFSET(0xD01CBC0)
#define OMBOKJOHFAL_DCFBLKEFEPN_OFFSET UNITYSDK_OFFSET(0xD01AB90)
#define OMBOKJOHFAL_JPOBKFHONFO_OFFSET UNITYSDK_OFFSET(0xD01C400)
#define OMBOKJOHFAL_MILGODJLCFM_OFFSET UNITYSDK_OFFSET(0xD01C4C0)
#define OMBOKJOHFAL_GET_ISINITED_OFFSET UNITYSDK_OFFSET(0xD01D8C0)
#define OMBOKJOHFAL_SET_ISINITED_OFFSET UNITYSDK_OFFSET(0xD01D8D0)
#define OMBOKJOHFAL_PGBFAICELLE_OFFSET UNITYSDK_OFFSET(0xD01D8E0)
#define OMBOKJOHFAL_MNKONMCLEIA_OFFSET UNITYSDK_OFFSET(0xD01D9C0)
#define OMBOKJOHFAL_OMJOEICPIJP_OFFSET UNITYSDK_OFFSET(0xD01D730)
#define OMBOKJOHFAL_GCDFOODNPNK_OFFSET UNITYSDK_OFFSET(0xD01DA70)

namespace offsets {
struct OMBOKJOHFAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72644u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_IsInited_k_u_BackingField = 0x156B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD01DB20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD01A9F0u;
    static constexpr ::std::uintptr_t kRva_KCGBEEPBOMN = 0xD01AB50u;
    static constexpr ::std::uintptr_t kRva_FFMOIDONGNP = 0xD01BCE0u;
    static constexpr ::std::uintptr_t kRva_CECPKJJPBOP = 0xD01C580u;
    static constexpr ::std::uintptr_t kRva_BDCNNDCHEOH = 0xD01C880u;
    static constexpr ::std::uintptr_t kRva_OMHLBGIANBM = 0xD01B4F0u;
    static constexpr ::std::uintptr_t kRva_MDPLJPILHJP = 0xD01CD40u;
    static constexpr ::std::uintptr_t kRva_CEAEHPBDLDO = 0xD01AEE0u;
    static constexpr ::std::uintptr_t kRva_HAPLLBLHLBN = 0xD01D590u;
    static constexpr ::std::uintptr_t kRva_OCJPCNLJKDC = 0xD01D7E0u;
    static constexpr ::std::uintptr_t kRva_HLBAHMEFDCO = 0xD01CBC0u;
    static constexpr ::std::uintptr_t kRva_DCFBLKEFEPN = 0xD01AB90u;
    static constexpr ::std::uintptr_t kRva_JPOBKFHONFO = 0xD01C400u;
    static constexpr ::std::uintptr_t kRva_MILGODJLCFM = 0xD01C4C0u;
    static constexpr ::std::uintptr_t kRva_get_IsInited = 0xD01D8C0u;
    static constexpr ::std::uintptr_t kRva_set_IsInited = 0xD01D8D0u;
    static constexpr ::std::uintptr_t kRva_PGBFAICELLE = 0xD01D8E0u;
    static constexpr ::std::uintptr_t kRva_MNKONMCLEIA = 0xD01D9C0u;
    static constexpr ::std::uintptr_t kRva_OMJOEICPIJP = 0xD01D730u;
    static constexpr ::std::uintptr_t kRva_GCDFOODNPNK = 0xD01DA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMBOKJOHFAL_TypeDefinitionIndex = 72644u;
#pragma pack(push, 1)
class OMBOKJOHFAL : public ::Il2CppObject {
public:
    using u_u_O = ::OMBOKJOHFAL__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsInited_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(OMBOKJOHFAL_TypeDefinitionIndex, 0x156B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD01DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD01A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KCGBEEPBOMN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KCGBEEPBOMN { static constexpr ::std::uintptr_t rva = 0xD01AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCGBEEPBOMN"; using Fn = Fn_KCGBEEPBOMN; };
    static ::System::Void KCGBEEPBOMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_KCGBEEPBOMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_KCGBEEPBOMN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FFMOIDONGNP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FFMOIDONGNP { static constexpr ::std::uintptr_t rva = 0xD01BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFMOIDONGNP"; using Fn = Fn_FFMOIDONGNP; };
    static ::System::Void FFMOIDONGNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_FFMOIDONGNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_FFMOIDONGNP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CECPKJJPBOP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CECPKJJPBOP { static constexpr ::std::uintptr_t rva = 0xD01C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECPKJJPBOP"; using Fn = Fn_CECPKJJPBOP; };
    static ::System::Void CECPKJJPBOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_CECPKJJPBOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_CECPKJJPBOP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BDCNNDCHEOH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BDCNNDCHEOH { static constexpr ::std::uintptr_t rva = 0xD01C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCNNDCHEOH"; using Fn = Fn_BDCNNDCHEOH; };
    static ::System::Void BDCNNDCHEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_BDCNNDCHEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_BDCNNDCHEOH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OMHLBGIANBM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OMHLBGIANBM { static constexpr ::std::uintptr_t rva = 0xD01B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMHLBGIANBM"; using Fn = Fn_OMHLBGIANBM; };
    static ::System::Void OMHLBGIANBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_OMHLBGIANBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_OMHLBGIANBM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MDPLJPILHJP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MDPLJPILHJP { static constexpr ::std::uintptr_t rva = 0xD01CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPLJPILHJP"; using Fn = Fn_MDPLJPILHJP; };
    static ::System::Void MDPLJPILHJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_MDPLJPILHJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_MDPLJPILHJP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CEAEHPBDLDO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CEAEHPBDLDO { static constexpr ::std::uintptr_t rva = 0xD01AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEAEHPBDLDO"; using Fn = Fn_CEAEHPBDLDO; };
    static ::System::Void CEAEHPBDLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_CEAEHPBDLDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_CEAEHPBDLDO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HAPLLBLHLBN = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HAPLLBLHLBN { static constexpr ::std::uintptr_t rva = 0xD01D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAPLLBLHLBN"; using Fn = Fn_HAPLLBLHLBN; };
    static ::System::Void HAPLLBLHLBN(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_HAPLLBLHLBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_HAPLLBLHLBN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OCJPCNLJKDC = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OCJPCNLJKDC { static constexpr ::std::uintptr_t rva = 0xD01D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCJPCNLJKDC"; using Fn = Fn_OCJPCNLJKDC; };
    static ::System::Void OCJPCNLJKDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_OCJPCNLJKDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_OCJPCNLJKDC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLBAHMEFDCO = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HLBAHMEFDCO { static constexpr ::std::uintptr_t rva = 0xD01CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLBAHMEFDCO"; using Fn = Fn_HLBAHMEFDCO; };
    static ::System::String* HLBAHMEFDCO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_HLBAHMEFDCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_HLBAHMEFDCO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DCFBLKEFEPN = ::System::Void (*)(::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DCFBLKEFEPN { static constexpr ::std::uintptr_t rva = 0xD01AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCFBLKEFEPN"; using Fn = Fn_DCFBLKEFEPN; };
    static ::System::Void DCFBLKEFEPN(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_DCFBLKEFEPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_DCFBLKEFEPN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JPOBKFHONFO = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_JPOBKFHONFO { static constexpr ::std::uintptr_t rva = 0xD01C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPOBKFHONFO"; using Fn = Fn_JPOBKFHONFO; };
    static ::System::String* JPOBKFHONFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_JPOBKFHONFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_JPOBKFHONFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MILGODJLCFM = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_MILGODJLCFM { static constexpr ::std::uintptr_t rva = 0xD01C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MILGODJLCFM"; using Fn = Fn_MILGODJLCFM; };
    static ::System::String* MILGODJLCFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_MILGODJLCFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_MILGODJLCFM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInited = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsInited { static constexpr ::std::uintptr_t rva = 0xD01D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInited"; using Fn = Fn_get_IsInited; };
    static ::System::Boolean get_IsInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_GET_ISINITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_GET_ISINITED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsInited = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInited { static constexpr ::std::uintptr_t rva = 0xD01D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInited"; using Fn = Fn_set_IsInited; };
    static ::System::Void set_IsInited(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_SET_ISINITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_SET_ISINITED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGBFAICELLE = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PGBFAICELLE { static constexpr ::std::uintptr_t rva = 0xD01D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGBFAICELLE"; using Fn = Fn_PGBFAICELLE; };
    static ::System::Void PGBFAICELLE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_PGBFAICELLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_PGBFAICELLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNKONMCLEIA = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MNKONMCLEIA { static constexpr ::std::uintptr_t rva = 0xD01D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNKONMCLEIA"; using Fn = Fn_MNKONMCLEIA; };
    static ::System::Void MNKONMCLEIA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_MNKONMCLEIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_MNKONMCLEIA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OMJOEICPIJP = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OMJOEICPIJP { static constexpr ::std::uintptr_t rva = 0xD01D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJOEICPIJP"; using Fn = Fn_OMJOEICPIJP; };
    static ::System::Void OMJOEICPIJP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_OMJOEICPIJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_OMJOEICPIJP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GCDFOODNPNK = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GCDFOODNPNK { static constexpr ::std::uintptr_t rva = 0xD01DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCDFOODNPNK"; using Fn = Fn_GCDFOODNPNK; };
    static ::System::Void GCDFOODNPNK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOKJOHFAL_GCDFOODNPNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOKJOHFAL_GCDFOODNPNK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMBOKJOHFAL) == 0x10, "OMBOKJOHFAL size mismatch");
UNITYSDK_DIAG_POP
