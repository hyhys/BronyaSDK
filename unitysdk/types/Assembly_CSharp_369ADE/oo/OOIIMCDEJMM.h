#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OOIIMCDEJMM_CTOR_OFFSET UNITYSDK_OFFSET(0xD08C6F0)
#define OOIIMCDEJMM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD08C930)
#define OOIIMCDEJMM_OMOGOMNAFIH_OFFSET UNITYSDK_OFFSET(0xD08CAF0)
#define OOIIMCDEJMM_DJPEJOPFANL_OFFSET UNITYSDK_OFFSET(0xD08CB30)
#define OOIIMCDEJMM_COCCHMHOFIE_OFFSET UNITYSDK_OFFSET(0xD08D640)
#define OOIIMCDEJMM_NLMBBMBICHC_OFFSET UNITYSDK_OFFSET(0xD08D2A0)
#define OOIIMCDEJMM_KNCFDAMLDPD_OFFSET UNITYSDK_OFFSET(0xD08DA30)
#define OOIIMCDEJMM_DGMPJKCLFJG_OFFSET UNITYSDK_OFFSET(0xD08DC80)
#define OOIIMCDEJMM_NKEDEJLKMKB_OFFSET UNITYSDK_OFFSET(0xD08C9A0)
#define OOIIMCDEJMM_MEKJCODMOLB_OFFSET UNITYSDK_OFFSET(0xD08D7E0)
#define OOIIMCDEJMM_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0xD08DDE0)

namespace offsets {
struct OOIIMCDEJMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80126u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x28u;
    static constexpr ::std::size_t kField_HPJKCGGKPPO = 0x30u;
    static constexpr ::std::size_t kField_KPCHLAHHILG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD08C6F0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD08C930u;
    static constexpr int kSlot_HADOHLNHHGB = 8;
    static constexpr ::std::uintptr_t kRva_OMOGOMNAFIH = 0xD08CAF0u;
    static constexpr int kSlot_OMOGOMNAFIH = 4;
    static constexpr ::std::uintptr_t kRva_DJPEJOPFANL = 0xD08CB30u;
    static constexpr int kSlot_DJPEJOPFANL = 5;
    static constexpr ::std::uintptr_t kRva_COCCHMHOFIE = 0xD08D640u;
    static constexpr int kSlot_COCCHMHOFIE = 6;
    static constexpr ::std::uintptr_t kRva_NLMBBMBICHC = 0xD08D2A0u;
    static constexpr ::std::uintptr_t kRva_KNCFDAMLDPD = 0xD08DA30u;
    static constexpr ::std::uintptr_t kRva_DGMPJKCLFJG = 0xD08DC80u;
    static constexpr ::std::uintptr_t kRva_NKEDEJLKMKB = 0xD08C9A0u;
    static constexpr ::std::uintptr_t kRva_MEKJCODMOLB = 0xD08D7E0u;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0xD08DDE0u;
    static constexpr int kSlot_KJMDJMBNCPE = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOIIMCDEJMM_TypeDefinitionIndex = 80126u;
#pragma pack(push, 1)
class OOIIMCDEJMM : public ::HLFHMKMJNPK {
public:
    using u_u_c_u_DisplayClass9_0 = ::OOIIMCDEJMM__u_u_c_u_DisplayClass9_0;
    ::FDPALAEIHPB* FKINCGODJEP; // 0x18
    ::EMJIDLCDFMI* PDENFEFCAGN; // 0x20
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::Il2CppObject*, ::Il2CppArray<::UnityEngine::Material*>*>*>* HPJKCGGKPPO; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* KPCHLAHHILG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::EMJIDLCDFMI*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD08C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::EMJIDLCDFMI* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIIMCDEJMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::EMJIDLCDFMI*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIIMCDEJMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD08C930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIIMCDEJMM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIIMCDEJMM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OMOGOMNAFIH = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_OMOGOMNAFIH { static constexpr ::std::uintptr_t rva = 0xD08CAF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OMOGOMNAFIH"; using Fn = Fn_OMOGOMNAFIH; };
    ::UnityEngine::Transform* OMOGOMNAFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIIMCDEJMM_OMOGOMNAFIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIIMCDEJMM_OMOGOMNAFIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_OMOGOMNAFIH() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DJPEJOPFANL = ::System::Void (*)(void*, ::DFGDEHAHLHC*, const ::MethodInfo*);
    struct Hook_DJPEJOPFANL { static constexpr ::std::uintptr_t rva = 0xD08CB30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DJPEJOPFANL"; using Fn = Fn_DJPEJOPFANL; };
    ::System::Void DJPEJOPFANL(::DFGDEHAHLHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIIMCDEJMM_DJPEJOPFANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFGDEHAHLHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIIMCDEJMM_DJPEJOPFANL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DJPEJOPFANL(::DFGDEHAHLHC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_COCCHMHOFIE = ::System::Void (*)(void*, ::DFGDEHAHLHC*, const ::MethodInfo*);
    struct Hook_COCCHMHOFIE { static constexpr ::std::uintptr_t rva = 0xD08D640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "COCCHMHOFIE"; using Fn = Fn_COCCHMHOFIE; };
    ::System::Void COCCHMHOFIE(::DFGDEHAHLHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIIMCDEJMM_COCCHMHOFIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFGDEHAHLHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIIMCDEJMM_COCCHMHOFIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_COCCHMHOFIE(::DFGDEHAHLHC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NLMBBMBICHC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::DFGDEHAHLHC*, const ::MethodInfo*);
    struct Hook_NLMBBMBICHC { static constexpr ::std::uintptr_t rva = 0xD08D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLMBBMBICHC"; using Fn = Fn_NLMBBMBICHC; };
    ::System::Void NLMBBMBICHC(::UnityEngine::GameObject* a1, ::DFGDEHAHLHC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIIMCDEJMM_NLMBBMBICHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::DFGDEHAHLHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIIMCDEJMM_NLMBBMBICHC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNCFDAMLDPD = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::DFGDEHAHLHC*, ::RPG::GameCore::ManikinPetConfig*, const ::MethodInfo*);
    struct Hook_KNCFDAMLDPD { static constexpr ::std::uintptr_t rva = 0xD08DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNCFDAMLDPD"; using Fn = Fn_KNCFDAMLDPD; };
    ::System::Void KNCFDAMLDPD(::UnityEngine::GameObject* a1, ::DFGDEHAHLHC* a2, ::RPG::GameCore::ManikinPetConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIIMCDEJMM_KNCFDAMLDPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::DFGDEHAHLHC*, ::RPG::GameCore::ManikinPetConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIIMCDEJMM_KNCFDAMLDPD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DGMPJKCLFJG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DGMPJKCLFJG { static constexpr ::std::uintptr_t rva = 0xD08DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGMPJKCLFJG"; using Fn = Fn_DGMPJKCLFJG; };
    ::System::Void DGMPJKCLFJG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIIMCDEJMM_DGMPJKCLFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIIMCDEJMM_DGMPJKCLFJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKEDEJLKMKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKEDEJLKMKB { static constexpr ::std::uintptr_t rva = 0xD08C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKEDEJLKMKB"; using Fn = Fn_NKEDEJLKMKB; };
    ::System::Void NKEDEJLKMKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIIMCDEJMM_NKEDEJLKMKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIIMCDEJMM_NKEDEJLKMKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEKJCODMOLB = ::RPG::GameCore::ManikinPetConfig* (*)(::DFGDEHAHLHC*, ::GFHCKBHCNDF*, const ::MethodInfo*);
    struct Hook_MEKJCODMOLB { static constexpr ::std::uintptr_t rva = 0xD08D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEKJCODMOLB"; using Fn = Fn_MEKJCODMOLB; };
    static ::RPG::GameCore::ManikinPetConfig* MEKJCODMOLB(::DFGDEHAHLHC* a1, ::GFHCKBHCNDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIIMCDEJMM_MEKJCODMOLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ManikinPetConfig* (*)(::DFGDEHAHLHC*, ::GFHCKBHCNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIIMCDEJMM_MEKJCODMOLB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, ::DFGDEHAHLHC*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0xD08DDE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(::DFGDEHAHLHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIIMCDEJMM_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFGDEHAHLHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIIMCDEJMM_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KJMDJMBNCPE(::DFGDEHAHLHC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOIIMCDEJMM) == 0x40, "OOIIMCDEJMM size mismatch");
static_assert(offsetof(OOIIMCDEJMM, FKINCGODJEP) == 0x18, "OOIIMCDEJMM.FKINCGODJEP offset mismatch");
static_assert(offsetof(OOIIMCDEJMM, PDENFEFCAGN) == 0x20, "OOIIMCDEJMM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(OOIIMCDEJMM, GKNBCPMJHMN) == 0x28, "OOIIMCDEJMM.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(OOIIMCDEJMM, HPJKCGGKPPO) == 0x30, "OOIIMCDEJMM.HPJKCGGKPPO offset mismatch");
static_assert(offsetof(OOIIMCDEJMM, KPCHLAHHILG) == 0x38, "OOIIMCDEJMM.KPCHLAHHILG offset mismatch");
UNITYSDK_DIAG_POP
