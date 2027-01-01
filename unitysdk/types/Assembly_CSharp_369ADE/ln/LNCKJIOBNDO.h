#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNCKJIOBNDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A0E20)
#define LNCKJIOBNDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7A0F40)
#define LNCKJIOBNDO_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xC7A1090)
#define LNCKJIOBNDO_ENCBIGCDNBJ_OFFSET UNITYSDK_OFFSET(0xC7A11A0)
#define LNCKJIOBNDO_MDFPGKLLNAD_OFFSET UNITYSDK_OFFSET(0xC7A1440)
#define LNCKJIOBNDO_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0xC7A0EA0)
#define LNCKJIOBNDO_CMKNJADHJAC_OFFSET UNITYSDK_OFFSET(0xC7A1100)
#define LNCKJIOBNDO_CMGACFNPNMK_OFFSET UNITYSDK_OFFSET(0xC7A1840)
#define LNCKJIOBNDO_BJEMCLKDPID_OFFSET UNITYSDK_OFFSET(0xC7A1BB0)
#define LNCKJIOBNDO_PCIOHNIEDEM_OFFSET UNITYSDK_OFFSET(0xC7A1640)

namespace offsets {
struct LNCKJIOBNDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71441u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDDJDLHBFFP = 0x10u;
    static constexpr ::std::size_t kField_OKPGBBMKBIC = 0x18u;
    static constexpr ::std::size_t kField_LGLKJEPJNGL = 0x20u;
    static constexpr ::std::size_t kField_IMEGHKJFFCI = 0x28u;
    static constexpr ::std::size_t kField_KJPIGKGMKFG = 0x29u;
    static constexpr ::std::size_t kField_JLDIMMHNCFK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A0E20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7A0F40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xC7A1090u;
    static constexpr ::std::uintptr_t kRva_ENCBIGCDNBJ = 0xC7A11A0u;
    static constexpr ::std::uintptr_t kRva_MDFPGKLLNAD = 0xC7A1440u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0xC7A0EA0u;
    static constexpr ::std::uintptr_t kRva_CMKNJADHJAC = 0xC7A1100u;
    static constexpr ::std::uintptr_t kRva_CMGACFNPNMK = 0xC7A1840u;
    static constexpr ::std::uintptr_t kRva_BJEMCLKDPID = 0xC7A1BB0u;
    static constexpr ::std::uintptr_t kRva_PCIOHNIEDEM = 0xC7A1640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNCKJIOBNDO_TypeDefinitionIndex = 71441u;
#pragma pack(push, 1)
class LNCKJIOBNDO : public ::Il2CppObject {
public:
    ::Il2CppList<::NCGGFMLOPHB*>* CDDJDLHBFFP; // 0x10
    ::Il2CppObject* OKPGBBMKBIC; // 0x18
    ::PGGLHFNEMCN* LGLKJEPJNGL; // 0x20
    ::System::Boolean IMEGHKJFFCI; // 0x28
    ::System::Boolean KJPIGKGMKFG; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Single JLDIMMHNCFK; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKJIOBNDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKJIOBNDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7A0F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKJIOBNDO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKJIOBNDO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xC7A1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKJIOBNDO_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKJIOBNDO_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENCBIGCDNBJ = ::System::Void (*)(void*, ::RPG::Client::MonoEmoPlayableGraph*, const ::MethodInfo*);
    struct Hook_ENCBIGCDNBJ { static constexpr ::std::uintptr_t rva = 0xC7A11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENCBIGCDNBJ"; using Fn = Fn_ENCBIGCDNBJ; };
    ::System::Void ENCBIGCDNBJ(::RPG::Client::MonoEmoPlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKJIOBNDO_ENCBIGCDNBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEmoPlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKJIOBNDO_ENCBIGCDNBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDFPGKLLNAD = ::System::Void (*)(void*, ::RPG::Client::MonoEmoPlayableGraph*, const ::MethodInfo*);
    struct Hook_MDFPGKLLNAD { static constexpr ::std::uintptr_t rva = 0xC7A1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDFPGKLLNAD"; using Fn = Fn_MDFPGKLLNAD; };
    ::System::Void MDFPGKLLNAD(::RPG::Client::MonoEmoPlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKJIOBNDO_MDFPGKLLNAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEmoPlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKJIOBNDO_MDFPGKLLNAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0xC7A0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKJIOBNDO_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKJIOBNDO_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMKNJADHJAC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CMKNJADHJAC { static constexpr ::std::uintptr_t rva = 0xC7A1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMKNJADHJAC"; using Fn = Fn_CMKNJADHJAC; };
    ::System::Void CMKNJADHJAC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKJIOBNDO_CMKNJADHJAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKJIOBNDO_CMKNJADHJAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMGACFNPNMK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CMGACFNPNMK { static constexpr ::std::uintptr_t rva = 0xC7A1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMGACFNPNMK"; using Fn = Fn_CMGACFNPNMK; };
    ::System::Void CMGACFNPNMK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKJIOBNDO_CMGACFNPNMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKJIOBNDO_CMGACFNPNMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJEMCLKDPID = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BJEMCLKDPID { static constexpr ::std::uintptr_t rva = 0xC7A1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEMCLKDPID"; using Fn = Fn_BJEMCLKDPID; };
    ::System::Void BJEMCLKDPID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKJIOBNDO_BJEMCLKDPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKJIOBNDO_BJEMCLKDPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCIOHNIEDEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCIOHNIEDEM { static constexpr ::std::uintptr_t rva = 0xC7A1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCIOHNIEDEM"; using Fn = Fn_PCIOHNIEDEM; };
    ::System::Void PCIOHNIEDEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKJIOBNDO_PCIOHNIEDEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKJIOBNDO_PCIOHNIEDEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNCKJIOBNDO) == 0x30, "LNCKJIOBNDO size mismatch");
static_assert(offsetof(LNCKJIOBNDO, CDDJDLHBFFP) == 0x10, "LNCKJIOBNDO.CDDJDLHBFFP offset mismatch");
static_assert(offsetof(LNCKJIOBNDO, OKPGBBMKBIC) == 0x18, "LNCKJIOBNDO.OKPGBBMKBIC offset mismatch");
static_assert(offsetof(LNCKJIOBNDO, LGLKJEPJNGL) == 0x20, "LNCKJIOBNDO.LGLKJEPJNGL offset mismatch");
static_assert(offsetof(LNCKJIOBNDO, IMEGHKJFFCI) == 0x28, "LNCKJIOBNDO.IMEGHKJFFCI offset mismatch");
static_assert(offsetof(LNCKJIOBNDO, KJPIGKGMKFG) == 0x29, "LNCKJIOBNDO.KJPIGKGMKFG offset mismatch");
static_assert(offsetof(LNCKJIOBNDO, JLDIMMHNCFK) == 0x2C, "LNCKJIOBNDO.JLDIMMHNCFK offset mismatch");
UNITYSDK_DIAG_POP
