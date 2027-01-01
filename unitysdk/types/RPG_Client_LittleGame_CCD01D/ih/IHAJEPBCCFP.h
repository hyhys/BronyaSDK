#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/jh/JHHIMNANJHP.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/oo/OOKOJKPGDDP.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/sp/SplineMoveHideLineTraceReason.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/sp/SplineMoveState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimSplineMoveDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IHAJEPBCCFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB29B0)
#define IHAJEPBCCFP_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EBB2470)
#define IHAJEPBCCFP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EBB24D0)
#define IHAJEPBCCFP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBB2530)
#define IHAJEPBCCFP_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0x1EBB2630)
#define IHAJEPBCCFP_MMNDFOADHLB_OFFSET UNITYSDK_OFFSET(0x1EBB2790)
#define IHAJEPBCCFP_FHCKGKJCMAA_OFFSET UNITYSDK_OFFSET(0x1EBB2850)
#define IHAJEPBCCFP_EMAMCEEHNAH_OFFSET UNITYSDK_OFFSET(0x1EBB2910)

namespace offsets {
struct IHAJEPBCCFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45196u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMNBDLPBJAG = 0x10u;
    static constexpr ::std::size_t kField_BBAAGLNGLAB = 0x38u;
    static constexpr ::std::size_t kField_ODMGJKCAICF = 0x40u;
    static constexpr ::std::size_t kField_IPECNJCOCLC = 0x48u;
    static constexpr ::std::size_t kField_NOOJOFHAIAA = 0x54u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x58u;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x5Cu;
    static constexpr ::std::size_t kField_KOLJBCGKDJP = 0x60u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x80u;
    static constexpr ::std::size_t kField_BPJGFIHELIF = 0x84u;
    static constexpr ::std::size_t kField_JEJEAABCFLB = 0x88u;
    static constexpr ::std::size_t kField_EOCKCIGOFMG = 0x8Cu;
    static constexpr ::std::size_t kField_LBHOAPLLECN = 0x90u;
    static constexpr ::std::size_t kField_HLIBNBMOCIC = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB29B0u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EBB2470u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EBB24D0u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBB2530u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_JIFPPKNBGMH = 0x1EBB2630u;
    static constexpr ::std::uintptr_t kRva_MMNDFOADHLB = 0x1EBB2790u;
    static constexpr ::std::uintptr_t kRva_FHCKGKJCMAA = 0x1EBB2850u;
    static constexpr ::std::uintptr_t kRva_EMAMCEEHNAH = 0x1EBB2910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHAJEPBCCFP_TypeDefinitionIndex = 45196u;
#pragma pack(push, 1)
class IHAJEPBCCFP : public ::Il2CppObject {
public:
    ::JHHIMNANJHP MMNBDLPBJAG; // 0x10
    ::Il2CppObject* BBAAGLNGLAB; // 0x38
    ::System::String* ODMGJKCAICF; // 0x40
    ::UnityEngine::Vector3 IPECNJCOCLC; // 0x48
    ::System::Boolean NOOJOFHAIAA; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::GameCore::FiveDimSplineMoveDirection LJDHGFECMHJ; // 0x58
    ::System::Single JBCFPAEELBL; // 0x5C
    ::OOKOJKPGDDP KOLJBCGKDJP; // 0x60
    ::RPG::Client::LittleGame::FiveDim::SplineMoveState MEPFOEEGBEA; // 0x80
    ::RPG::Client::LittleGame::FiveDim::SplineMoveHideLineTraceReason BPJGFIHELIF; // 0x84
    ::System::Single JEJEAABCFLB; // 0x88
    ::RPG::Client::LittleGame::FiveDim::SplineMoveState EOCKCIGOFMG; // 0x8C
    ::System::Single LBHOAPLLECN; // 0x90
    ::System::Single HLIBNBMOCIC; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHAJEPBCCFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHAJEPBCCFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EBB2470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHAJEPBCCFP_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHAJEPBCCFP_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EBB24D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHAJEPBCCFP_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHAJEPBCCFP_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBB2530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHAJEPBCCFP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHAJEPBCCFP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JIFPPKNBGMH = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::SplineMoveState, const ::MethodInfo*);
    struct Hook_JIFPPKNBGMH { static constexpr ::std::uintptr_t rva = 0x1EBB2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPPKNBGMH"; using Fn = Fn_JIFPPKNBGMH; };
    ::System::Void JIFPPKNBGMH(::RPG::Client::LittleGame::FiveDim::SplineMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHAJEPBCCFP_JIFPPKNBGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::SplineMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHAJEPBCCFP_JIFPPKNBGMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMNDFOADHLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMNDFOADHLB { static constexpr ::std::uintptr_t rva = 0x1EBB2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMNDFOADHLB"; using Fn = Fn_MMNDFOADHLB; };
    ::System::Void MMNDFOADHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHAJEPBCCFP_MMNDFOADHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHAJEPBCCFP_MMNDFOADHLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHCKGKJCMAA = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimSplineMoveDirection, const ::MethodInfo*);
    struct Hook_FHCKGKJCMAA { static constexpr ::std::uintptr_t rva = 0x1EBB2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHCKGKJCMAA"; using Fn = Fn_FHCKGKJCMAA; };
    ::System::Void FHCKGKJCMAA(::RPG::GameCore::FiveDimSplineMoveDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHAJEPBCCFP_FHCKGKJCMAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimSplineMoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHAJEPBCCFP_FHCKGKJCMAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMAMCEEHNAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMAMCEEHNAH { static constexpr ::std::uintptr_t rva = 0x1EBB2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMAMCEEHNAH"; using Fn = Fn_EMAMCEEHNAH; };
    ::System::Void EMAMCEEHNAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHAJEPBCCFP_EMAMCEEHNAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHAJEPBCCFP_EMAMCEEHNAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHAJEPBCCFP) == 0x98, "IHAJEPBCCFP size mismatch");
static_assert(offsetof(IHAJEPBCCFP, MMNBDLPBJAG) == 0x10, "IHAJEPBCCFP.MMNBDLPBJAG offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, BBAAGLNGLAB) == 0x38, "IHAJEPBCCFP.BBAAGLNGLAB offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, ODMGJKCAICF) == 0x40, "IHAJEPBCCFP.ODMGJKCAICF offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, IPECNJCOCLC) == 0x48, "IHAJEPBCCFP.IPECNJCOCLC offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, NOOJOFHAIAA) == 0x54, "IHAJEPBCCFP.NOOJOFHAIAA offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, LJDHGFECMHJ) == 0x58, "IHAJEPBCCFP.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, JBCFPAEELBL) == 0x5C, "IHAJEPBCCFP.JBCFPAEELBL offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, KOLJBCGKDJP) == 0x60, "IHAJEPBCCFP.KOLJBCGKDJP offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, MEPFOEEGBEA) == 0x80, "IHAJEPBCCFP.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, BPJGFIHELIF) == 0x84, "IHAJEPBCCFP.BPJGFIHELIF offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, JEJEAABCFLB) == 0x88, "IHAJEPBCCFP.JEJEAABCFLB offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, EOCKCIGOFMG) == 0x8C, "IHAJEPBCCFP.EOCKCIGOFMG offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, LBHOAPLLECN) == 0x90, "IHAJEPBCCFP.LBHOAPLLECN offset mismatch");
static_assert(offsetof(IHAJEPBCCFP, HLIBNBMOCIC) == 0x94, "IHAJEPBCCFP.HLIBNBMOCIC offset mismatch");
UNITYSDK_DIAG_POP
