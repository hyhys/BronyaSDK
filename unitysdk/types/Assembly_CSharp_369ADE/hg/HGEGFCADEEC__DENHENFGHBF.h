#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HGEGFCADEEC_DENHENFGHBF_CTOR_OFFSET UNITYSDK_OFFSET(0x17752EE0)
#define HGEGFCADEEC_DENHENFGHBF_CKPBNIJLAKJ_OFFSET UNITYSDK_OFFSET(0x17753BA0)
#define HGEGFCADEEC_DENHENFGHBF_FMHHNPNHBJI_OFFSET UNITYSDK_OFFSET(0x17753660)
#define HGEGFCADEEC_DENHENFGHBF_FKKNPACOCEF_OFFSET UNITYSDK_OFFSET(0x17753BC0)
#define HGEGFCADEEC_DENHENFGHBF_DMIINBKILIN_OFFSET UNITYSDK_OFFSET(0x17753580)
#define HGEGFCADEEC_DENHENFGHBF_NDENHMOCIDP_OFFSET UNITYSDK_OFFSET(0x17753BE0)
#define HGEGFCADEEC_DENHENFGHBF_HHCLPFEMJNI_OFFSET UNITYSDK_OFFSET(0x177534A0)
#define HGEGFCADEEC_DENHENFGHBF_FAGGGDCDOLI_OFFSET UNITYSDK_OFFSET(0x17753C00)
#define HGEGFCADEEC_DENHENFGHBF_EDEOHIKHOKE_OFFSET UNITYSDK_OFFSET(0x17753C70)
#define HGEGFCADEEC_DENHENFGHBF_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0x17753CE0)
#define HGEGFCADEEC_DENHENFGHBF_FKMDADKHKMD_OFFSET UNITYSDK_OFFSET(0x17753970)
#define HGEGFCADEEC_DENHENFGHBF_FIOBIJOJEPM_OFFSET UNITYSDK_OFFSET(0x17753D50)
#define HGEGFCADEEC_DENHENFGHBF_GLPAFFFEECH_OFFSET UNITYSDK_OFFSET(0x17753E60)
#define HGEGFCADEEC_DENHENFGHBF_LKOKDLAHOAN_OFFSET UNITYSDK_OFFSET(0x17753F60)
#define HGEGFCADEEC_DENHENFGHBF_EFHLECJBIBC_OFFSET UNITYSDK_OFFSET(0x177540E0)
#define HGEGFCADEEC_DENHENFGHBF_ILCMEBDLKDC_OFFSET UNITYSDK_OFFSET(0x177541F0)

namespace offsets {
struct HGEGFCADEEC__DENHENFGHBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72966u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FILFKDALEPE = 0x10u;
    static constexpr ::std::size_t kField_ECHFLGAEOFH = 0x1Cu;
    static constexpr ::std::size_t kField_EPMNDIPGPBB = 0x28u;
    static constexpr ::std::size_t kField_FMAKHHPBKOE = 0x34u;
    static constexpr ::std::size_t kField_MBOCCOCLONK = 0x40u;
    static constexpr ::std::size_t kField_AIBODDMGPMF = 0x4Cu;
    static constexpr ::std::size_t kField_CBJGEMHEIJH = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17752EE0u;
    static constexpr ::std::uintptr_t kRva_CKPBNIJLAKJ = 0x17753BA0u;
    static constexpr ::std::uintptr_t kRva_FMHHNPNHBJI = 0x17753660u;
    static constexpr ::std::uintptr_t kRva_FKKNPACOCEF = 0x17753BC0u;
    static constexpr ::std::uintptr_t kRva_DMIINBKILIN = 0x17753580u;
    static constexpr ::std::uintptr_t kRva_NDENHMOCIDP = 0x17753BE0u;
    static constexpr ::std::uintptr_t kRva_HHCLPFEMJNI = 0x177534A0u;
    static constexpr ::std::uintptr_t kRva_FAGGGDCDOLI = 0x17753C00u;
    static constexpr ::std::uintptr_t kRva_EDEOHIKHOKE = 0x17753C70u;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0x17753CE0u;
    static constexpr ::std::uintptr_t kRva_FKMDADKHKMD = 0x17753970u;
    static constexpr ::std::uintptr_t kRva_FIOBIJOJEPM = 0x17753D50u;
    static constexpr ::std::uintptr_t kRva_GLPAFFFEECH = 0x17753E60u;
    static constexpr ::std::uintptr_t kRva_LKOKDLAHOAN = 0x17753F60u;
    static constexpr ::std::uintptr_t kRva_EFHLECJBIBC = 0x177540E0u;
    static constexpr ::std::uintptr_t kRva_ILCMEBDLKDC = 0x177541F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGEGFCADEEC__DENHENFGHBF_TypeDefinitionIndex = 72966u;
#pragma pack(push, 1)
class HGEGFCADEEC__DENHENFGHBF : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 FILFKDALEPE; // 0x10
    ::UnityEngine::Vector3 ECHFLGAEOFH; // 0x1C
    ::UnityEngine::Vector3 EPMNDIPGPBB; // 0x28
    ::UnityEngine::Vector3 FMAKHHPBKOE; // 0x34
    ::UnityEngine::Vector3 MBOCCOCLONK; // 0x40
    ::UnityEngine::Quaternion AIBODDMGPMF; // 0x4C
    ::System::Boolean CBJGEMHEIJH; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17752EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CKPBNIJLAKJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CKPBNIJLAKJ { static constexpr ::std::uintptr_t rva = 0x17753BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKPBNIJLAKJ"; using Fn = Fn_CKPBNIJLAKJ; };
    ::UnityEngine::Vector3 CKPBNIJLAKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_CKPBNIJLAKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_CKPBNIJLAKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMHHNPNHBJI = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FMHHNPNHBJI { static constexpr ::std::uintptr_t rva = 0x17753660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHHNPNHBJI"; using Fn = Fn_FMHHNPNHBJI; };
    ::System::Void FMHHNPNHBJI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_FMHHNPNHBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_FMHHNPNHBJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKKNPACOCEF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_FKKNPACOCEF { static constexpr ::std::uintptr_t rva = 0x17753BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKNPACOCEF"; using Fn = Fn_FKKNPACOCEF; };
    ::UnityEngine::Vector3 FKKNPACOCEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_FKKNPACOCEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_FKKNPACOCEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMIINBKILIN = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DMIINBKILIN { static constexpr ::std::uintptr_t rva = 0x17753580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMIINBKILIN"; using Fn = Fn_DMIINBKILIN; };
    ::System::Void DMIINBKILIN(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_DMIINBKILIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_DMIINBKILIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDENHMOCIDP = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NDENHMOCIDP { static constexpr ::std::uintptr_t rva = 0x17753BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDENHMOCIDP"; using Fn = Fn_NDENHMOCIDP; };
    ::UnityEngine::Vector3 NDENHMOCIDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_NDENHMOCIDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_NDENHMOCIDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHCLPFEMJNI = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HHCLPFEMJNI { static constexpr ::std::uintptr_t rva = 0x177534A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHCLPFEMJNI"; using Fn = Fn_HHCLPFEMJNI; };
    ::System::Void HHCLPFEMJNI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_HHCLPFEMJNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_HHCLPFEMJNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAGGGDCDOLI = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_FAGGGDCDOLI { static constexpr ::std::uintptr_t rva = 0x17753C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAGGGDCDOLI"; using Fn = Fn_FAGGGDCDOLI; };
    ::UnityEngine::Vector3 FAGGGDCDOLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_FAGGGDCDOLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_FAGGGDCDOLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDEOHIKHOKE = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_EDEOHIKHOKE { static constexpr ::std::uintptr_t rva = 0x17753C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDEOHIKHOKE"; using Fn = Fn_EDEOHIKHOKE; };
    ::UnityEngine::Vector3 EDEOHIKHOKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_EDEOHIKHOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_EDEOHIKHOKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CECMCADBMDE = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0x17753CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::UnityEngine::Quaternion CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKMDADKHKMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKMDADKHKMD { static constexpr ::std::uintptr_t rva = 0x17753970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKMDADKHKMD"; using Fn = Fn_FKMDADKHKMD; };
    ::System::Void FKMDADKHKMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_FKMDADKHKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_FKMDADKHKMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIOBIJOJEPM = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FIOBIJOJEPM { static constexpr ::std::uintptr_t rva = 0x17753D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOBIJOJEPM"; using Fn = Fn_FIOBIJOJEPM; };
    ::UnityEngine::Vector3 FIOBIJOJEPM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_FIOBIJOJEPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_FIOBIJOJEPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLPAFFFEECH = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GLPAFFFEECH { static constexpr ::std::uintptr_t rva = 0x17753E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLPAFFFEECH"; using Fn = Fn_GLPAFFFEECH; };
    ::UnityEngine::Vector3 GLPAFFFEECH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_GLPAFFFEECH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_GLPAFFFEECH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKOKDLAHOAN = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_LKOKDLAHOAN { static constexpr ::std::uintptr_t rva = 0x17753F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKOKDLAHOAN"; using Fn = Fn_LKOKDLAHOAN; };
    ::Il2CppArray<::UnityEngine::Vector3>* LKOKDLAHOAN(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_LKOKDLAHOAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_LKOKDLAHOAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFHLECJBIBC = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EFHLECJBIBC { static constexpr ::std::uintptr_t rva = 0x177540E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFHLECJBIBC"; using Fn = Fn_EFHLECJBIBC; };
    ::UnityEngine::Vector3 EFHLECJBIBC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_EFHLECJBIBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_EFHLECJBIBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILCMEBDLKDC = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ILCMEBDLKDC { static constexpr ::std::uintptr_t rva = 0x177541F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILCMEBDLKDC"; using Fn = Fn_ILCMEBDLKDC; };
    ::UnityEngine::Vector3 ILCMEBDLKDC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_DENHENFGHBF_ILCMEBDLKDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_DENHENFGHBF_ILCMEBDLKDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGEGFCADEEC__DENHENFGHBF) == 0x60, "HGEGFCADEEC__DENHENFGHBF size mismatch");
static_assert(offsetof(HGEGFCADEEC__DENHENFGHBF, FILFKDALEPE) == 0x10, "HGEGFCADEEC__DENHENFGHBF.FILFKDALEPE offset mismatch");
static_assert(offsetof(HGEGFCADEEC__DENHENFGHBF, ECHFLGAEOFH) == 0x1C, "HGEGFCADEEC__DENHENFGHBF.ECHFLGAEOFH offset mismatch");
static_assert(offsetof(HGEGFCADEEC__DENHENFGHBF, EPMNDIPGPBB) == 0x28, "HGEGFCADEEC__DENHENFGHBF.EPMNDIPGPBB offset mismatch");
static_assert(offsetof(HGEGFCADEEC__DENHENFGHBF, FMAKHHPBKOE) == 0x34, "HGEGFCADEEC__DENHENFGHBF.FMAKHHPBKOE offset mismatch");
static_assert(offsetof(HGEGFCADEEC__DENHENFGHBF, MBOCCOCLONK) == 0x40, "HGEGFCADEEC__DENHENFGHBF.MBOCCOCLONK offset mismatch");
static_assert(offsetof(HGEGFCADEEC__DENHENFGHBF, AIBODDMGPMF) == 0x4C, "HGEGFCADEEC__DENHENFGHBF.AIBODDMGPMF offset mismatch");
static_assert(offsetof(HGEGFCADEEC__DENHENFGHBF, CBJGEMHEIJH) == 0x5C, "HGEGFCADEEC__DENHENFGHBF.CBJGEMHEIJH offset mismatch");
UNITYSDK_DIAG_POP
