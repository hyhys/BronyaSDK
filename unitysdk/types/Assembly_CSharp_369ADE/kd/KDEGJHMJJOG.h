#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDEGJHMJJOG_CTOR_OFFSET UNITYSDK_OFFSET(0xC2BEA00)
#define KDEGJHMJJOG_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2BF510)
#define KDEGJHMJJOG_AHFKNHKBBDL_OFFSET UNITYSDK_OFFSET(0xC2BEA10)
#define KDEGJHMJJOG_FAKLBLNKDPK_OFFSET UNITYSDK_OFFSET(0xC2BEA60)
#define KDEGJHMJJOG_FOLDHBCAMNI_OFFSET UNITYSDK_OFFSET(0xC2BECD0)
#define KDEGJHMJJOG_JFILFJPJMPD_OFFSET UNITYSDK_OFFSET(0xC2BED60)
#define KDEGJHMJJOG_PGHMOMGHJFA_OFFSET UNITYSDK_OFFSET(0xC2BEDB0)
#define KDEGJHMJJOG_IMKAAECFDKA_OFFSET UNITYSDK_OFFSET(0xC2BEE50)
#define KDEGJHMJJOG_KANPMLIDMGB_OFFSET UNITYSDK_OFFSET(0xC2BEF00)
#define KDEGJHMJJOG_AGOOGJKKBPP_OFFSET UNITYSDK_OFFSET(0xC2BEF50)
#define KDEGJHMJJOG_PLFKPIDFFKE_OFFSET UNITYSDK_OFFSET(0xC2BF0B0)
#define KDEGJHMJJOG_OGGHLJFAAHI_OFFSET UNITYSDK_OFFSET(0xC2BF120)
#define KDEGJHMJJOG_CFEAGDDGKLA_OFFSET UNITYSDK_OFFSET(0xC2BF190)
#define KDEGJHMJJOG_EOJMLAIBIDP_OFFSET UNITYSDK_OFFSET(0xC2BF320)
#define KDEGJHMJJOG_BGEHLILMOFO_OFFSET UNITYSDK_OFFSET(0xC2BF430)
#define KDEGJHMJJOG_FJMHPLLONKC_OFFSET UNITYSDK_OFFSET(0xC2BF380)

namespace offsets {
struct KDEGJHMJJOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83731u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHPMLDMEHFO = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::uint32_t kStatic_GLIGCIABECB = 0x8160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2BEA00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2BF510u;
    static constexpr ::std::uintptr_t kRva_AHFKNHKBBDL = 0xC2BEA10u;
    static constexpr ::std::uintptr_t kRva_FAKLBLNKDPK = 0xC2BEA60u;
    static constexpr ::std::uintptr_t kRva_FOLDHBCAMNI = 0xC2BECD0u;
    static constexpr ::std::uintptr_t kRva_JFILFJPJMPD = 0xC2BED60u;
    static constexpr ::std::uintptr_t kRva_PGHMOMGHJFA = 0xC2BEDB0u;
    static constexpr ::std::uintptr_t kRva_IMKAAECFDKA = 0xC2BEE50u;
    static constexpr ::std::uintptr_t kRva_KANPMLIDMGB = 0xC2BEF00u;
    static constexpr ::std::uintptr_t kRva_AGOOGJKKBPP = 0xC2BEF50u;
    static constexpr ::std::uintptr_t kRva_PLFKPIDFFKE = 0xC2BF0B0u;
    static constexpr ::std::uintptr_t kRva_OGGHLJFAAHI = 0xC2BF120u;
    static constexpr ::std::uintptr_t kRva_CFEAGDDGKLA = 0xC2BF190u;
    static constexpr ::std::uintptr_t kRva_EOJMLAIBIDP = 0xC2BF320u;
    static constexpr ::std::uintptr_t kRva_BGEHLILMOFO = 0xC2BF430u;
    static constexpr ::std::uintptr_t kRva_FJMHPLLONKC = 0xC2BF380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDEGJHMJJOG_TypeDefinitionIndex = 83731u;
#pragma pack(push, 1)
class KDEGJHMJJOG : public ::Il2CppObject {
public:
    ::HCOGFOGPKHI* IHPMLDMEHFO; // 0x10
    ::LGGELBFHJIM* LBNAGLIGKIO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_GLIGCIABECB() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(KDEGJHMJJOG_TypeDefinitionIndex, 0x8160u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::LGGELBFHJIM*, ::HCOGFOGPKHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2BEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LGGELBFHJIM* a1, ::HCOGFOGPKHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGGELBFHJIM*, ::HCOGFOGPKHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2BF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AHFKNHKBBDL = ::Il2CppList<::HIPNGPHHCJC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AHFKNHKBBDL { static constexpr ::std::uintptr_t rva = 0xC2BEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHFKNHKBBDL"; using Fn = Fn_AHFKNHKBBDL; };
    ::Il2CppList<::HIPNGPHHCJC*>* AHFKNHKBBDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_AHFKNHKBBDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HIPNGPHHCJC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_AHFKNHKBBDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAKLBLNKDPK = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FAKLBLNKDPK { static constexpr ::std::uintptr_t rva = 0xC2BEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAKLBLNKDPK"; using Fn = Fn_FAKLBLNKDPK; };
    ::Il2CppList<::RPG::Client::QuestData*>* FAKLBLNKDPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_FAKLBLNKDPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_FAKLBLNKDPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOLDHBCAMNI = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_FOLDHBCAMNI { static constexpr ::std::uintptr_t rva = 0xC2BECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOLDHBCAMNI"; using Fn = Fn_FOLDHBCAMNI; };
    ::RPG::Client::ScheduleData* FOLDHBCAMNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_FOLDHBCAMNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_FOLDHBCAMNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFILFJPJMPD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JFILFJPJMPD { static constexpr ::std::uintptr_t rva = 0xC2BED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFILFJPJMPD"; using Fn = Fn_JFILFJPJMPD; };
    ::System::UInt32 JFILFJPJMPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_JFILFJPJMPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_JFILFJPJMPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGHMOMGHJFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PGHMOMGHJFA { static constexpr ::std::uintptr_t rva = 0xC2BEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGHMOMGHJFA"; using Fn = Fn_PGHMOMGHJFA; };
    ::System::Boolean PGHMOMGHJFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_PGHMOMGHJFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_PGHMOMGHJFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMKAAECFDKA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IMKAAECFDKA { static constexpr ::std::uintptr_t rva = 0xC2BEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMKAAECFDKA"; using Fn = Fn_IMKAAECFDKA; };
    ::System::Boolean IMKAAECFDKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_IMKAAECFDKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_IMKAAECFDKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KANPMLIDMGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KANPMLIDMGB { static constexpr ::std::uintptr_t rva = 0xC2BEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANPMLIDMGB"; using Fn = Fn_KANPMLIDMGB; };
    ::System::Boolean KANPMLIDMGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_KANPMLIDMGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_KANPMLIDMGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGOOGJKKBPP = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGOOGJKKBPP { static constexpr ::std::uintptr_t rva = 0xC2BEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGOOGJKKBPP"; using Fn = Fn_AGOOGJKKBPP; };
    ::System::UInt32 AGOOGJKKBPP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_AGOOGJKKBPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_AGOOGJKKBPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLFKPIDFFKE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLFKPIDFFKE { static constexpr ::std::uintptr_t rva = 0xC2BF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFKPIDFFKE"; using Fn = Fn_PLFKPIDFFKE; };
    ::System::UInt32 PLFKPIDFFKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_PLFKPIDFFKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_PLFKPIDFFKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGGHLJFAAHI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OGGHLJFAAHI { static constexpr ::std::uintptr_t rva = 0xC2BF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGGHLJFAAHI"; using Fn = Fn_OGGHLJFAAHI; };
    ::System::UInt32 OGGHLJFAAHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_OGGHLJFAAHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_OGGHLJFAAHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFEAGDDGKLA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CFEAGDDGKLA { static constexpr ::std::uintptr_t rva = 0xC2BF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEAGDDGKLA"; using Fn = Fn_CFEAGDDGKLA; };
    ::System::String* CFEAGDDGKLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_CFEAGDDGKLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_CFEAGDDGKLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOJMLAIBIDP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EOJMLAIBIDP { static constexpr ::std::uintptr_t rva = 0xC2BF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJMLAIBIDP"; using Fn = Fn_EOJMLAIBIDP; };
    ::System::UInt32 EOJMLAIBIDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_EOJMLAIBIDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_EOJMLAIBIDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGEHLILMOFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BGEHLILMOFO { static constexpr ::std::uintptr_t rva = 0xC2BF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGEHLILMOFO"; using Fn = Fn_BGEHLILMOFO; };
    ::System::Boolean BGEHLILMOFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_BGEHLILMOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_BGEHLILMOFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJMHPLLONKC = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_FJMHPLLONKC { static constexpr ::std::uintptr_t rva = 0xC2BF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMHPLLONKC"; using Fn = Fn_FJMHPLLONKC; };
    ::RPG::Client::ActivityData* FJMHPLLONKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEGJHMJJOG_FJMHPLLONKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEGJHMJJOG_FJMHPLLONKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDEGJHMJJOG) == 0x20, "KDEGJHMJJOG size mismatch");
static_assert(offsetof(KDEGJHMJJOG, IHPMLDMEHFO) == 0x10, "KDEGJHMJJOG.IHPMLDMEHFO offset mismatch");
static_assert(offsetof(KDEGJHMJJOG, LBNAGLIGKIO) == 0x18, "KDEGJHMJJOG.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
