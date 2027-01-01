#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"

#define LIMADKGLHKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D4470)
#define LIMADKGLHKJ_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0xC6D44C0)
#define LIMADKGLHKJ_EFIJDBHPINI_OFFSET UNITYSDK_OFFSET(0xC6D4B40)
#define LIMADKGLHKJ_JLGJOHBDFKO_OFFSET UNITYSDK_OFFSET(0xC6D4C00)
#define LIMADKGLHKJ_IDLEKLJHINH_OFFSET UNITYSDK_OFFSET(0xC6D4C50)
#define LIMADKGLHKJ_OPEBGKHJGGL_OFFSET UNITYSDK_OFFSET(0xC6D4730)
#define LIMADKGLHKJ_HFELDHEGNIN_OFFSET UNITYSDK_OFFSET(0xC6D4CB0)
#define LIMADKGLHKJ_JBFDMIMGCNE_OFFSET UNITYSDK_OFFSET(0xC6D48E0)
#define LIMADKGLHKJ_DKPDNMIEOAC_OFFSET UNITYSDK_OFFSET(0xC6D5320)
#define LIMADKGLHKJ_OHLCMOFCLBP_OFFSET UNITYSDK_OFFSET(0xC6D5100)
#define LIMADKGLHKJ_LFPJFEJFGGI_OFFSET UNITYSDK_OFFSET(0xC6D4F00)

namespace offsets {
struct LIMADKGLHKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63735u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDNIAGKBIFF = 0x20u;
    static constexpr ::std::size_t kField_NMKKPEHBKBL = 0x28u;
    static constexpr ::std::size_t kField_OFHOHLFOIDB = 0x30u;
    static constexpr ::std::size_t kField_EJPJOIGJLIA = 0x38u;
    static constexpr ::std::size_t kField_GBNGJEDMOBJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D4470u;
    static constexpr ::std::uintptr_t kRva_GBNBNCJNLIM = 0xC6D44C0u;
    static constexpr int kSlot_GBNBNCJNLIM = 6;
    static constexpr ::std::uintptr_t kRva_EFIJDBHPINI = 0xC6D4B40u;
    static constexpr int kSlot_EFIJDBHPINI = 7;
    static constexpr ::std::uintptr_t kRva_JLGJOHBDFKO = 0xC6D4C00u;
    static constexpr int kSlot_JLGJOHBDFKO = 9;
    static constexpr ::std::uintptr_t kRva_IDLEKLJHINH = 0xC6D4C50u;
    static constexpr int kSlot_IDLEKLJHINH = 10;
    static constexpr ::std::uintptr_t kRva_OPEBGKHJGGL = 0xC6D4730u;
    static constexpr ::std::uintptr_t kRva_HFELDHEGNIN = 0xC6D4CB0u;
    static constexpr ::std::uintptr_t kRva_JBFDMIMGCNE = 0xC6D48E0u;
    static constexpr ::std::uintptr_t kRva_DKPDNMIEOAC = 0xC6D5320u;
    static constexpr ::std::uintptr_t kRva_OHLCMOFCLBP = 0xC6D5100u;
    static constexpr ::std::uintptr_t kRva_LFPJFEJFGGI = 0xC6D4F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIMADKGLHKJ_TypeDefinitionIndex = 63735u;
#pragma pack(push, 1)
class LIMADKGLHKJ : public ::HDJIGMBHENE {
public:
    ::RPG::Client::ScheduleTask* PDNIAGKBIFF; // 0x20
    ::RPG::Client::TeamData* NMKKPEHBKBL; // 0x28
    ::PKLPHCIDDBP* OFHOHLFOIDB; // 0x30
    ::System::Int32 EJPJOIGJLIA; // 0x38
    ::System::Int32 GBNGJEDMOBJ; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMADKGLHKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMADKGLHKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBNBNCJNLIM = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_GBNBNCJNLIM { static constexpr ::std::uintptr_t rva = 0xC6D44C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GBNBNCJNLIM"; using Fn = Fn_GBNBNCJNLIM; };
    ::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMADKGLHKJ_GBNBNCJNLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMADKGLHKJ_GBNBNCJNLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBNBNCJNLIM(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EFIJDBHPINI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFIJDBHPINI { static constexpr ::std::uintptr_t rva = 0xC6D4B40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EFIJDBHPINI"; using Fn = Fn_EFIJDBHPINI; };
    ::System::Void EFIJDBHPINI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMADKGLHKJ_EFIJDBHPINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMADKGLHKJ_EFIJDBHPINI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFIJDBHPINI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLGJOHBDFKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLGJOHBDFKO { static constexpr ::std::uintptr_t rva = 0xC6D4C00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLGJOHBDFKO"; using Fn = Fn_JLGJOHBDFKO; };
    ::System::Boolean JLGJOHBDFKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMADKGLHKJ_JLGJOHBDFKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMADKGLHKJ_JLGJOHBDFKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JLGJOHBDFKO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IDLEKLJHINH = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_IDLEKLJHINH { static constexpr ::std::uintptr_t rva = 0xC6D4C50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IDLEKLJHINH"; using Fn = Fn_IDLEKLJHINH; };
    ::RPG::Client::TeamData* IDLEKLJHINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMADKGLHKJ_IDLEKLJHINH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMADKGLHKJ_IDLEKLJHINH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TeamData* CallVirtual_IDLEKLJHINH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TeamData*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OPEBGKHJGGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPEBGKHJGGL { static constexpr ::std::uintptr_t rva = 0xC6D4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPEBGKHJGGL"; using Fn = Fn_OPEBGKHJGGL; };
    ::System::Boolean OPEBGKHJGGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMADKGLHKJ_OPEBGKHJGGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMADKGLHKJ_OPEBGKHJGGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFELDHEGNIN = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_HFELDHEGNIN { static constexpr ::std::uintptr_t rva = 0xC6D4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFELDHEGNIN"; using Fn = Fn_HFELDHEGNIN; };
    ::RPG::Client::TeamData* HFELDHEGNIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMADKGLHKJ_HFELDHEGNIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMADKGLHKJ_HFELDHEGNIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBFDMIMGCNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBFDMIMGCNE { static constexpr ::std::uintptr_t rva = 0xC6D48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBFDMIMGCNE"; using Fn = Fn_JBFDMIMGCNE; };
    ::System::Void JBFDMIMGCNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMADKGLHKJ_JBFDMIMGCNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMADKGLHKJ_JBFDMIMGCNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKPDNMIEOAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKPDNMIEOAC { static constexpr ::std::uintptr_t rva = 0xC6D5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKPDNMIEOAC"; using Fn = Fn_DKPDNMIEOAC; };
    ::System::Void DKPDNMIEOAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMADKGLHKJ_DKPDNMIEOAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMADKGLHKJ_DKPDNMIEOAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHLCMOFCLBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHLCMOFCLBP { static constexpr ::std::uintptr_t rva = 0xC6D5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHLCMOFCLBP"; using Fn = Fn_OHLCMOFCLBP; };
    ::System::Void OHLCMOFCLBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMADKGLHKJ_OHLCMOFCLBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMADKGLHKJ_OHLCMOFCLBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFPJFEJFGGI = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_LFPJFEJFGGI { static constexpr ::std::uintptr_t rva = 0xC6D4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFPJFEJFGGI"; using Fn = Fn_LFPJFEJFGGI; };
    ::RPG::Client::ScheduleData* LFPJFEJFGGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMADKGLHKJ_LFPJFEJFGGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMADKGLHKJ_LFPJFEJFGGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIMADKGLHKJ) == 0x40, "LIMADKGLHKJ size mismatch");
static_assert(offsetof(LIMADKGLHKJ, PDNIAGKBIFF) == 0x20, "LIMADKGLHKJ.PDNIAGKBIFF offset mismatch");
static_assert(offsetof(LIMADKGLHKJ, NMKKPEHBKBL) == 0x28, "LIMADKGLHKJ.NMKKPEHBKBL offset mismatch");
static_assert(offsetof(LIMADKGLHKJ, OFHOHLFOIDB) == 0x30, "LIMADKGLHKJ.OFHOHLFOIDB offset mismatch");
static_assert(offsetof(LIMADKGLHKJ, EJPJOIGJLIA) == 0x38, "LIMADKGLHKJ.EJPJOIGJLIA offset mismatch");
static_assert(offsetof(LIMADKGLHKJ, GBNGJEDMOBJ) == 0x3C, "LIMADKGLHKJ.GBNGJEDMOBJ offset mismatch");
UNITYSDK_DIAG_POP
