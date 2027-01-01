#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gl/GLDAMFHLMPM__GDLPEIFNNEB.h"

#define GLDAMFHLMPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1754CE30)
#define GLDAMFHLMPM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1754B330)
#define GLDAMFHLMPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1754B500)
#define GLDAMFHLMPM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1754B550)
#define GLDAMFHLMPM_EDNJFHGLFLC_OFFSET UNITYSDK_OFFSET(0x1754B690)
#define GLDAMFHLMPM_PBOMNPMKLKE_OFFSET UNITYSDK_OFFSET(0x1754C5E0)
#define GLDAMFHLMPM_NHIIHNKGOGD_OFFSET UNITYSDK_OFFSET(0x1754C9B0)
#define GLDAMFHLMPM_EONJGFAMFMA_OFFSET UNITYSDK_OFFSET(0x1754B790)
#define GLDAMFHLMPM_HFGNGBOEJBB_OFFSET UNITYSDK_OFFSET(0x1754C370)
#define GLDAMFHLMPM_DEHBEKNBJGM_OFFSET UNITYSDK_OFFSET(0x1754CB40)
#define GLDAMFHLMPM_DHDGCKLIDIM_OFFSET UNITYSDK_OFFSET(0x1754CC80)
#define GLDAMFHLMPM_OEBAIFMNCOL_OFFSET UNITYSDK_OFFSET(0x1754C480)
#define GLDAMFHLMPM_IIJCLLCODKE_OFFSET UNITYSDK_OFFSET(0x1754CCE0)

namespace offsets {
struct GLDAMFHLMPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62268u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBHKMLEJONI = 0x10u;
    static constexpr ::std::size_t kField_KJALBAODJCH = 0x18u;
    static constexpr ::std::size_t kField_CDKOLBHPCIJ = 0x20u;
    static constexpr ::std::size_t kField_ECGMNGNAFBI = 0x28u;
    static constexpr ::std::size_t kField_KDKGDKCKINH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1754CE30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1754B330u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1754B500u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1754B550u;
    static constexpr ::std::uintptr_t kRva_EDNJFHGLFLC = 0x1754B690u;
    static constexpr ::std::uintptr_t kRva_PBOMNPMKLKE = 0x1754C5E0u;
    static constexpr ::std::uintptr_t kRva_NHIIHNKGOGD = 0x1754C9B0u;
    static constexpr ::std::uintptr_t kRva_EONJGFAMFMA = 0x1754B790u;
    static constexpr ::std::uintptr_t kRva_HFGNGBOEJBB = 0x1754C370u;
    static constexpr ::std::uintptr_t kRva_DEHBEKNBJGM = 0x1754CB40u;
    static constexpr ::std::uintptr_t kRva_DHDGCKLIDIM = 0x1754CC80u;
    static constexpr ::std::uintptr_t kRva_OEBAIFMNCOL = 0x1754C480u;
    static constexpr ::std::uintptr_t kRva_IIJCLLCODKE = 0x1754CCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLDAMFHLMPM_TypeDefinitionIndex = 62268u;
#pragma pack(push, 1)
class GLDAMFHLMPM : public ::Il2CppObject {
public:
    using ModeType = ::GLDAMFHLMPM__ModeType;
    using UIControllerType = ::GLDAMFHLMPM__UIControllerType;
    using UIElementType = ::GLDAMFHLMPM__UIElementType;
    using EBNPFMNONDH = ::GLDAMFHLMPM__EBNPFMNONDH;
    using EOOPBLIIPGP = ::GLDAMFHLMPM__EOOPBLIIPGP;
    using GDLPEIFNNEB = ::GLDAMFHLMPM__GDLPEIFNNEB;
    ::System::String* OBHKMLEJONI; // 0x10
    ::System::String* KJALBAODJCH; // 0x18
    ::Il2CppDictionary<::RPG::Client::CloudUIBattlePosRegion, ::MEOKEBKGCJG*>* CDKOLBHPCIJ; // 0x20
    ::CELJIBODCAG* ECGMNGNAFBI; // 0x28
    ::System::Single KDKGDKCKINH; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1754CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1754B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1754B500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1754B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDNJFHGLFLC = ::GLDAMFHLMPM__GDLPEIFNNEB (*)(void*, const ::MethodInfo*);
    struct Hook_EDNJFHGLFLC { static constexpr ::std::uintptr_t rva = 0x1754B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDNJFHGLFLC"; using Fn = Fn_EDNJFHGLFLC; };
    ::GLDAMFHLMPM__GDLPEIFNNEB EDNJFHGLFLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_EDNJFHGLFLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GLDAMFHLMPM__GDLPEIFNNEB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_EDNJFHGLFLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBOMNPMKLKE = ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PBOMNPMKLKE { static constexpr ::std::uintptr_t rva = 0x1754C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBOMNPMKLKE"; using Fn = Fn_PBOMNPMKLKE; };
    ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* PBOMNPMKLKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_PBOMNPMKLKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_PBOMNPMKLKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHIIHNKGOGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHIIHNKGOGD { static constexpr ::std::uintptr_t rva = 0x1754C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHIIHNKGOGD"; using Fn = Fn_NHIIHNKGOGD; };
    ::System::Void NHIIHNKGOGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_NHIIHNKGOGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_NHIIHNKGOGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EONJGFAMFMA = ::Il2CppArray<::System::Byte>* (*)(void*, ::GLDAMFHLMPM__GDLPEIFNNEB, const ::MethodInfo*);
    struct Hook_EONJGFAMFMA { static constexpr ::std::uintptr_t rva = 0x1754B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EONJGFAMFMA"; using Fn = Fn_EONJGFAMFMA; };
    ::Il2CppArray<::System::Byte>* EONJGFAMFMA(::GLDAMFHLMPM__GDLPEIFNNEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_EONJGFAMFMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::GLDAMFHLMPM__GDLPEIFNNEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_EONJGFAMFMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFGNGBOEJBB = ::GLDAMFHLMPM__ModeType (*)(void*, const ::MethodInfo*);
    struct Hook_HFGNGBOEJBB { static constexpr ::std::uintptr_t rva = 0x1754C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFGNGBOEJBB"; using Fn = Fn_HFGNGBOEJBB; };
    ::GLDAMFHLMPM__ModeType HFGNGBOEJBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_HFGNGBOEJBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GLDAMFHLMPM__ModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_HFGNGBOEJBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEHBEKNBJGM = ::GLDAMFHLMPM__UIControllerType (*)(void*, const ::MethodInfo*);
    struct Hook_DEHBEKNBJGM { static constexpr ::std::uintptr_t rva = 0x1754CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEHBEKNBJGM"; using Fn = Fn_DEHBEKNBJGM; };
    ::GLDAMFHLMPM__UIControllerType DEHBEKNBJGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_DEHBEKNBJGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GLDAMFHLMPM__UIControllerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_DEHBEKNBJGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHDGCKLIDIM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DHDGCKLIDIM { static constexpr ::std::uintptr_t rva = 0x1754CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHDGCKLIDIM"; using Fn = Fn_DHDGCKLIDIM; };
    ::System::Boolean DHDGCKLIDIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_DHDGCKLIDIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_DHDGCKLIDIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEBAIFMNCOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OEBAIFMNCOL { static constexpr ::std::uintptr_t rva = 0x1754C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEBAIFMNCOL"; using Fn = Fn_OEBAIFMNCOL; };
    ::System::Boolean OEBAIFMNCOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_OEBAIFMNCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_OEBAIFMNCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIJCLLCODKE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IIJCLLCODKE { static constexpr ::std::uintptr_t rva = 0x1754CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIJCLLCODKE"; using Fn = Fn_IIJCLLCODKE; };
    ::System::Boolean IIJCLLCODKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_IIJCLLCODKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_IIJCLLCODKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLDAMFHLMPM) == 0x38, "GLDAMFHLMPM size mismatch");
static_assert(offsetof(GLDAMFHLMPM, OBHKMLEJONI) == 0x10, "GLDAMFHLMPM.OBHKMLEJONI offset mismatch");
static_assert(offsetof(GLDAMFHLMPM, KJALBAODJCH) == 0x18, "GLDAMFHLMPM.KJALBAODJCH offset mismatch");
static_assert(offsetof(GLDAMFHLMPM, CDKOLBHPCIJ) == 0x20, "GLDAMFHLMPM.CDKOLBHPCIJ offset mismatch");
static_assert(offsetof(GLDAMFHLMPM, ECGMNGNAFBI) == 0x28, "GLDAMFHLMPM.ECGMNGNAFBI offset mismatch");
static_assert(offsetof(GLDAMFHLMPM, KDKGDKCKINH) == 0x30, "GLDAMFHLMPM.KDKGDKCKINH offset mismatch");
UNITYSDK_DIAG_POP
