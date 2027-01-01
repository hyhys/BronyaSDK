#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPACFBLJMKF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF22A60)
#define IPACFBLJMKF_BLHILAAPONH_OFFSET UNITYSDK_OFFSET(0xBF22D60)
#define IPACFBLJMKF_DJFDPLJGENK_OFFSET UNITYSDK_OFFSET(0xBF22EF0)
#define IPACFBLJMKF_LMKJPELJMKE_OFFSET UNITYSDK_OFFSET(0xBF23030)
#define IPACFBLJMKF_CFEBHOOLKCD_OFFSET UNITYSDK_OFFSET(0xBF231F0)
#define IPACFBLJMKF_BHCPKNCJOEK_OFFSET UNITYSDK_OFFSET(0xBF233B0)
#define IPACFBLJMKF_DGJHKKBBLKK_OFFSET UNITYSDK_OFFSET(0xBF23450)
#define IPACFBLJMKF_AGELJHBDAOM_OFFSET UNITYSDK_OFFSET(0xBF234E0)
#define IPACFBLJMKF_BLCCDNIGBOK_OFFSET UNITYSDK_OFFSET(0xBF23560)
#define IPACFBLJMKF_JLMBIBLGNHN_OFFSET UNITYSDK_OFFSET(0xBF235E0)
#define IPACFBLJMKF_OEFKOGIPPAE_OFFSET UNITYSDK_OFFSET(0xBF23660)
#define IPACFBLJMKF_IKAGGMJKHGM_OFFSET UNITYSDK_OFFSET(0xBF23710)

namespace offsets {
struct IPACFBLJMKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75720u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAJIAHLIGNI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF22A60u;
    static constexpr ::std::uintptr_t kRva_BLHILAAPONH = 0xBF22D60u;
    static constexpr ::std::uintptr_t kRva_DJFDPLJGENK = 0xBF22EF0u;
    static constexpr ::std::uintptr_t kRva_LMKJPELJMKE = 0xBF23030u;
    static constexpr ::std::uintptr_t kRva_CFEBHOOLKCD = 0xBF231F0u;
    static constexpr ::std::uintptr_t kRva_BHCPKNCJOEK = 0xBF233B0u;
    static constexpr ::std::uintptr_t kRva_DGJHKKBBLKK = 0xBF23450u;
    static constexpr ::std::uintptr_t kRva_AGELJHBDAOM = 0xBF234E0u;
    static constexpr ::std::uintptr_t kRva_BLCCDNIGBOK = 0xBF23560u;
    static constexpr ::std::uintptr_t kRva_JLMBIBLGNHN = 0xBF235E0u;
    static constexpr ::std::uintptr_t kRva_OEFKOGIPPAE = 0xBF23660u;
    static constexpr ::std::uintptr_t kRva_IKAGGMJKHGM = 0xBF23710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPACFBLJMKF_TypeDefinitionIndex = 75720u;
#pragma pack(push, 1)
class IPACFBLJMKF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0_1 = ::IPACFBLJMKF__u_u_c_u_DisplayClass4_0_1;
    ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>* BAJIAHLIGNI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF22A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLHILAAPONH = ::Il2CppList<::MDJOFODHIMD*>* (*)(void*, ::RPG::GameCore::Booklet::SpreadStepConfig*, const ::MethodInfo*);
    struct Hook_BLHILAAPONH { static constexpr ::std::uintptr_t rva = 0xBF22D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLHILAAPONH"; using Fn = Fn_BLHILAAPONH; };
    ::Il2CppList<::MDJOFODHIMD*>* BLHILAAPONH(::RPG::GameCore::Booklet::SpreadStepConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_BLHILAAPONH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MDJOFODHIMD*>* (*)(void*, ::RPG::GameCore::Booklet::SpreadStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_BLHILAAPONH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJFDPLJGENK = ::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::StepConfig*, const ::MethodInfo*);
    struct Hook_DJFDPLJGENK { static constexpr ::std::uintptr_t rva = 0xBF22EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFDPLJGENK"; using Fn = Fn_DJFDPLJGENK; };
    ::MDJOFODHIMD* DJFDPLJGENK(::RPG::GameCore::Booklet::StepConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_DJFDPLJGENK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::StepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_DJFDPLJGENK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMKJPELJMKE = ::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::SequenceStepConfig*, const ::MethodInfo*);
    struct Hook_LMKJPELJMKE { static constexpr ::std::uintptr_t rva = 0xBF23030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMKJPELJMKE"; using Fn = Fn_LMKJPELJMKE; };
    ::MDJOFODHIMD* LMKJPELJMKE(::RPG::GameCore::Booklet::SequenceStepConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_LMKJPELJMKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::SequenceStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_LMKJPELJMKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFEBHOOLKCD = ::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::ParallelStepConfig*, const ::MethodInfo*);
    struct Hook_CFEBHOOLKCD { static constexpr ::std::uintptr_t rva = 0xBF231F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEBHOOLKCD"; using Fn = Fn_CFEBHOOLKCD; };
    ::MDJOFODHIMD* CFEBHOOLKCD(::RPG::GameCore::Booklet::ParallelStepConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_CFEBHOOLKCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::ParallelStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_CFEBHOOLKCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHCPKNCJOEK = ::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::WaitSecondsStepConfig*, const ::MethodInfo*);
    struct Hook_BHCPKNCJOEK { static constexpr ::std::uintptr_t rva = 0xBF233B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHCPKNCJOEK"; using Fn = Fn_BHCPKNCJOEK; };
    ::MDJOFODHIMD* BHCPKNCJOEK(::RPG::GameCore::Booklet::WaitSecondsStepConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_BHCPKNCJOEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::WaitSecondsStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_BHCPKNCJOEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGJHKKBBLKK = ::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::FadeInStepConfig*, const ::MethodInfo*);
    struct Hook_DGJHKKBBLKK { static constexpr ::std::uintptr_t rva = 0xBF23450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJHKKBBLKK"; using Fn = Fn_DGJHKKBBLKK; };
    ::MDJOFODHIMD* DGJHKKBBLKK(::RPG::GameCore::Booklet::FadeInStepConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_DGJHKKBBLKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::FadeInStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_DGJHKKBBLKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGELJHBDAOM = ::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::MarkSpreadHasReadStepConfig*, const ::MethodInfo*);
    struct Hook_AGELJHBDAOM { static constexpr ::std::uintptr_t rva = 0xBF234E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGELJHBDAOM"; using Fn = Fn_AGELJHBDAOM; };
    ::MDJOFODHIMD* AGELJHBDAOM(::RPG::GameCore::Booklet::MarkSpreadHasReadStepConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_AGELJHBDAOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::MarkSpreadHasReadStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_AGELJHBDAOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLCCDNIGBOK = ::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::MarkSectionHasReadStepConfig*, const ::MethodInfo*);
    struct Hook_BLCCDNIGBOK { static constexpr ::std::uintptr_t rva = 0xBF23560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCCDNIGBOK"; using Fn = Fn_BLCCDNIGBOK; };
    ::MDJOFODHIMD* BLCCDNIGBOK(::RPG::GameCore::Booklet::MarkSectionHasReadStepConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_BLCCDNIGBOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::MarkSectionHasReadStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_BLCCDNIGBOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLMBIBLGNHN = ::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::WaitAutoPlayStepConfig*, const ::MethodInfo*);
    struct Hook_JLMBIBLGNHN { static constexpr ::std::uintptr_t rva = 0xBF235E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLMBIBLGNHN"; using Fn = Fn_JLMBIBLGNHN; };
    ::MDJOFODHIMD* JLMBIBLGNHN(::RPG::GameCore::Booklet::WaitAutoPlayStepConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_JLMBIBLGNHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::WaitAutoPlayStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_JLMBIBLGNHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEFKOGIPPAE = ::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::SkipTimerStepConfig*, const ::MethodInfo*);
    struct Hook_OEFKOGIPPAE { static constexpr ::std::uintptr_t rva = 0xBF23660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFKOGIPPAE"; using Fn = Fn_OEFKOGIPPAE; };
    ::MDJOFODHIMD* OEFKOGIPPAE(::RPG::GameCore::Booklet::SkipTimerStepConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_OEFKOGIPPAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::SkipTimerStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_OEFKOGIPPAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKAGGMJKHGM = ::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::PlayVoiceStepConfig*, const ::MethodInfo*);
    struct Hook_IKAGGMJKHGM { static constexpr ::std::uintptr_t rva = 0xBF23710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAGGMJKHGM"; using Fn = Fn_IKAGGMJKHGM; };
    ::MDJOFODHIMD* IKAGGMJKHGM(::RPG::GameCore::Booklet::PlayVoiceStepConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPACFBLJMKF_IKAGGMJKHGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJOFODHIMD* (*)(void*, ::RPG::GameCore::Booklet::PlayVoiceStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPACFBLJMKF_IKAGGMJKHGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPACFBLJMKF) == 0x18, "IPACFBLJMKF size mismatch");
static_assert(offsetof(IPACFBLJMKF, BAJIAHLIGNI) == 0x10, "IPACFBLJMKF.BAJIAHLIGNI offset mismatch");
UNITYSDK_DIAG_POP
