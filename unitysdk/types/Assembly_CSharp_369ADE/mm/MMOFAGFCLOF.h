#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMOFAGFCLOF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA30CD0)
#define MMOFAGFCLOF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCA30D00)
#define MMOFAGFCLOF_BCKJIPLDIBM_OFFSET UNITYSDK_OFFSET(0xCA30DC0)
#define MMOFAGFCLOF_JACMJFGGIBM_OFFSET UNITYSDK_OFFSET(0xCA30FB0)
#define MMOFAGFCLOF_NNOJOICAONG_OFFSET UNITYSDK_OFFSET(0xCA310A0)
#define MMOFAGFCLOF_AHAELEIHCON_OFFSET UNITYSDK_OFFSET(0xCA313B0)
#define MMOFAGFCLOF_INCEMCMKIOL_OFFSET UNITYSDK_OFFSET(0xCA31250)
#define MMOFAGFCLOF_OGFKFADPBNO_OFFSET UNITYSDK_OFFSET(0xCA314F0)
#define MMOFAGFCLOF_JFPHCOANGJJ_OFFSET UNITYSDK_OFFSET(0xCA30F40)
#define MMOFAGFCLOF_ODMCFIEKIMB_OFFSET UNITYSDK_OFFSET(0xCA30D70)

namespace offsets {
struct MMOFAGFCLOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87379u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PACFDENGKHA = 0x10u;
    static constexpr ::std::size_t kField_CAAIPMLPNGE = 0x18u;
    static constexpr ::std::size_t kField_NGIEGDOOAGF = 0x20u;
    static constexpr ::std::size_t kField_GMPIPCEPENG = 0x28u;
    static constexpr ::std::size_t kField_BHMFMBBLADC = 0x30u;
    static constexpr ::std::size_t kField_BMIJOGPIDDD = 0x38u;
    static constexpr ::std::size_t kField_IMGFHEALOLB = 0x40u;
    static constexpr ::std::size_t kField_DBOLPEKMFIA = 0x41u;
    static constexpr ::std::size_t kField_IFHMAKBIBIJ = 0x42u;
    static constexpr ::std::size_t kField_JMHDOBKEMBJ = 0x44u;
    static constexpr ::std::size_t kField_LNNCCIOLHGF = 0x48u;
    static constexpr ::std::size_t kField_ALJKFKHIEMC = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA30CD0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCA30D00u;
    static constexpr ::std::uintptr_t kRva_BCKJIPLDIBM = 0xCA30DC0u;
    static constexpr ::std::uintptr_t kRva_JACMJFGGIBM = 0xCA30FB0u;
    static constexpr ::std::uintptr_t kRva_NNOJOICAONG = 0xCA310A0u;
    static constexpr ::std::uintptr_t kRva_AHAELEIHCON = 0xCA313B0u;
    static constexpr ::std::uintptr_t kRva_INCEMCMKIOL = 0xCA31250u;
    static constexpr ::std::uintptr_t kRva_OGFKFADPBNO = 0xCA314F0u;
    static constexpr ::std::uintptr_t kRva_JFPHCOANGJJ = 0xCA30F40u;
    static constexpr ::std::uintptr_t kRva_ODMCFIEKIMB = 0xCA30D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMOFAGFCLOF_TypeDefinitionIndex = 87379u;
#pragma pack(push, 1)
class MMOFAGFCLOF : public ::Il2CppObject {
public:
    ::RPG::Client::UIStateCtrl* PACFDENGKHA; // 0x10
    ::RPG::Client::UIStateCtrl* CAAIPMLPNGE; // 0x18
    ::RPG::Client::UIStateCtrl* NGIEGDOOAGF; // 0x20
    ::RPG::Client::UIStateCtrl* GMPIPCEPENG; // 0x28
    ::RPG::Client::B51Racing::B51RacingHUDProgressBarView* BHMFMBBLADC; // 0x30
    ::RPG::Client::UIStateCtrl* BMIJOGPIDDD; // 0x38
    ::System::Boolean IMGFHEALOLB; // 0x40
    ::System::Boolean DBOLPEKMFIA; // 0x41
    ::System::Boolean IFHMAKBIBIJ; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::System::UInt32 JMHDOBKEMBJ; // 0x44
    ::System::Boolean LNNCCIOLHGF; // 0x48
    ::System::Boolean ALJKFKHIEMC; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingHUDProgressBarView*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA30CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::B51Racing::B51RacingHUDProgressBarView* a1, ::RPG::Client::UIStateCtrl* a2, ::RPG::Client::UIStateCtrl* a3, ::RPG::Client::UIStateCtrl* a4, ::RPG::Client::UIStateCtrl* a5, ::RPG::Client::UIStateCtrl* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOFAGFCLOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingHUDProgressBarView*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOFAGFCLOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCA30D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOFAGFCLOF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOFAGFCLOF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCKJIPLDIBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCKJIPLDIBM { static constexpr ::std::uintptr_t rva = 0xCA30DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKJIPLDIBM"; using Fn = Fn_BCKJIPLDIBM; };
    ::System::Void BCKJIPLDIBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOFAGFCLOF_BCKJIPLDIBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOFAGFCLOF_BCKJIPLDIBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JACMJFGGIBM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JACMJFGGIBM { static constexpr ::std::uintptr_t rva = 0xCA30FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JACMJFGGIBM"; using Fn = Fn_JACMJFGGIBM; };
    ::System::Void JACMJFGGIBM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOFAGFCLOF_JACMJFGGIBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOFAGFCLOF_JACMJFGGIBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNOJOICAONG = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_NNOJOICAONG { static constexpr ::std::uintptr_t rva = 0xCA310A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNOJOICAONG"; using Fn = Fn_NNOJOICAONG; };
    ::System::Void NNOJOICAONG(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOFAGFCLOF_NNOJOICAONG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOFAGFCLOF_NNOJOICAONG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AHAELEIHCON = ::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*);
    struct Hook_AHAELEIHCON { static constexpr ::std::uintptr_t rva = 0xCA313B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHAELEIHCON"; using Fn = Fn_AHAELEIHCON; };
    ::System::Void AHAELEIHCON(::HIJPIJFOOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOFAGFCLOF_AHAELEIHCON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOFAGFCLOF_AHAELEIHCON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INCEMCMKIOL = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_INCEMCMKIOL { static constexpr ::std::uintptr_t rva = 0xCA31250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INCEMCMKIOL"; using Fn = Fn_INCEMCMKIOL; };
    ::System::Void INCEMCMKIOL(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOFAGFCLOF_INCEMCMKIOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOFAGFCLOF_INCEMCMKIOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OGFKFADPBNO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OGFKFADPBNO { static constexpr ::std::uintptr_t rva = 0xCA314F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGFKFADPBNO"; using Fn = Fn_OGFKFADPBNO; };
    ::System::Void OGFKFADPBNO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOFAGFCLOF_OGFKFADPBNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOFAGFCLOF_OGFKFADPBNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFPHCOANGJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFPHCOANGJJ { static constexpr ::std::uintptr_t rva = 0xCA30F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFPHCOANGJJ"; using Fn = Fn_JFPHCOANGJJ; };
    ::System::Void JFPHCOANGJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOFAGFCLOF_JFPHCOANGJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOFAGFCLOF_JFPHCOANGJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODMCFIEKIMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODMCFIEKIMB { static constexpr ::std::uintptr_t rva = 0xCA30D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODMCFIEKIMB"; using Fn = Fn_ODMCFIEKIMB; };
    ::System::Void ODMCFIEKIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOFAGFCLOF_ODMCFIEKIMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOFAGFCLOF_ODMCFIEKIMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMOFAGFCLOF) == 0x50, "MMOFAGFCLOF size mismatch");
static_assert(offsetof(MMOFAGFCLOF, PACFDENGKHA) == 0x10, "MMOFAGFCLOF.PACFDENGKHA offset mismatch");
static_assert(offsetof(MMOFAGFCLOF, CAAIPMLPNGE) == 0x18, "MMOFAGFCLOF.CAAIPMLPNGE offset mismatch");
static_assert(offsetof(MMOFAGFCLOF, NGIEGDOOAGF) == 0x20, "MMOFAGFCLOF.NGIEGDOOAGF offset mismatch");
static_assert(offsetof(MMOFAGFCLOF, GMPIPCEPENG) == 0x28, "MMOFAGFCLOF.GMPIPCEPENG offset mismatch");
static_assert(offsetof(MMOFAGFCLOF, BHMFMBBLADC) == 0x30, "MMOFAGFCLOF.BHMFMBBLADC offset mismatch");
static_assert(offsetof(MMOFAGFCLOF, BMIJOGPIDDD) == 0x38, "MMOFAGFCLOF.BMIJOGPIDDD offset mismatch");
static_assert(offsetof(MMOFAGFCLOF, IMGFHEALOLB) == 0x40, "MMOFAGFCLOF.IMGFHEALOLB offset mismatch");
static_assert(offsetof(MMOFAGFCLOF, DBOLPEKMFIA) == 0x41, "MMOFAGFCLOF.DBOLPEKMFIA offset mismatch");
static_assert(offsetof(MMOFAGFCLOF, IFHMAKBIBIJ) == 0x42, "MMOFAGFCLOF.IFHMAKBIBIJ offset mismatch");
static_assert(offsetof(MMOFAGFCLOF, JMHDOBKEMBJ) == 0x44, "MMOFAGFCLOF.JMHDOBKEMBJ offset mismatch");
static_assert(offsetof(MMOFAGFCLOF, LNNCCIOLHGF) == 0x48, "MMOFAGFCLOF.LNNCCIOLHGF offset mismatch");
static_assert(offsetof(MMOFAGFCLOF, ALJKFKHIEMC) == 0x49, "MMOFAGFCLOF.ALJKFKHIEMC offset mismatch");
UNITYSDK_DIAG_POP
