#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEMOEKHIFNN_CTOR_OFFSET UNITYSDK_OFFSET(0x162D7780)
#define EEMOEKHIFNN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162D78D0)
#define EEMOEKHIFNN_MDAIKMFPPLG_OFFSET UNITYSDK_OFFSET(0x162D7960)
#define EEMOEKHIFNN_CHMMPHLBLGK_OFFSET UNITYSDK_OFFSET(0x162D7A80)
#define EEMOEKHIFNN_PMFGMIBNFEO_OFFSET UNITYSDK_OFFSET(0x162D7DF0)
#define EEMOEKHIFNN_DHLHOPFFAJM_OFFSET UNITYSDK_OFFSET(0x162D7EA0)
#define EEMOEKHIFNN_PIOBKHJFFFK_OFFSET UNITYSDK_OFFSET(0x162D7F00)
#define EEMOEKHIFNN_FEIHGKFLMGL_OFFSET UNITYSDK_OFFSET(0x162D7FA0)
#define EEMOEKHIFNN_NIAEFEOCEAB_OFFSET UNITYSDK_OFFSET(0x162D7AD0)
#define EEMOEKHIFNN_GOBDPGIPEAB_OFFSET UNITYSDK_OFFSET(0x162D81A0)
#define EEMOEKHIFNN_IJEBMBAGOJB_OFFSET UNITYSDK_OFFSET(0x162D8040)
#define EEMOEKHIFNN_TRACKFIGHT_B_2_0_OFFSET UNITYSDK_OFFSET(0x162D8310)

namespace offsets {
struct EEMOEKHIFNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85470u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x20u;
    static constexpr ::std::size_t kField_FHNOJKDIFHL = 0x28u;
    static constexpr ::std::size_t kField_OAKPOBHKJJC = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162D7780u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x162D78D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MDAIKMFPPLG = 0x162D7960u;
    static constexpr ::std::uintptr_t kRva_CHMMPHLBLGK = 0x162D7A80u;
    static constexpr ::std::uintptr_t kRva_PMFGMIBNFEO = 0x162D7DF0u;
    static constexpr ::std::uintptr_t kRva_DHLHOPFFAJM = 0x162D7EA0u;
    static constexpr ::std::uintptr_t kRva_PIOBKHJFFFK = 0x162D7F00u;
    static constexpr ::std::uintptr_t kRva_FEIHGKFLMGL = 0x162D7FA0u;
    static constexpr ::std::uintptr_t kRva_NIAEFEOCEAB = 0x162D7AD0u;
    static constexpr ::std::uintptr_t kRva_GOBDPGIPEAB = 0x162D81A0u;
    static constexpr ::std::uintptr_t kRva_IJEBMBAGOJB = 0x162D8040u;
    static constexpr ::std::uintptr_t kRva_m_TrackFight_b_u_2_0 = 0x162D8310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEMOEKHIFNN_TypeDefinitionIndex = 85470u;
#pragma pack(push, 1)
class EEMOEKHIFNN : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::FJCPGIHOMCN* LBNAGLIGKIO; // 0x18
    ::GNDPHNBIDJJ* MJHHLOPFDNK; // 0x20
    ::System::UInt32 FHNOJKDIFHL; // 0x28
    ::System::UInt32 OAKPOBHKJJC; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJCPGIHOMCN*, ::GNDPHNBIDJJ*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162D7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJCPGIHOMCN* a1, ::GNDPHNBIDJJ* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJCPGIHOMCN*, ::GNDPHNBIDJJ*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x162D78D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MDAIKMFPPLG = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MDAIKMFPPLG { static constexpr ::std::uintptr_t rva = 0x162D7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDAIKMFPPLG"; using Fn = Fn_MDAIKMFPPLG; };
    ::RPG::Client::Promises::IPromise* MDAIKMFPPLG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_MDAIKMFPPLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_MDAIKMFPPLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHMMPHLBLGK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CHMMPHLBLGK { static constexpr ::std::uintptr_t rva = 0x162D7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMMPHLBLGK"; using Fn = Fn_CHMMPHLBLGK; };
    ::System::Void CHMMPHLBLGK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_CHMMPHLBLGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_CHMMPHLBLGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMFGMIBNFEO = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PMFGMIBNFEO { static constexpr ::std::uintptr_t rva = 0x162D7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFGMIBNFEO"; using Fn = Fn_PMFGMIBNFEO; };
    ::System::UInt32 PMFGMIBNFEO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_PMFGMIBNFEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_PMFGMIBNFEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHLHOPFFAJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHLHOPFFAJM { static constexpr ::std::uintptr_t rva = 0x162D7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLHOPFFAJM"; using Fn = Fn_DHLHOPFFAJM; };
    ::System::Void DHLHOPFFAJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_DHLHOPFFAJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_DHLHOPFFAJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIOBKHJFFFK = ::System::Void (*)(void*, ::MEDFLBNBFGD*, const ::MethodInfo*);
    struct Hook_PIOBKHJFFFK { static constexpr ::std::uintptr_t rva = 0x162D7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOBKHJFFFK"; using Fn = Fn_PIOBKHJFFFK; };
    ::System::Void PIOBKHJFFFK(::MEDFLBNBFGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_PIOBKHJFFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEDFLBNBFGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_PIOBKHJFFFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEIHGKFLMGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIHGKFLMGL { static constexpr ::std::uintptr_t rva = 0x162D7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIHGKFLMGL"; using Fn = Fn_FEIHGKFLMGL; };
    ::System::Void FEIHGKFLMGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_FEIHGKFLMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_FEIHGKFLMGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIAEFEOCEAB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIAEFEOCEAB { static constexpr ::std::uintptr_t rva = 0x162D7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIAEFEOCEAB"; using Fn = Fn_NIAEFEOCEAB; };
    ::System::Void NIAEFEOCEAB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_NIAEFEOCEAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_NIAEFEOCEAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOBDPGIPEAB = ::System::UInt32 (*)(::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, const ::MethodInfo*);
    struct Hook_GOBDPGIPEAB { static constexpr ::std::uintptr_t rva = 0x162D81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOBDPGIPEAB"; using Fn = Fn_GOBDPGIPEAB; };
    static ::System::UInt32 GOBDPGIPEAB(::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_GOBDPGIPEAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_GOBDPGIPEAB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IJEBMBAGOJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJEBMBAGOJB { static constexpr ::std::uintptr_t rva = 0x162D8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEBMBAGOJB"; using Fn = Fn_IJEBMBAGOJB; };
    ::System::Void IJEBMBAGOJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_IJEBMBAGOJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_IJEBMBAGOJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrackFight_b_u_2_0 = ::System::Void (*)(void*, ::FNHBHPDJACF*, const ::MethodInfo*);
    struct Hook_m_TrackFight_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x162D8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TrackFight>b__2_0"; using Fn = Fn_m_TrackFight_b_u_2_0; };
    ::System::Void m_TrackFight_b_u_2_0(::FNHBHPDJACF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMOEKHIFNN_TRACKFIGHT_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNHBHPDJACF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMOEKHIFNN_TRACKFIGHT_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEMOEKHIFNN) == 0x30, "EEMOEKHIFNN size mismatch");
static_assert(offsetof(EEMOEKHIFNN, GJALMBBNNOF) == 0x10, "EEMOEKHIFNN.GJALMBBNNOF offset mismatch");
static_assert(offsetof(EEMOEKHIFNN, LBNAGLIGKIO) == 0x18, "EEMOEKHIFNN.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(EEMOEKHIFNN, MJHHLOPFDNK) == 0x20, "EEMOEKHIFNN.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(EEMOEKHIFNN, FHNOJKDIFHL) == 0x28, "EEMOEKHIFNN.FHNOJKDIFHL offset mismatch");
static_assert(offsetof(EEMOEKHIFNN, OAKPOBHKJJC) == 0x2C, "EEMOEKHIFNN.OAKPOBHKJJC offset mismatch");
UNITYSDK_DIAG_POP
