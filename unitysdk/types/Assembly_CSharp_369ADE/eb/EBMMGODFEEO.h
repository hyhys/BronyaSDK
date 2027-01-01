#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBMMGODFEEO__DirectorState.h"

#define EBMMGODFEEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1521C6B0)
#define EBMMGODFEEO_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x1521C6D0)
#define EBMMGODFEEO_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x1521CCA0)
#define EBMMGODFEEO_MEBCCPMCFMF_OFFSET UNITYSDK_OFFSET(0x1521C8F0)
#define EBMMGODFEEO_GKJIDICCMKK_OFFSET UNITYSDK_OFFSET(0x1521CD40)
#define EBMMGODFEEO_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x1521CD90)
#define EBMMGODFEEO_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0x1521CE10)
#define EBMMGODFEEO_HOEPGHHFBPE_OFFSET UNITYSDK_OFFSET(0x1521CE70)
#define EBMMGODFEEO_HBNICBEJJFJ_OFFSET UNITYSDK_OFFSET(0x1521C950)

namespace offsets {
struct EBMMGODFEEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50394u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOLDNHOCOLH = 0x10u;
    static constexpr ::std::size_t kField_FMNFMLKMHHL = 0x18u;
    static constexpr ::std::size_t kField_MCBALJMOIKL = 0x20u;
    static constexpr ::std::size_t kField_IEFMDBOGJFA = 0x28u;
    static constexpr ::std::size_t kField_LDALFGDPLLF = 0x30u;
    static constexpr ::std::size_t kField_DKMKBPLKNDC = 0x38u;
    static constexpr ::std::size_t kField_FEBCMBILJMP = 0x40u;
    static constexpr ::std::size_t kField_IHOJMGFDIHL = 0x48u;
    static constexpr ::std::size_t kField_DAMHMJPFPDN = 0x50u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x58u;
    static constexpr ::std::size_t kField_AJKNDBOBHFK = 0x5Cu;
    static constexpr ::std::size_t kField_JNJEDNMKCKI = 0x60u;
    static constexpr ::std::size_t kField_GKBFJPGEIJK = 0x68u;
    static constexpr ::std::size_t kField_CKGKCODHELK = 0x70u;
    static constexpr ::std::size_t kField_BMELGCPFLNA = 0x78u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x7Cu;
    static constexpr ::std::size_t kField_OOFOCLJKNCM = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1521C6B0u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x1521C6D0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x1521CCA0u;
    static constexpr ::std::uintptr_t kRva_MEBCCPMCFMF = 0x1521C8F0u;
    static constexpr ::std::uintptr_t kRva_GKJIDICCMKK = 0x1521CD40u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x1521CD90u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0x1521CE10u;
    static constexpr ::std::uintptr_t kRva_HOEPGHHFBPE = 0x1521CE70u;
    static constexpr ::std::uintptr_t kRva_HBNICBEJJFJ = 0x1521C950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBMMGODFEEO_TypeDefinitionIndex = 50394u;
#pragma pack(push, 1)
class EBMMGODFEEO : public ::Il2CppObject {
public:
    using DirectorState = ::EBMMGODFEEO__DirectorState;
    ::Il2CppObject* NOLDNHOCOLH; // 0x10
    ::UnityEngine::Events::UnityAction* FMNFMLKMHHL; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* MCBALJMOIKL; // 0x20
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::UnityEngine::GameObject*>* IEFMDBOGJFA; // 0x28
    ::UnityEngine::Playables::PlayableDirector* LDALFGDPLLF; // 0x30
    ::System::String* DKMKBPLKNDC; // 0x38
    ::System::String* FEBCMBILJMP; // 0x40
    ::UnityEngine::GameObject* IHOJMGFDIHL; // 0x48
    ::Il2CppList<::UnityEngine::GameObject*>* DAMHMJPFPDN; // 0x50
    ::System::Int32 PHFMCACHFIJ; // 0x58
    ::System::Single AJKNDBOBHFK; // 0x5C
    ::System::Double JNJEDNMKCKI; // 0x60
    ::System::Double GKBFJPGEIJK; // 0x68
    ::System::Double CKGKCODHELK; // 0x70
    ::System::UInt32 BMELGCPFLNA; // 0x78
    ::EBMMGODFEEO__DirectorState MEPFOEEGBEA; // 0x7C
    ::System::UInt32 OOFOCLJKNCM; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1521C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMMGODFEEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMMGODFEEO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x1521C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMMGODFEEO_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMMGODFEEO_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x1521CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMMGODFEEO_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMMGODFEEO_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEBCCPMCFMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEBCCPMCFMF { static constexpr ::std::uintptr_t rva = 0x1521C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBCCPMCFMF"; using Fn = Fn_MEBCCPMCFMF; };
    ::System::Void MEBCCPMCFMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMMGODFEEO_MEBCCPMCFMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMMGODFEEO_MEBCCPMCFMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKJIDICCMKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKJIDICCMKK { static constexpr ::std::uintptr_t rva = 0x1521CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKJIDICCMKK"; using Fn = Fn_GKJIDICCMKK; };
    ::System::Void GKJIDICCMKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMMGODFEEO_GKJIDICCMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMMGODFEEO_GKJIDICCMKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, ::RPGTools::Timeline::PauseTimelineReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x1521CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(::RPGTools::Timeline::PauseTimelineReason a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMMGODFEEO_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::PauseTimelineReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMMGODFEEO_OHMHJFANEIF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, ::RPGTools::Timeline::PauseTimelineReason, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0x1521CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(::RPGTools::Timeline::PauseTimelineReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMMGODFEEO_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::PauseTimelineReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMMGODFEEO_IECIAPPANHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOEPGHHFBPE = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_HOEPGHHFBPE { static constexpr ::std::uintptr_t rva = 0x1521CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOEPGHHFBPE"; using Fn = Fn_HOEPGHHFBPE; };
    ::System::Double HOEPGHHFBPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMMGODFEEO_HOEPGHHFBPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMMGODFEEO_HOEPGHHFBPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBNICBEJJFJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HBNICBEJJFJ { static constexpr ::std::uintptr_t rva = 0x1521C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBNICBEJJFJ"; using Fn = Fn_HBNICBEJJFJ; };
    ::System::Single HBNICBEJJFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMMGODFEEO_HBNICBEJJFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMMGODFEEO_HBNICBEJJFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBMMGODFEEO) == 0x88, "EBMMGODFEEO size mismatch");
static_assert(offsetof(EBMMGODFEEO, NOLDNHOCOLH) == 0x10, "EBMMGODFEEO.NOLDNHOCOLH offset mismatch");
static_assert(offsetof(EBMMGODFEEO, FMNFMLKMHHL) == 0x18, "EBMMGODFEEO.FMNFMLKMHHL offset mismatch");
static_assert(offsetof(EBMMGODFEEO, MCBALJMOIKL) == 0x20, "EBMMGODFEEO.MCBALJMOIKL offset mismatch");
static_assert(offsetof(EBMMGODFEEO, IEFMDBOGJFA) == 0x28, "EBMMGODFEEO.IEFMDBOGJFA offset mismatch");
static_assert(offsetof(EBMMGODFEEO, LDALFGDPLLF) == 0x30, "EBMMGODFEEO.LDALFGDPLLF offset mismatch");
static_assert(offsetof(EBMMGODFEEO, DKMKBPLKNDC) == 0x38, "EBMMGODFEEO.DKMKBPLKNDC offset mismatch");
static_assert(offsetof(EBMMGODFEEO, FEBCMBILJMP) == 0x40, "EBMMGODFEEO.FEBCMBILJMP offset mismatch");
static_assert(offsetof(EBMMGODFEEO, IHOJMGFDIHL) == 0x48, "EBMMGODFEEO.IHOJMGFDIHL offset mismatch");
static_assert(offsetof(EBMMGODFEEO, DAMHMJPFPDN) == 0x50, "EBMMGODFEEO.DAMHMJPFPDN offset mismatch");
static_assert(offsetof(EBMMGODFEEO, PHFMCACHFIJ) == 0x58, "EBMMGODFEEO.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(EBMMGODFEEO, AJKNDBOBHFK) == 0x5C, "EBMMGODFEEO.AJKNDBOBHFK offset mismatch");
static_assert(offsetof(EBMMGODFEEO, JNJEDNMKCKI) == 0x60, "EBMMGODFEEO.JNJEDNMKCKI offset mismatch");
static_assert(offsetof(EBMMGODFEEO, GKBFJPGEIJK) == 0x68, "EBMMGODFEEO.GKBFJPGEIJK offset mismatch");
static_assert(offsetof(EBMMGODFEEO, CKGKCODHELK) == 0x70, "EBMMGODFEEO.CKGKCODHELK offset mismatch");
static_assert(offsetof(EBMMGODFEEO, BMELGCPFLNA) == 0x78, "EBMMGODFEEO.BMELGCPFLNA offset mismatch");
static_assert(offsetof(EBMMGODFEEO, MEPFOEEGBEA) == 0x7C, "EBMMGODFEEO.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(EBMMGODFEEO, OOFOCLJKNCM) == 0x80, "EBMMGODFEEO.OOFOCLJKNCM offset mismatch");
UNITYSDK_DIAG_POP
