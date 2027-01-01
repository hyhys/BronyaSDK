#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOMDNNNKFKE_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA8300)
#define EOMDNNNKFKE_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x16FA8400)
#define EOMDNNNKFKE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16FA9510)
#define EOMDNNNKFKE_DHBJIMBGNDP_OFFSET UNITYSDK_OFFSET(0x16FA8AA0)
#define EOMDNNNKFKE_OBFPHHKJDIN_OFFSET UNITYSDK_OFFSET(0x16FA9A90)
#define EOMDNNNKFKE_FICIIJPJALO_OFFSET UNITYSDK_OFFSET(0x16FA9BA0)
#define EOMDNNNKFKE_GBILLENJIEF_OFFSET UNITYSDK_OFFSET(0x16FA9D60)
#define EOMDNNNKFKE_ANPDFDKEHIB_OFFSET UNITYSDK_OFFSET(0x16FA8590)
#define EOMDNNNKFKE_KICEJDGKNDP_OFFSET UNITYSDK_OFFSET(0x16FAB100)
#define EOMDNNNKFKE_KFICGOMMHPD_OFFSET UNITYSDK_OFFSET(0x16FAAC10)
#define EOMDNNNKFKE_JHOPNMDLOHH_OFFSET UNITYSDK_OFFSET(0x16FAB1D0)
#define EOMDNNNKFKE_PNPALALADPE_OFFSET UNITYSDK_OFFSET(0x16FAA590)
#define EOMDNNNKFKE_OLODBNGIJII_OFFSET UNITYSDK_OFFSET(0x16FAAAB0)
#define EOMDNNNKFKE_LMLNKBABILC_OFFSET UNITYSDK_OFFSET(0x16FA9DD0)
#define EOMDNNNKFKE_OGOMJGAODLK_OFFSET UNITYSDK_OFFSET(0x16FA95E0)

namespace offsets {
struct EOMDNNNKFKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62855u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOBILOKIAJP = 0x10u;
    static constexpr ::std::size_t kField_PLFGOALIDGC = 0x18u;
    static constexpr ::std::size_t kField_KJDLMJNGFAN = 0x20u;
    static constexpr ::std::size_t kField_OFDPLBGNAMI = 0x28u;
    static constexpr ::std::size_t kField_AFIBMAJKJDP = 0x30u;
    static constexpr ::std::size_t kField_GOCJPECCDMD = 0x38u;
    static constexpr ::std::size_t kField_LDEIAPECBPM = 0x40u;
    static constexpr ::std::size_t kField_IJGHBCENNEM = 0x48u;
    static constexpr ::std::size_t kField_EBCDEGEKGDG = 0x4Cu;
    static constexpr ::std::size_t kField_OAMIIFMFEIE = 0x4Du;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x4Eu;
    static constexpr ::std::size_t kField_JBEIJAGHAFL = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA8300u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0x16FA8400u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16FA9510u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DHBJIMBGNDP = 0x16FA8AA0u;
    static constexpr ::std::uintptr_t kRva_OBFPHHKJDIN = 0x16FA9A90u;
    static constexpr ::std::uintptr_t kRva_FICIIJPJALO = 0x16FA9BA0u;
    static constexpr ::std::uintptr_t kRva_GBILLENJIEF = 0x16FA9D60u;
    static constexpr ::std::uintptr_t kRva_ANPDFDKEHIB = 0x16FA8590u;
    static constexpr ::std::uintptr_t kRva_KICEJDGKNDP = 0x16FAB100u;
    static constexpr ::std::uintptr_t kRva_KFICGOMMHPD = 0x16FAAC10u;
    static constexpr ::std::uintptr_t kRva_JHOPNMDLOHH = 0x16FAB1D0u;
    static constexpr ::std::uintptr_t kRva_PNPALALADPE = 0x16FAA590u;
    static constexpr ::std::uintptr_t kRva_OLODBNGIJII = 0x16FAAAB0u;
    static constexpr ::std::uintptr_t kRva_LMLNKBABILC = 0x16FA9DD0u;
    static constexpr ::std::uintptr_t kRva_OGOMJGAODLK = 0x16FA95E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOMDNNNKFKE_TypeDefinitionIndex = 62855u;
#pragma pack(push, 1)
class EOMDNNNKFKE : public ::Il2CppObject {
public:
    using u_u_c = ::EOMDNNNKFKE__u_u_c;
    ::RPG::Client::PetMarble::PetMarbleTeamEditController* MOBILOKIAJP; // 0x10
    ::PIBJCFPDDGM* PLFGOALIDGC; // 0x18
    ::GFHCKBHCNDF* KJDLMJNGFAN; // 0x20
    ::GFHCKBHCNDF* OFDPLBGNAMI; // 0x28
    ::Il2CppObject* AFIBMAJKJDP; // 0x30
    ::RPG::GameCore::PetMarbleGameConfig* GOCJPECCDMD; // 0x38
    ::PLHAEBMKIFA* LDEIAPECBPM; // 0x40
    ::System::UInt32 IJGHBCENNEM; // 0x48
    ::System::Boolean EBCDEGEKGDG; // 0x4C
    ::System::Boolean OAMIIFMFEIE; // 0x4D
    ::System::Boolean GFAMGLFOMGI; // 0x4E
    ::std::uint8_t _pad_0x4F[0x1];
    ::System::Int32 JBEIJAGHAFL; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GFHCKBHCNDF*, ::PLHAEBMKIFA*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GFHCKBHCNDF* a1, ::PLHAEBMKIFA* a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFHCKBHCNDF*, ::PLHAEBMKIFA*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0x16FA8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::System::Boolean FHLALJENMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_FHLALJENMHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_FHLALJENMHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16FA9510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHBJIMBGNDP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DHBJIMBGNDP { static constexpr ::std::uintptr_t rva = 0x16FA8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBJIMBGNDP"; using Fn = Fn_DHBJIMBGNDP; };
    ::System::Boolean DHBJIMBGNDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_DHBJIMBGNDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_DHBJIMBGNDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBFPHHKJDIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBFPHHKJDIN { static constexpr ::std::uintptr_t rva = 0x16FA9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFPHHKJDIN"; using Fn = Fn_OBFPHHKJDIN; };
    ::System::Void OBFPHHKJDIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_OBFPHHKJDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_OBFPHHKJDIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FICIIJPJALO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FICIIJPJALO { static constexpr ::std::uintptr_t rva = 0x16FA9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FICIIJPJALO"; using Fn = Fn_FICIIJPJALO; };
    ::System::Void FICIIJPJALO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_FICIIJPJALO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_FICIIJPJALO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBILLENJIEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBILLENJIEF { static constexpr ::std::uintptr_t rva = 0x16FA9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBILLENJIEF"; using Fn = Fn_GBILLENJIEF; };
    ::System::Void GBILLENJIEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_GBILLENJIEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_GBILLENJIEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANPDFDKEHIB = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ANPDFDKEHIB { static constexpr ::std::uintptr_t rva = 0x16FA8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPDFDKEHIB"; using Fn = Fn_ANPDFDKEHIB; };
    ::System::Boolean ANPDFDKEHIB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_ANPDFDKEHIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_ANPDFDKEHIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KICEJDGKNDP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KICEJDGKNDP { static constexpr ::std::uintptr_t rva = 0x16FAB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KICEJDGKNDP"; using Fn = Fn_KICEJDGKNDP; };
    ::System::Void KICEJDGKNDP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_KICEJDGKNDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_KICEJDGKNDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFICGOMMHPD = ::ODHFCEALPFN* (*)(::GFHCKBHCNDF*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KFICGOMMHPD { static constexpr ::std::uintptr_t rva = 0x16FAAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFICGOMMHPD"; using Fn = Fn_KFICGOMMHPD; };
    static ::ODHFCEALPFN* KFICGOMMHPD(::GFHCKBHCNDF* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_KFICGOMMHPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODHFCEALPFN* (*)(::GFHCKBHCNDF*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_KFICGOMMHPD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JHOPNMDLOHH = ::ODLEEMAALIP* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_JHOPNMDLOHH { static constexpr ::std::uintptr_t rva = 0x16FAB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHOPNMDLOHH"; using Fn = Fn_JHOPNMDLOHH; };
    static ::ODLEEMAALIP* JHOPNMDLOHH(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_JHOPNMDLOHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODLEEMAALIP* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_JHOPNMDLOHH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PNPALALADPE = ::System::Void (*)(::GFHCKBHCNDF*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PNPALALADPE { static constexpr ::std::uintptr_t rva = 0x16FAA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNPALALADPE"; using Fn = Fn_PNPALALADPE; };
    static ::System::Void PNPALALADPE(::GFHCKBHCNDF* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_PNPALALADPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GFHCKBHCNDF*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_PNPALALADPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OLODBNGIJII = ::System::Void (*)(::GFHCKBHCNDF**, const ::MethodInfo*);
    struct Hook_OLODBNGIJII { static constexpr ::std::uintptr_t rva = 0x16FAAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLODBNGIJII"; using Fn = Fn_OLODBNGIJII; };
    static ::System::Void OLODBNGIJII(::GFHCKBHCNDF** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_OLODBNGIJII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GFHCKBHCNDF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_OLODBNGIJII_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LMLNKBABILC = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMLNKBABILC { static constexpr ::std::uintptr_t rva = 0x16FA9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMLNKBABILC"; using Fn = Fn_LMLNKBABILC; };
    static ::Il2CppObject* LMLNKBABILC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_LMLNKBABILC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_LMLNKBABILC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OGOMJGAODLK = ::System::UInt32 (*)(::GFHCKBHCNDF*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OGOMJGAODLK { static constexpr ::std::uintptr_t rva = 0x16FA95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGOMJGAODLK"; using Fn = Fn_OGOMJGAODLK; };
    static ::System::UInt32 OGOMJGAODLK(::GFHCKBHCNDF* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOMDNNNKFKE_OGOMJGAODLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::GFHCKBHCNDF*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOMDNNNKFKE_OGOMJGAODLK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOMDNNNKFKE) == 0x58, "EOMDNNNKFKE size mismatch");
static_assert(offsetof(EOMDNNNKFKE, MOBILOKIAJP) == 0x10, "EOMDNNNKFKE.MOBILOKIAJP offset mismatch");
static_assert(offsetof(EOMDNNNKFKE, PLFGOALIDGC) == 0x18, "EOMDNNNKFKE.PLFGOALIDGC offset mismatch");
static_assert(offsetof(EOMDNNNKFKE, KJDLMJNGFAN) == 0x20, "EOMDNNNKFKE.KJDLMJNGFAN offset mismatch");
static_assert(offsetof(EOMDNNNKFKE, OFDPLBGNAMI) == 0x28, "EOMDNNNKFKE.OFDPLBGNAMI offset mismatch");
static_assert(offsetof(EOMDNNNKFKE, AFIBMAJKJDP) == 0x30, "EOMDNNNKFKE.AFIBMAJKJDP offset mismatch");
static_assert(offsetof(EOMDNNNKFKE, GOCJPECCDMD) == 0x38, "EOMDNNNKFKE.GOCJPECCDMD offset mismatch");
static_assert(offsetof(EOMDNNNKFKE, LDEIAPECBPM) == 0x40, "EOMDNNNKFKE.LDEIAPECBPM offset mismatch");
static_assert(offsetof(EOMDNNNKFKE, IJGHBCENNEM) == 0x48, "EOMDNNNKFKE.IJGHBCENNEM offset mismatch");
static_assert(offsetof(EOMDNNNKFKE, EBCDEGEKGDG) == 0x4C, "EOMDNNNKFKE.EBCDEGEKGDG offset mismatch");
static_assert(offsetof(EOMDNNNKFKE, OAMIIFMFEIE) == 0x4D, "EOMDNNNKFKE.OAMIIFMFEIE offset mismatch");
static_assert(offsetof(EOMDNNNKFKE, GFAMGLFOMGI) == 0x4E, "EOMDNNNKFKE.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(EOMDNNNKFKE, JBEIJAGHAFL) == 0x50, "EOMDNNNKFKE.JBEIJAGHAFL offset mismatch");
UNITYSDK_DIAG_POP
