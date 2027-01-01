#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDHIMOOBIME_CTOR_OFFSET UNITYSDK_OFFSET(0xDAEDF90)
#define CDHIMOOBIME_ILLBOKJKAFD_OFFSET UNITYSDK_OFFSET(0xDAED8D0)
#define CDHIMOOBIME_FKMAKMIAPGD_OFFSET UNITYSDK_OFFSET(0xDAED980)
#define CDHIMOOBIME_MEEJCKDPKIL_OFFSET UNITYSDK_OFFSET(0xDAEDA40)
#define CDHIMOOBIME_PHFPEIAMPCJ_OFFSET UNITYSDK_OFFSET(0xDAEDB00)
#define CDHIMOOBIME_PHIEOAADLKP_OFFSET UNITYSDK_OFFSET(0xDAEDBC0)
#define CDHIMOOBIME_EOPEJBIEPND_OFFSET UNITYSDK_OFFSET(0xDAEDD60)
#define CDHIMOOBIME_EOPEJBIEPND_OFFSET_2 UNITYSDK_OFFSET(0xDAEDE10)
#define CDHIMOOBIME_PHFPEIAMPCJ_OFFSET_2 UNITYSDK_OFFSET(0xDAEDED0)

namespace offsets {
struct CDHIMOOBIME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86736u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHAHLPHIGCN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAEDF90u;
    static constexpr ::std::uintptr_t kRva_ILLBOKJKAFD = 0xDAED8D0u;
    static constexpr ::std::uintptr_t kRva_FKMAKMIAPGD = 0xDAED980u;
    static constexpr ::std::uintptr_t kRva_MEEJCKDPKIL = 0xDAEDA40u;
    static constexpr ::std::uintptr_t kRva_PHFPEIAMPCJ = 0xDAEDB00u;
    static constexpr ::std::uintptr_t kRva_PHIEOAADLKP = 0xDAEDBC0u;
    static constexpr ::std::uintptr_t kRva_EOPEJBIEPND = 0xDAEDD60u;
    static constexpr ::std::uintptr_t kRva_EOPEJBIEPND_2 = 0xDAEDE10u;
    static constexpr ::std::uintptr_t kRva_PHFPEIAMPCJ_2 = 0xDAEDED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDHIMOOBIME_TypeDefinitionIndex = 86736u;
#pragma pack(push, 1)
class CDHIMOOBIME : public ::Il2CppObject {
public:
    ::HJPJAKIIOCN* CHAHLPHIGCN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAEDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHIMOOBIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHIMOOBIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILLBOKJKAFD = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_ILLBOKJKAFD { static constexpr ::std::uintptr_t rva = 0xDAED8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLBOKJKAFD"; using Fn = Fn_ILLBOKJKAFD; };
    ::System::Void ILLBOKJKAFD(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHIMOOBIME_ILLBOKJKAFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHIMOOBIME_ILLBOKJKAFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKMAKMIAPGD = ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetWindow* (*)(void*, ::OBJANKHLNGO*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetShowMode, const ::MethodInfo*);
    struct Hook_FKMAKMIAPGD { static constexpr ::std::uintptr_t rva = 0xDAED980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKMAKMIAPGD"; using Fn = Fn_FKMAKMIAPGD; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetWindow* FKMAKMIAPGD(::OBJANKHLNGO* a1, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetShowMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHIMOOBIME_FKMAKMIAPGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetWindow* (*)(void*, ::OBJANKHLNGO*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetShowMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHIMOOBIME_FKMAKMIAPGD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MEEJCKDPKIL = ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastWindow* (*)(void*, ::OBJANKHLNGO*, ::System::String*, const ::MethodInfo*);
    struct Hook_MEEJCKDPKIL { static constexpr ::std::uintptr_t rva = 0xDAEDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEEJCKDPKIL"; using Fn = Fn_MEEJCKDPKIL; };
    ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastWindow* MEEJCKDPKIL(::OBJANKHLNGO* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHIMOOBIME_MEEJCKDPKIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastWindow* (*)(void*, ::OBJANKHLNGO*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHIMOOBIME_MEEJCKDPKIL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PHFPEIAMPCJ = ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoWindow* (*)(void*, ::OBJANKHLNGO*, ::MOJFFDOILBN*, const ::MethodInfo*);
    struct Hook_PHFPEIAMPCJ { static constexpr ::std::uintptr_t rva = 0xDAEDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFPEIAMPCJ"; using Fn = Fn_PHFPEIAMPCJ; };
    ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoWindow* PHFPEIAMPCJ(::OBJANKHLNGO* a1, ::MOJFFDOILBN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHIMOOBIME_PHFPEIAMPCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoWindow* (*)(void*, ::OBJANKHLNGO*, ::MOJFFDOILBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHIMOOBIME_PHFPEIAMPCJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PHIEOAADLKP = ::RPG::Client::ChenLingFes::ChenLingFesGameBuffRewardWindow* (*)(void*, ::OBJANKHLNGO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHIEOAADLKP { static constexpr ::std::uintptr_t rva = 0xDAEDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHIEOAADLKP"; using Fn = Fn_PHIEOAADLKP; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameBuffRewardWindow* PHIEOAADLKP(::OBJANKHLNGO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHIMOOBIME_PHIEOAADLKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameBuffRewardWindow* (*)(void*, ::OBJANKHLNGO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHIMOOBIME_PHIEOAADLKP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EOPEJBIEPND = ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoWindow* (*)(void*, ::OBJANKHLNGO*, ::DMHADFNOIGP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EOPEJBIEPND { static constexpr ::std::uintptr_t rva = 0xDAEDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOPEJBIEPND"; using Fn = Fn_EOPEJBIEPND; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoWindow* EOPEJBIEPND(::OBJANKHLNGO* a1, ::DMHADFNOIGP* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHIMOOBIME_EOPEJBIEPND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoWindow* (*)(void*, ::OBJANKHLNGO*, ::DMHADFNOIGP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHIMOOBIME_EOPEJBIEPND_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EOPEJBIEPND_2 = ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoWindow* (*)(void*, ::OBJANKHLNGO*, ::JGHGCOMJODN*, const ::MethodInfo*);
    struct Hook_EOPEJBIEPND_2 { static constexpr ::std::uintptr_t rva = 0xDAEDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOPEJBIEPND"; using Fn = Fn_EOPEJBIEPND_2; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoWindow* EOPEJBIEPND_2(::OBJANKHLNGO* a1, ::JGHGCOMJODN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHIMOOBIME_EOPEJBIEPND_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoWindow* (*)(void*, ::OBJANKHLNGO*, ::JGHGCOMJODN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHIMOOBIME_EOPEJBIEPND_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PHFPEIAMPCJ_2 = ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoWindow* (*)(void*, ::OBJANKHLNGO*, ::FPPNANNOMPF*, const ::MethodInfo*);
    struct Hook_PHFPEIAMPCJ_2 { static constexpr ::std::uintptr_t rva = 0xDAEDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFPEIAMPCJ"; using Fn = Fn_PHFPEIAMPCJ_2; };
    ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoWindow* PHFPEIAMPCJ_2(::OBJANKHLNGO* a1, ::FPPNANNOMPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHIMOOBIME_PHFPEIAMPCJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoWindow* (*)(void*, ::OBJANKHLNGO*, ::FPPNANNOMPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHIMOOBIME_PHFPEIAMPCJ_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDHIMOOBIME) == 0x18, "CDHIMOOBIME size mismatch");
static_assert(offsetof(CDHIMOOBIME, CHAHLPHIGCN) == 0x10, "CDHIMOOBIME.CHAHLPHIGCN offset mismatch");
UNITYSDK_DIAG_POP
