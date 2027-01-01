#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPLMEFBGGGM_CTOR_OFFSET UNITYSDK_OFFSET(0x1760C9D0)
#define GPLMEFBGGGM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1760CA90)
#define GPLMEFBGGGM_EHCFKFNKBJB_OFFSET UNITYSDK_OFFSET(0x1760CB30)
#define GPLMEFBGGGM_GPJFFEHMDMM_OFFSET UNITYSDK_OFFSET(0x1760CF40)
#define GPLMEFBGGGM_JGHHONHKAIH_OFFSET UNITYSDK_OFFSET(0x1760D100)
#define GPLMEFBGGGM_PKLAGKDNDPD_OFFSET UNITYSDK_OFFSET(0x1760E300)
#define GPLMEFBGGGM_AJHILNHFIJH_OFFSET UNITYSDK_OFFSET(0x1760D420)
#define GPLMEFBGGGM_GMGDMLINAPP_OFFSET UNITYSDK_OFFSET(0x1760E850)
#define GPLMEFBGGGM_GMGDMLINAPP_OFFSET_2 UNITYSDK_OFFSET(0x1760CE40)
#define GPLMEFBGGGM_ODNOFEEJHLF_OFFSET UNITYSDK_OFFSET(0x1760E470)
#define GPLMEFBGGGM_JNENPFFLFHF_OFFSET UNITYSDK_OFFSET(0x1760DCF0)
#define GPLMEFBGGGM_IFJOLEECKBJ_OFFSET UNITYSDK_OFFSET(0x1760DE10)
#define GPLMEFBGGGM_KOLPBHFBJKJ_OFFSET UNITYSDK_OFFSET(0x1760E980)
#define GPLMEFBGGGM_LDHOLJECCFP_OFFSET UNITYSDK_OFFSET(0x1760DFE0)

namespace offsets {
struct GPLMEFBGGGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63298u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDCOIGGNMHE = 0x10u;
    static constexpr ::std::size_t kField_BLAFNEBDBCH = 0x18u;
    static constexpr ::std::size_t kField_CFHLPMAFJLH = 0x20u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1760C9D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1760CA90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EHCFKFNKBJB = 0x1760CB30u;
    static constexpr ::std::uintptr_t kRva_GPJFFEHMDMM = 0x1760CF40u;
    static constexpr ::std::uintptr_t kRva_JGHHONHKAIH = 0x1760D100u;
    static constexpr ::std::uintptr_t kRva_PKLAGKDNDPD = 0x1760E300u;
    static constexpr ::std::uintptr_t kRva_AJHILNHFIJH = 0x1760D420u;
    static constexpr ::std::uintptr_t kRva_GMGDMLINAPP = 0x1760E850u;
    static constexpr ::std::uintptr_t kRva_GMGDMLINAPP_2 = 0x1760CE40u;
    static constexpr ::std::uintptr_t kRva_ODNOFEEJHLF = 0x1760E470u;
    static constexpr ::std::uintptr_t kRva_JNENPFFLFHF = 0x1760DCF0u;
    static constexpr ::std::uintptr_t kRva_IFJOLEECKBJ = 0x1760DE10u;
    static constexpr ::std::uintptr_t kRva_KOLPBHFBJKJ = 0x1760E980u;
    static constexpr ::std::uintptr_t kRva_LDHOLJECCFP = 0x1760DFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPLMEFBGGGM_TypeDefinitionIndex = 63298u;
#pragma pack(push, 1)
class GPLMEFBGGGM : public ::Il2CppObject {
public:
    using u_u_c = ::GPLMEFBGGGM__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::GPLMEFBGGGM__u_u_c_u_DisplayClass4_0;
    ::DJOHHNPBKBG* DDCOIGGNMHE; // 0x10
    ::RPG::Client::AdventurePhase* BLAFNEBDBCH; // 0x18
    ::RPG::Client::PerformanceManager* CFHLPMAFJLH; // 0x20
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1760C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, ::RPG::Client::PerformanceManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1760CA90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EHCFKFNKBJB = ::System::Boolean (*)(void*, ::BBDBABJLIIB*, ::System::Action*, const ::MethodInfo*);
    struct Hook_EHCFKFNKBJB { static constexpr ::std::uintptr_t rva = 0x1760CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHCFKFNKBJB"; using Fn = Fn_EHCFKFNKBJB; };
    ::System::Boolean EHCFKFNKBJB(::BBDBABJLIIB* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_EHCFKFNKBJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BBDBABJLIIB*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_EHCFKFNKBJB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPJFFEHMDMM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GPJFFEHMDMM { static constexpr ::std::uintptr_t rva = 0x1760CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPJFFEHMDMM"; using Fn = Fn_GPJFFEHMDMM; };
    ::System::Void GPJFFEHMDMM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_GPJFFEHMDMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_GPJFFEHMDMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGHHONHKAIH = ::System::Void (*)(void*, ::RPG::GameCore::StoryCharacterRow*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JGHHONHKAIH { static constexpr ::std::uintptr_t rva = 0x1760D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGHHONHKAIH"; using Fn = Fn_JGHHONHKAIH; };
    ::System::Void JGHHONHKAIH(::RPG::GameCore::StoryCharacterRow* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_JGHHONHKAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StoryCharacterRow*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_JGHHONHKAIH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKLAGKDNDPD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*);
    struct Hook_PKLAGKDNDPD { static constexpr ::std::uintptr_t rva = 0x1760E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLAGKDNDPD"; using Fn = Fn_PKLAGKDNDPD; };
    ::System::Void PKLAGKDNDPD(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::StoryCharacterRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_PKLAGKDNDPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_PKLAGKDNDPD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJHILNHFIJH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AJHILNHFIJH { static constexpr ::std::uintptr_t rva = 0x1760D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJHILNHFIJH"; using Fn = Fn_AJHILNHFIJH; };
    ::System::Void AJHILNHFIJH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_AJHILNHFIJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_AJHILNHFIJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMGDMLINAPP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GMGDMLINAPP { static constexpr ::std::uintptr_t rva = 0x1760E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMGDMLINAPP"; using Fn = Fn_GMGDMLINAPP; };
    ::System::Boolean GMGDMLINAPP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_GMGDMLINAPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_GMGDMLINAPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMGDMLINAPP_2 = ::System::Boolean (*)(void*, ::DJOHHNPBKBG*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GMGDMLINAPP_2 { static constexpr ::std::uintptr_t rva = 0x1760CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMGDMLINAPP"; using Fn = Fn_GMGDMLINAPP_2; };
    ::System::Boolean GMGDMLINAPP_2(::DJOHHNPBKBG* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_GMGDMLINAPP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DJOHHNPBKBG*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_GMGDMLINAPP_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ODNOFEEJHLF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*);
    struct Hook_ODNOFEEJHLF { static constexpr ::std::uintptr_t rva = 0x1760E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODNOFEEJHLF"; using Fn = Fn_ODNOFEEJHLF; };
    ::System::Void ODNOFEEJHLF(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::StoryCharacterRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_ODNOFEEJHLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_ODNOFEEJHLF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JNENPFFLFHF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JNENPFFLFHF { static constexpr ::std::uintptr_t rva = 0x1760DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNENPFFLFHF"; using Fn = Fn_JNENPFFLFHF; };
    ::System::Void JNENPFFLFHF(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_JNENPFFLFHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_JNENPFFLFHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFJOLEECKBJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IFJOLEECKBJ { static constexpr ::std::uintptr_t rva = 0x1760DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFJOLEECKBJ"; using Fn = Fn_IFJOLEECKBJ; };
    ::System::Void IFJOLEECKBJ(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_IFJOLEECKBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_IFJOLEECKBJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOLPBHFBJKJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOLPBHFBJKJ { static constexpr ::std::uintptr_t rva = 0x1760E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOLPBHFBJKJ"; using Fn = Fn_KOLPBHFBJKJ; };
    ::System::Void KOLPBHFBJKJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_KOLPBHFBJKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_KOLPBHFBJKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDHOLJECCFP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LDHOLJECCFP { static constexpr ::std::uintptr_t rva = 0x1760DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDHOLJECCFP"; using Fn = Fn_LDHOLJECCFP; };
    ::System::Void LDHOLJECCFP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMEFBGGGM_LDHOLJECCFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMEFBGGGM_LDHOLJECCFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPLMEFBGGGM) == 0x30, "GPLMEFBGGGM size mismatch");
static_assert(offsetof(GPLMEFBGGGM, DDCOIGGNMHE) == 0x10, "GPLMEFBGGGM.DDCOIGGNMHE offset mismatch");
static_assert(offsetof(GPLMEFBGGGM, BLAFNEBDBCH) == 0x18, "GPLMEFBGGGM.BLAFNEBDBCH offset mismatch");
static_assert(offsetof(GPLMEFBGGGM, CFHLPMAFJLH) == 0x20, "GPLMEFBGGGM.CFHLPMAFJLH offset mismatch");
static_assert(offsetof(GPLMEFBGGGM, IMMBMILPPFB) == 0x28, "GPLMEFBGGGM.IMMBMILPPFB offset mismatch");
UNITYSDK_DIAG_POP
