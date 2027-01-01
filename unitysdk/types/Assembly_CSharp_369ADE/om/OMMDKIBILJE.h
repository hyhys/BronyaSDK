#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMMDKIBILJE_CTOR_OFFSET UNITYSDK_OFFSET(0xD0326E0)
#define OMMDKIBILJE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD031FB0)
#define OMMDKIBILJE_HDJNPKECCBA_OFFSET UNITYSDK_OFFSET(0xD032000)
#define OMMDKIBILJE_FALGOMLIJPD_OFFSET UNITYSDK_OFFSET(0xD032080)
#define OMMDKIBILJE_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xD0323D0)
#define OMMDKIBILJE_CBDLIGEAGDB_OFFSET UNITYSDK_OFFSET(0xD032420)
#define OMMDKIBILJE_ILOLOFNOGCF_OFFSET UNITYSDK_OFFSET(0xD032470)
#define OMMDKIBILJE_KLGKGCEDHFD_OFFSET UNITYSDK_OFFSET(0xD0324C0)
#define OMMDKIBILJE_MAHAKPKKMKI_OFFSET UNITYSDK_OFFSET(0xD0322F0)
#define OMMDKIBILJE_KBGENAFOKPP_OFFSET UNITYSDK_OFFSET(0xD032510)
#define OMMDKIBILJE_NIFIPONFFJE_OFFSET UNITYSDK_OFFSET(0xD0325F0)
#define OMMDKIBILJE_BKDBDFGDBLE_OFFSET UNITYSDK_OFFSET(0xD0326D0)

namespace offsets {
struct OMMDKIBILJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55837u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKLDBNHJLEN = 0x10u;
    static constexpr ::std::size_t kField_FCNHHFDCBPH = 0x18u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x1Cu;
    static constexpr ::std::size_t kField_GMIGKJLFGGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0326E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD031FB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HDJNPKECCBA = 0xD032000u;
    static constexpr ::std::uintptr_t kRva_FALGOMLIJPD = 0xD032080u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xD0323D0u;
    static constexpr ::std::uintptr_t kRva_CBDLIGEAGDB = 0xD032420u;
    static constexpr ::std::uintptr_t kRva_ILOLOFNOGCF = 0xD032470u;
    static constexpr ::std::uintptr_t kRva_KLGKGCEDHFD = 0xD0324C0u;
    static constexpr int kSlot_KLGKGCEDHFD = 6;
    static constexpr ::std::uintptr_t kRva_MAHAKPKKMKI = 0xD0322F0u;
    static constexpr ::std::uintptr_t kRva_KBGENAFOKPP = 0xD032510u;
    static constexpr ::std::uintptr_t kRva_NIFIPONFFJE = 0xD0325F0u;
    static constexpr ::std::uintptr_t kRva_BKDBDFGDBLE = 0xD0326D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMMDKIBILJE_TypeDefinitionIndex = 55837u;
#pragma pack(push, 1)
class OMMDKIBILJE : public ::Il2CppObject {
public:
    ::System::Action* HKLDBNHJLEN; // 0x10
    ::System::Single FCNHHFDCBPH; // 0x18
    ::System::Single AIKAPJELHNK; // 0x1C
    ::System::Single GMIGKJLFGGI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0326E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD031FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HDJNPKECCBA = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HDJNPKECCBA { static constexpr ::std::uintptr_t rva = 0xD032000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDJNPKECCBA"; using Fn = Fn_HDJNPKECCBA; };
    ::System::Void HDJNPKECCBA(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_HDJNPKECCBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_HDJNPKECCBA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FALGOMLIJPD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FALGOMLIJPD { static constexpr ::std::uintptr_t rva = 0xD032080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FALGOMLIJPD"; using Fn = Fn_FALGOMLIJPD; };
    ::System::Void FALGOMLIJPD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_FALGOMLIJPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_FALGOMLIJPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xD0323D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Single MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBDLIGEAGDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBDLIGEAGDB { static constexpr ::std::uintptr_t rva = 0xD032420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDLIGEAGDB"; using Fn = Fn_CBDLIGEAGDB; };
    ::System::Void CBDLIGEAGDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_CBDLIGEAGDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_CBDLIGEAGDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILOLOFNOGCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILOLOFNOGCF { static constexpr ::std::uintptr_t rva = 0xD032470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILOLOFNOGCF"; using Fn = Fn_ILOLOFNOGCF; };
    ::System::Void ILOLOFNOGCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_ILOLOFNOGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_ILOLOFNOGCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLGKGCEDHFD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KLGKGCEDHFD { static constexpr ::std::uintptr_t rva = 0xD0324C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KLGKGCEDHFD"; using Fn = Fn_KLGKGCEDHFD; };
    ::System::Single KLGKGCEDHFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_KLGKGCEDHFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_KLGKGCEDHFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_KLGKGCEDHFD() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MAHAKPKKMKI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MAHAKPKKMKI { static constexpr ::std::uintptr_t rva = 0xD0322F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAHAKPKKMKI"; using Fn = Fn_MAHAKPKKMKI; };
    ::System::Boolean MAHAKPKKMKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_MAHAKPKKMKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_MAHAKPKKMKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBGENAFOKPP = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KBGENAFOKPP { static constexpr ::std::uintptr_t rva = 0xD032510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGENAFOKPP"; using Fn = Fn_KBGENAFOKPP; };
    ::System::Boolean KBGENAFOKPP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_KBGENAFOKPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_KBGENAFOKPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIFIPONFFJE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NIFIPONFFJE { static constexpr ::std::uintptr_t rva = 0xD0325F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFIPONFFJE"; using Fn = Fn_NIFIPONFFJE; };
    ::System::Boolean NIFIPONFFJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_NIFIPONFFJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_NIFIPONFFJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKDBDFGDBLE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BKDBDFGDBLE { static constexpr ::std::uintptr_t rva = 0xD0326D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKDBDFGDBLE"; using Fn = Fn_BKDBDFGDBLE; };
    ::System::Single BKDBDFGDBLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMDKIBILJE_BKDBDFGDBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMDKIBILJE_BKDBDFGDBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMMDKIBILJE) == 0x28, "OMMDKIBILJE size mismatch");
static_assert(offsetof(OMMDKIBILJE, HKLDBNHJLEN) == 0x10, "OMMDKIBILJE.HKLDBNHJLEN offset mismatch");
static_assert(offsetof(OMMDKIBILJE, FCNHHFDCBPH) == 0x18, "OMMDKIBILJE.FCNHHFDCBPH offset mismatch");
static_assert(offsetof(OMMDKIBILJE, AIKAPJELHNK) == 0x1C, "OMMDKIBILJE.AIKAPJELHNK offset mismatch");
static_assert(offsetof(OMMDKIBILJE, GMIGKJLFGGI) == 0x20, "OMMDKIBILJE.GMIGKJLFGGI offset mismatch");
UNITYSDK_DIAG_POP
