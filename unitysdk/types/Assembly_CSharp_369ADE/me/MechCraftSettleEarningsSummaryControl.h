#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA767D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA75F60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA73CF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA75FA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_PACMHPGMNAM_OFFSET UNITYSDK_OFFSET(0xEA76130)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_NGFGKIFCEMB_OFFSET UNITYSDK_OFFSET(0xEA76580)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_PLAYITEMFADEIN_OFFSET UNITYSDK_OFFSET(0xEA74240)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftSettleEarningsSummaryControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84718u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x20u;
    static constexpr ::std::size_t kField_PHBCJPCHDHC = 0x28u;
    static constexpr ::std::size_t kField_m_Binder = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA767D0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA75F60u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA73CF0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA75FA0u;
    static constexpr ::std::uintptr_t kRva_PACMHPGMNAM = 0xEA76130u;
    static constexpr ::std::uintptr_t kRva_NGFGKIFCEMB = 0xEA76580u;
    static constexpr ::std::uintptr_t kRva_PlayItemFadeIn = 0xEA74240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleEarningsSummaryControl_TypeDefinitionIndex = 84718u;
#pragma pack(push, 1)
class MechCraftSettleEarningsSummaryControl : public ::UnityEngine::MonoBehaviour {
public:
    ::FFLFKEHLPBE* LFGMLJCCPCH; // 0x18
    ::Il2CppObject* GCIKKMGIPIO; // 0x20
    ::System::Boolean PHBCJPCHDHC; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::Client::MechCraft::View::MechCraftSettleEarningsSummaryControlBinder* m_Binder; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA767D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::FFLFKEHLPBE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA75F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::FFLFKEHLPBE* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFLFKEHLPBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::FFLFKEHLPBE*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA73CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::FFLFKEHLPBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFLFKEHLPBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::FFLFKEHLPBE*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA75FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::FFLFKEHLPBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFLFKEHLPBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PACMHPGMNAM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PACMHPGMNAM { static constexpr ::std::uintptr_t rva = 0xEA76130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACMHPGMNAM"; using Fn = Fn_PACMHPGMNAM; };
    ::System::Void PACMHPGMNAM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_PACMHPGMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_PACMHPGMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGFGKIFCEMB = ::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NGFGKIFCEMB { static constexpr ::std::uintptr_t rva = 0xEA76580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFGKIFCEMB"; using Fn = Fn_NGFGKIFCEMB; };
    ::RPG::Client::StaticListViewItem* NGFGKIFCEMB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_NGFGKIFCEMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_NGFGKIFCEMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayItemFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayItemFadeIn { static constexpr ::std::uintptr_t rva = 0xEA74240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayItemFadeIn"; using Fn = Fn_PlayItemFadeIn; };
    ::System::Void PlayItemFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_PLAYITEMFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROL_PLAYITEMFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleEarningsSummaryControl) == 0x38, "MechCraftSettleEarningsSummaryControl size mismatch");
static_assert(offsetof(MechCraftSettleEarningsSummaryControl, LFGMLJCCPCH) == 0x18, "MechCraftSettleEarningsSummaryControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftSettleEarningsSummaryControl, GCIKKMGIPIO) == 0x20, "MechCraftSettleEarningsSummaryControl.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(MechCraftSettleEarningsSummaryControl, PHBCJPCHDHC) == 0x28, "MechCraftSettleEarningsSummaryControl.PHBCJPCHDHC offset mismatch");
static_assert(offsetof(MechCraftSettleEarningsSummaryControl, m_Binder) == 0x30, "MechCraftSettleEarningsSummaryControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
