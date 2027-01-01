#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlayVideoQTEStageState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlayVideoQTEVideoPrepareState.h"

#define KJJONFIBINM_CTOR_OFFSET UNITYSDK_OFFSET(0xC3EB9A0)
#define KJJONFIBINM_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0xC3EB9B0)
#define KJJONFIBINM_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC3EBC20)
#define KJJONFIBINM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC3EBE70)
#define KJJONFIBINM_IMKMHOFCOEM_OFFSET UNITYSDK_OFFSET(0xC3EBFA0)
#define KJJONFIBINM_EECNDHCCPGM_OFFSET UNITYSDK_OFFSET(0xC3EBFF0)
#define KJJONFIBINM_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC3EC040)
#define KJJONFIBINM_NGPIANHMMHB_OFFSET UNITYSDK_OFFSET(0xC3EBA10)
#define KJJONFIBINM_CJPBLLJANMC_OFFSET UNITYSDK_OFFSET(0xC3EC090)
#define KJJONFIBINM_EGNMELNENAC_OFFSET UNITYSDK_OFFSET(0xC3EBC80)
#define KJJONFIBINM_EPNBCPKMPMJ_OFFSET UNITYSDK_OFFSET(0xC3EC140)
#define KJJONFIBINM_MEAOFOABHKG_OFFSET UNITYSDK_OFFSET(0xC3EC1F0)

namespace offsets {
struct KJJONFIBINM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76162u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x18u;
    static constexpr ::std::size_t kField_CDOJDPKJMEG = 0x1Cu;
    static constexpr ::std::size_t kField_MMCEACFMDLM = 0x20u;
    static constexpr ::std::size_t kField_FFPEAEOANBB = 0x24u;
    static constexpr ::std::size_t kField_EBOACPBMIMF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3EB9A0u;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0xC3EB9B0u;
    static constexpr int kSlot_JIGJDOFEJMI = 4;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC3EBC20u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC3EBE70u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_IMKMHOFCOEM = 0xC3EBFA0u;
    static constexpr int kSlot_IMKMHOFCOEM = 8;
    static constexpr ::std::uintptr_t kRva_EECNDHCCPGM = 0xC3EBFF0u;
    static constexpr int kSlot_EECNDHCCPGM = 9;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC3EC040u;
    static constexpr int kSlot_HFKFNFKIEON = 7;
    static constexpr ::std::uintptr_t kRva_NGPIANHMMHB = 0xC3EBA10u;
    static constexpr ::std::uintptr_t kRva_CJPBLLJANMC = 0xC3EC090u;
    static constexpr ::std::uintptr_t kRva_EGNMELNENAC = 0xC3EBC80u;
    static constexpr ::std::uintptr_t kRva_EPNBCPKMPMJ = 0xC3EC140u;
    static constexpr ::std::uintptr_t kRva_MEAOFOABHKG = 0xC3EC1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJJONFIBINM_TypeDefinitionIndex = 76162u;
#pragma pack(push, 1)
class KJJONFIBINM : public ::Il2CppObject {
public:
    ::AGOAPPMIPPG* EEFMDEHLLFI; // 0x10
    ::RPG::Client::PlayVideoQTEStageState DLNIGFGLPLJ; // 0x18
    ::System::UInt32 CDOJDPKJMEG; // 0x1C
    ::RPG::Client::PlayVideoQTEVideoPrepareState MMCEACFMDLM; // 0x20
    ::System::Single FFPEAEOANBB; // 0x24
    ::System::Boolean EBOACPBMIMF; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AGOAPPMIPPG*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3EB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AGOAPPMIPPG* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGOAPPMIPPG*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0xC3EB9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JIGJDOFEJMI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC3EBC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC3EBE70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IMKMHOFCOEM = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IMKMHOFCOEM { static constexpr ::std::uintptr_t rva = 0xC3EBFA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IMKMHOFCOEM"; using Fn = Fn_IMKMHOFCOEM; };
    ::System::Boolean IMKMHOFCOEM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_IMKMHOFCOEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_IMKMHOFCOEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IMKMHOFCOEM(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EECNDHCCPGM = ::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_EECNDHCCPGM { static constexpr ::std::uintptr_t rva = 0xC3EBFF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EECNDHCCPGM"; using Fn = Fn_EECNDHCCPGM; };
    ::System::Boolean EECNDHCCPGM(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_EECNDHCCPGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_EECNDHCCPGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EECNDHCCPGM(::System::Single* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC3EC040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NGPIANHMMHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGPIANHMMHB { static constexpr ::std::uintptr_t rva = 0xC3EBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGPIANHMMHB"; using Fn = Fn_NGPIANHMMHB; };
    ::System::Void NGPIANHMMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_NGPIANHMMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_NGPIANHMMHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJPBLLJANMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJPBLLJANMC { static constexpr ::std::uintptr_t rva = 0xC3EC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJPBLLJANMC"; using Fn = Fn_CJPBLLJANMC; };
    ::System::Void CJPBLLJANMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_CJPBLLJANMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_CJPBLLJANMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGNMELNENAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGNMELNENAC { static constexpr ::std::uintptr_t rva = 0xC3EBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMELNENAC"; using Fn = Fn_EGNMELNENAC; };
    ::System::Void EGNMELNENAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_EGNMELNENAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_EGNMELNENAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPNBCPKMPMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPNBCPKMPMJ { static constexpr ::std::uintptr_t rva = 0xC3EC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNBCPKMPMJ"; using Fn = Fn_EPNBCPKMPMJ; };
    ::System::Void EPNBCPKMPMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_EPNBCPKMPMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_EPNBCPKMPMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEAOFOABHKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEAOFOABHKG { static constexpr ::std::uintptr_t rva = 0xC3EC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEAOFOABHKG"; using Fn = Fn_MEAOFOABHKG; };
    ::System::Void MEAOFOABHKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJJONFIBINM_MEAOFOABHKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJJONFIBINM_MEAOFOABHKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJJONFIBINM) == 0x30, "KJJONFIBINM size mismatch");
static_assert(offsetof(KJJONFIBINM, EEFMDEHLLFI) == 0x10, "KJJONFIBINM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KJJONFIBINM, DLNIGFGLPLJ) == 0x18, "KJJONFIBINM.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(KJJONFIBINM, CDOJDPKJMEG) == 0x1C, "KJJONFIBINM.CDOJDPKJMEG offset mismatch");
static_assert(offsetof(KJJONFIBINM, MMCEACFMDLM) == 0x20, "KJJONFIBINM.MMCEACFMDLM offset mismatch");
static_assert(offsetof(KJJONFIBINM, FFPEAEOANBB) == 0x24, "KJJONFIBINM.FFPEAEOANBB offset mismatch");
static_assert(offsetof(KJJONFIBINM, EBOACPBMIMF) == 0x28, "KJJONFIBINM.EBOACPBMIMF offset mismatch");
UNITYSDK_DIAG_POP
