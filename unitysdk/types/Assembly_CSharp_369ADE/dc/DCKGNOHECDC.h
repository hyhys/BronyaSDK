#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCKGNOHECDC_CTOR_OFFSET UNITYSDK_OFFSET(0xF86F8F0)
#define DCKGNOHECDC_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xF86F610)
#define DCKGNOHECDC_BEDJDJIMNPA_OFFSET UNITYSDK_OFFSET(0xF86F650)
#define DCKGNOHECDC_ADD_ONRESULTCHANGED_OFFSET UNITYSDK_OFFSET(0xF86F6C0)
#define DCKGNOHECDC_REMOVE_ONRESULTCHANGED_OFFSET UNITYSDK_OFFSET(0xF86F720)
#define DCKGNOHECDC_GET_LINEUP_OFFSET UNITYSDK_OFFSET(0xF86F780)
#define DCKGNOHECDC_MIILIPJBOKO_OFFSET UNITYSDK_OFFSET(0xF86F7C0)
#define DCKGNOHECDC_ADD_ONLINEUPCHANGED_OFFSET UNITYSDK_OFFSET(0xF86F830)
#define DCKGNOHECDC_REMOVE_ONLINEUPCHANGED_OFFSET UNITYSDK_OFFSET(0xF86F890)
#define DCKGNOHECDC_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xF86F900)
#define DCKGNOHECDC_ALJIOCDBMKO_OFFSET_2 UNITYSDK_OFFSET(0xF86FA30)
#define DCKGNOHECDC_DOFCDFPLOKH_OFFSET UNITYSDK_OFFSET(0xF86FAF0)

namespace offsets {
struct DCKGNOHECDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86936u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIGODHDKKJP = 0x10u;
    static constexpr ::std::size_t kField_OnLineupChanged = 0x18u;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x20u;
    static constexpr ::std::size_t kField_OnResultChanged = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF86F8F0u;
    static constexpr ::std::uintptr_t kRva_get_Result = 0xF86F610u;
    static constexpr int kSlot_get_Result = 4;
    static constexpr ::std::uintptr_t kRva_BEDJDJIMNPA = 0xF86F650u;
    static constexpr ::std::uintptr_t kRva_add_OnResultChanged = 0xF86F6C0u;
    static constexpr ::std::uintptr_t kRva_remove_OnResultChanged = 0xF86F720u;
    static constexpr ::std::uintptr_t kRva_get_Lineup = 0xF86F780u;
    static constexpr int kSlot_get_Lineup = 5;
    static constexpr ::std::uintptr_t kRva_MIILIPJBOKO = 0xF86F7C0u;
    static constexpr ::std::uintptr_t kRva_add_OnLineupChanged = 0xF86F830u;
    static constexpr ::std::uintptr_t kRva_remove_OnLineupChanged = 0xF86F890u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xF86F900u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO_2 = 0xF86FA30u;
    static constexpr ::std::uintptr_t kRva_DOFCDFPLOKH = 0xF86FAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCKGNOHECDC_TypeDefinitionIndex = 86936u;
#pragma pack(push, 1)
class DCKGNOHECDC : public ::Il2CppObject {
public:
    ::GLLFJFJBIBC* LIGODHDKKJP; // 0x10
    ::System::Action* OnLineupChanged; // 0x18
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* GNOEGILFEMD; // 0x20
    ::System::Action* OnResultChanged; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF86F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Result = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Result { static constexpr ::std::uintptr_t rva = 0xF86F610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Result"; using Fn = Fn_get_Result; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* get_Result(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_GET_RESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_GET_RESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* CallVirtual_get_Result() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BEDJDJIMNPA = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*);
    struct Hook_BEDJDJIMNPA { static constexpr ::std::uintptr_t rva = 0xF86F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDJDJIMNPA"; using Fn = Fn_BEDJDJIMNPA; };
    ::System::Void BEDJDJIMNPA(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_BEDJDJIMNPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_BEDJDJIMNPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnResultChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnResultChanged { static constexpr ::std::uintptr_t rva = 0xF86F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnResultChanged"; using Fn = Fn_add_OnResultChanged; };
    ::System::Void add_OnResultChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_ADD_ONRESULTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_ADD_ONRESULTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnResultChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnResultChanged { static constexpr ::std::uintptr_t rva = 0xF86F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnResultChanged"; using Fn = Fn_remove_OnResultChanged; };
    ::System::Void remove_OnResultChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_REMOVE_ONRESULTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_REMOVE_ONRESULTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Lineup = ::GLLFJFJBIBC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lineup { static constexpr ::std::uintptr_t rva = 0xF86F780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Lineup"; using Fn = Fn_get_Lineup; };
    ::GLLFJFJBIBC* get_Lineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_GET_LINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLLFJFJBIBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_GET_LINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GLLFJFJBIBC* CallVirtual_get_Lineup() {
        return ::unitysdk::invoke_virtual<::GLLFJFJBIBC*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MIILIPJBOKO = ::System::Void (*)(void*, ::GLLFJFJBIBC*, const ::MethodInfo*);
    struct Hook_MIILIPJBOKO { static constexpr ::std::uintptr_t rva = 0xF86F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIILIPJBOKO"; using Fn = Fn_MIILIPJBOKO; };
    ::System::Void MIILIPJBOKO(::GLLFJFJBIBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_MIILIPJBOKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLLFJFJBIBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_MIILIPJBOKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnLineupChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnLineupChanged { static constexpr ::std::uintptr_t rva = 0xF86F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLineupChanged"; using Fn = Fn_add_OnLineupChanged; };
    ::System::Void add_OnLineupChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_ADD_ONLINEUPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_ADD_ONLINEUPCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnLineupChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnLineupChanged { static constexpr ::std::uintptr_t rva = 0xF86F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLineupChanged"; using Fn = Fn_remove_OnLineupChanged; };
    ::System::Void remove_OnLineupChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_REMOVE_ONLINEUPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_REMOVE_ONLINEUPCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::DHCNDENHLGO*, ::PMMOFOBCINL*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xF86F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::DHCNDENHLGO* a1, ::PMMOFOBCINL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, ::PMMOFOBCINL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO_2 = ::System::Void (*)(void*, ::DHCNDENHLGO*, ::ICMJACOKIPI*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO_2 { static constexpr ::std::uintptr_t rva = 0xF86FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO_2; };
    ::System::Void ALJIOCDBMKO_2(::DHCNDENHLGO* a1, ::ICMJACOKIPI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_ALJIOCDBMKO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, ::ICMJACOKIPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_ALJIOCDBMKO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOFCDFPLOKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOFCDFPLOKH { static constexpr ::std::uintptr_t rva = 0xF86FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFCDFPLOKH"; using Fn = Fn_DOFCDFPLOKH; };
    ::System::Void DOFCDFPLOKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKGNOHECDC_DOFCDFPLOKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKGNOHECDC_DOFCDFPLOKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCKGNOHECDC) == 0x30, "DCKGNOHECDC size mismatch");
static_assert(offsetof(DCKGNOHECDC, LIGODHDKKJP) == 0x10, "DCKGNOHECDC.LIGODHDKKJP offset mismatch");
static_assert(offsetof(DCKGNOHECDC, OnLineupChanged) == 0x18, "DCKGNOHECDC.OnLineupChanged offset mismatch");
static_assert(offsetof(DCKGNOHECDC, GNOEGILFEMD) == 0x20, "DCKGNOHECDC.GNOEGILFEMD offset mismatch");
static_assert(offsetof(DCKGNOHECDC, OnResultChanged) == 0x28, "DCKGNOHECDC.OnResultChanged offset mismatch");
UNITYSDK_DIAG_POP
