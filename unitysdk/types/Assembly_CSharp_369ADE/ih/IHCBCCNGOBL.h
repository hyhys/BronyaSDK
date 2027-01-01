#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHCBCCNGOBL_CTOR_OFFSET UNITYSDK_OFFSET(0xBD822E0)
#define IHCBCCNGOBL_HCJEKDPGABN_OFFSET UNITYSDK_OFFSET(0xBD82300)
#define IHCBCCNGOBL_GMMDJMOCOPN_OFFSET UNITYSDK_OFFSET(0xBD823D0)
#define IHCBCCNGOBL_GHHNEKPECCA_OFFSET UNITYSDK_OFFSET(0xBD82C30)
#define IHCBCCNGOBL_OEMEMGAJAGB_OFFSET UNITYSDK_OFFSET(0xBD82CC0)
#define IHCBCCNGOBL_JMEGMOMICHD_OFFSET UNITYSDK_OFFSET(0xBD82D50)
#define IHCBCCNGOBL_IHIHDONLODF_OFFSET UNITYSDK_OFFSET(0xBD82DE0)
#define IHCBCCNGOBL_BLPMILFCFBG_OFFSET UNITYSDK_OFFSET(0xBD82E40)
#define IHCBCCNGOBL_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0xBD82ED0)
#define IHCBCCNGOBL_FCMJKECKCEA_OFFSET UNITYSDK_OFFSET(0xBD82B40)
#define IHCBCCNGOBL_FGNDPCDDMMO_OFFSET UNITYSDK_OFFSET(0xBD833C0)

namespace offsets {
struct IHCBCCNGOBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84904u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIFFPCDGGID = 0x10u;
    static constexpr ::std::size_t kField_DEMEBGGDHEH = 0x18u;
    static constexpr ::std::size_t kField_DOIMIHLLDGH = 0x20u;
    static constexpr ::std::size_t kField_GFFCANAAGOJ = 0x28u;
    static constexpr ::std::size_t kField_BGGEFBMCDOH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD822E0u;
    static constexpr ::std::uintptr_t kRva_HCJEKDPGABN = 0xBD82300u;
    static constexpr ::std::uintptr_t kRva_GMMDJMOCOPN = 0xBD823D0u;
    static constexpr ::std::uintptr_t kRva_GHHNEKPECCA = 0xBD82C30u;
    static constexpr ::std::uintptr_t kRva_OEMEMGAJAGB = 0xBD82CC0u;
    static constexpr ::std::uintptr_t kRva_JMEGMOMICHD = 0xBD82D50u;
    static constexpr ::std::uintptr_t kRva_IHIHDONLODF = 0xBD82DE0u;
    static constexpr ::std::uintptr_t kRva_BLPMILFCFBG = 0xBD82E40u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0xBD82ED0u;
    static constexpr ::std::uintptr_t kRva_FCMJKECKCEA = 0xBD82B40u;
    static constexpr ::std::uintptr_t kRva_FGNDPCDDMMO = 0xBD833C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHCBCCNGOBL_TypeDefinitionIndex = 84904u;
#pragma pack(push, 1)
class IHCBCCNGOBL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::IHCBCCNGOBL__u_u_c_u_DisplayClass13_0;
    ::FNHHCDAKILF* JIFFPCDGGID; // 0x10
    ::POIDGGOOMHO* DEMEBGGDHEH; // 0x18
    ::GHGAFIIFPEC* DOIMIHLLDGH; // 0x20
    ::MPHJECLHDKJ* GFFCANAAGOJ; // 0x28
    ::KADPPOJNAOI* BGGEFBMCDOH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MPHJECLHDKJ*, ::FNHHCDAKILF*, ::GHGAFIIFPEC*, ::KADPPOJNAOI*, ::POIDGGOOMHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD822E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MPHJECLHDKJ* a1, ::FNHHCDAKILF* a2, ::GHGAFIIFPEC* a3, ::KADPPOJNAOI* a4, ::POIDGGOOMHO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPHJECLHDKJ*, ::FNHHCDAKILF*, ::GHGAFIIFPEC*, ::KADPPOJNAOI*, ::POIDGGOOMHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HCJEKDPGABN = ::FHOHODHOAIA* (*)(void*, const ::MethodInfo*);
    struct Hook_HCJEKDPGABN { static constexpr ::std::uintptr_t rva = 0xBD82300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCJEKDPGABN"; using Fn = Fn_HCJEKDPGABN; };
    ::FHOHODHOAIA* HCJEKDPGABN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_HCJEKDPGABN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHOHODHOAIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_HCJEKDPGABN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMMDJMOCOPN = ::JCLDKJDFGEI* (*)(void*, ::FHOHODHOAIA*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GMMDJMOCOPN { static constexpr ::std::uintptr_t rva = 0xBD823D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMMDJMOCOPN"; using Fn = Fn_GMMDJMOCOPN; };
    ::JCLDKJDFGEI* GMMDJMOCOPN(::FHOHODHOAIA* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_GMMDJMOCOPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCLDKJDFGEI* (*)(void*, ::FHOHODHOAIA*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_GMMDJMOCOPN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GHHNEKPECCA = ::GPLMLPKBGGE* (*)(void*, ::FHOHODHOAIA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GHHNEKPECCA { static constexpr ::std::uintptr_t rva = 0xBD82C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHHNEKPECCA"; using Fn = Fn_GHHNEKPECCA; };
    ::GPLMLPKBGGE* GHHNEKPECCA(::FHOHODHOAIA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_GHHNEKPECCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::FHOHODHOAIA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_GHHNEKPECCA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OEMEMGAJAGB = ::GPLMLPKBGGE* (*)(void*, ::FHOHODHOAIA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OEMEMGAJAGB { static constexpr ::std::uintptr_t rva = 0xBD82CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEMEMGAJAGB"; using Fn = Fn_OEMEMGAJAGB; };
    ::GPLMLPKBGGE* OEMEMGAJAGB(::FHOHODHOAIA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_OEMEMGAJAGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::FHOHODHOAIA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_OEMEMGAJAGB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMEGMOMICHD = ::GPLMLPKBGGE* (*)(void*, ::FHOHODHOAIA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMEGMOMICHD { static constexpr ::std::uintptr_t rva = 0xBD82D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMEGMOMICHD"; using Fn = Fn_JMEGMOMICHD; };
    ::GPLMLPKBGGE* JMEGMOMICHD(::FHOHODHOAIA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_JMEGMOMICHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::FHOHODHOAIA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_JMEGMOMICHD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IHIHDONLODF = ::System::Boolean (*)(void*, ::FHOHODHOAIA*, const ::MethodInfo*);
    struct Hook_IHIHDONLODF { static constexpr ::std::uintptr_t rva = 0xBD82DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIHDONLODF"; using Fn = Fn_IHIHDONLODF; };
    ::System::Boolean IHIHDONLODF(::FHOHODHOAIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_IHIHDONLODF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FHOHODHOAIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_IHIHDONLODF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLPMILFCFBG = ::GPLMLPKBGGE* (*)(void*, const ::MethodInfo*);
    struct Hook_BLPMILFCFBG { static constexpr ::std::uintptr_t rva = 0xBD82E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLPMILFCFBG"; using Fn = Fn_BLPMILFCFBG; };
    ::GPLMLPKBGGE* BLPMILFCFBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_BLPMILFCFBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_BLPMILFCFBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::Il2CppObject* (*)(void*, ::FHOHODHOAIA*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0xBD82ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::Il2CppObject* OHCJOIANPFG(::FHOHODHOAIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_OHCJOIANPFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FHOHODHOAIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_OHCJOIANPFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCMJKECKCEA = ::GPLMLPKBGGE* (*)(void*, ::APJDGABPDGH*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_FCMJKECKCEA { static constexpr ::std::uintptr_t rva = 0xBD82B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMJKECKCEA"; using Fn = Fn_FCMJKECKCEA; };
    ::GPLMLPKBGGE* FCMJKECKCEA(::APJDGABPDGH* a1, ::GPLMLPKBGGE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_FCMJKECKCEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::APJDGABPDGH*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_FCMJKECKCEA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FGNDPCDDMMO = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FGNDPCDDMMO { static constexpr ::std::uintptr_t rva = 0xBD833C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGNDPCDDMMO"; using Fn = Fn_FGNDPCDDMMO; };
    ::System::UInt32 FGNDPCDDMMO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_FGNDPCDDMMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_FGNDPCDDMMO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHCBCCNGOBL) == 0x38, "IHCBCCNGOBL size mismatch");
static_assert(offsetof(IHCBCCNGOBL, JIFFPCDGGID) == 0x10, "IHCBCCNGOBL.JIFFPCDGGID offset mismatch");
static_assert(offsetof(IHCBCCNGOBL, DEMEBGGDHEH) == 0x18, "IHCBCCNGOBL.DEMEBGGDHEH offset mismatch");
static_assert(offsetof(IHCBCCNGOBL, DOIMIHLLDGH) == 0x20, "IHCBCCNGOBL.DOIMIHLLDGH offset mismatch");
static_assert(offsetof(IHCBCCNGOBL, GFFCANAAGOJ) == 0x28, "IHCBCCNGOBL.GFFCANAAGOJ offset mismatch");
static_assert(offsetof(IHCBCCNGOBL, BGGEFBMCDOH) == 0x30, "IHCBCCNGOBL.BGGEFBMCDOH offset mismatch");
UNITYSDK_DIAG_POP
