#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA25060)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_FADEANIMATION_OFFSET UNITYSDK_OFFSET(0xEA238E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_TIMELINEFADEIN_OFFSET UNITYSDK_OFFSET(0xEA23F50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_FADEANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xEA24010)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_CHIPMOLDBANK_OFFSET UNITYSDK_OFFSET(0xEA240C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_BOARD_OFFSET UNITYSDK_OFFSET(0xEA24220)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_CHIPPIECES_OFFSET UNITYSDK_OFFSET(0xEA242D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_EDIT_OFFSET UNITYSDK_OFFSET(0xEA24170)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_SUBMIT_OFFSET UNITYSDK_OFFSET(0xEA24730)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xEA247E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_PARTNERS_OFFSET UNITYSDK_OFFSET(0xEA24960)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ASSISTANT_OFFSET UNITYSDK_OFFSET(0xEA24A70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_BTNEXIT_OFFSET UNITYSDK_OFFSET(0xEA23A70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xEA23C00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ZONELOADING_OFFSET UNITYSDK_OFFSET(0xEA23D90)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84593u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA25060u;
    static constexpr ::std::uintptr_t kRva_get_FadeAnimation = 0xEA238E0u;
    static constexpr ::std::uintptr_t kRva_get_TimelineFadeIn = 0xEA23F50u;
    static constexpr ::std::uintptr_t kRva_get_FadeAnimTrigger = 0xEA24010u;
    static constexpr ::std::uintptr_t kRva_get_ChipMoldBank = 0xEA240C0u;
    static constexpr ::std::uintptr_t kRva_get_Board = 0xEA24220u;
    static constexpr ::std::uintptr_t kRva_get_ChipPieces = 0xEA242D0u;
    static constexpr ::std::uintptr_t kRva_get_Edit = 0xEA24170u;
    static constexpr ::std::uintptr_t kRva_get_Submit = 0xEA24730u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xEA247E0u;
    static constexpr ::std::uintptr_t kRva_get_Partners = 0xEA24960u;
    static constexpr ::std::uintptr_t kRva_get_Assistant = 0xEA24A70u;
    static constexpr ::std::uintptr_t kRva_get_BtnExit = 0xEA23A70u;
    static constexpr ::std::uintptr_t kRva_get_ZoneManager = 0xEA23C00u;
    static constexpr ::std::uintptr_t kRva_get_ZoneLoading = 0xEA23D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftControlBinder_TypeDefinitionIndex = 84593u;
#pragma pack(push, 1)
class MechCraftCraftControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA25060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeAnimation = ::RPG::Client::RPGFadeAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeAnimation { static constexpr ::std::uintptr_t rva = 0xEA238E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeAnimation"; using Fn = Fn_get_FadeAnimation; };
    ::RPG::Client::RPGFadeAnimation* get_FadeAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_FADEANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGFadeAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_FADEANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimelineFadeIn = ::UnityEngine::Playables::PlayableDirector* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimelineFadeIn { static constexpr ::std::uintptr_t rva = 0xEA23F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimelineFadeIn"; using Fn = Fn_get_TimelineFadeIn; };
    ::UnityEngine::Playables::PlayableDirector* get_TimelineFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_TIMELINEFADEIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableDirector* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_TIMELINEFADEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeAnimTrigger = ::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeAnimTrigger { static constexpr ::std::uintptr_t rva = 0xEA24010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeAnimTrigger"; using Fn = Fn_get_FadeAnimTrigger; };
    ::RPG::Client::MonoAnimationTrigger* get_FadeAnimTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_FADEANIMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_FADEANIMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChipMoldBank = ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldBankControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipMoldBank { static constexpr ::std::uintptr_t rva = 0xEA240C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipMoldBank"; using Fn = Fn_get_ChipMoldBank; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldBankControl* get_ChipMoldBank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_CHIPMOLDBANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipMoldBankControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_CHIPMOLDBANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Board = ::RPG::Client::MechCraft::View::MechCraftCraftBoardControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Board { static constexpr ::std::uintptr_t rva = 0xEA24220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Board"; using Fn = Fn_get_Board; };
    ::RPG::Client::MechCraft::View::MechCraftCraftBoardControl* get_Board(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_BOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftBoardControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_BOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChipPieces = ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceCollectionControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipPieces { static constexpr ::std::uintptr_t rva = 0xEA242D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipPieces"; using Fn = Fn_get_ChipPieces; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceCollectionControl* get_ChipPieces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_CHIPPIECES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipPieceCollectionControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_CHIPPIECES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Edit = ::RPG::Client::MechCraft::View::MechCraftCraftEditControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Edit { static constexpr ::std::uintptr_t rva = 0xEA24170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Edit"; using Fn = Fn_get_Edit; };
    ::RPG::Client::MechCraft::View::MechCraftCraftEditControl* get_Edit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_EDIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftEditControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_EDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Submit = ::RPG::Client::MechCraft::View::MechCraftCraftSubmitControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Submit { static constexpr ::std::uintptr_t rva = 0xEA24730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Submit"; using Fn = Fn_get_Submit; };
    ::RPG::Client::MechCraft::View::MechCraftCraftSubmitControl* get_Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_SUBMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftSubmitControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_SUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::RPG::Client::MechCraft::View::MechCraftCraftProgressControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xEA247E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressControl* get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_PROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Partners = ::RPG::Client::MechCraft::View::MechCraftCraftPartnersControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Partners { static constexpr ::std::uintptr_t rva = 0xEA24960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Partners"; using Fn = Fn_get_Partners; };
    ::RPG::Client::MechCraft::View::MechCraftCraftPartnersControl* get_Partners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_PARTNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftPartnersControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_PARTNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Assistant = ::RPG::Client::MechCraft::View::MechCraftCraftAssistantControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Assistant { static constexpr ::std::uintptr_t rva = 0xEA24A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Assistant"; using Fn = Fn_get_Assistant; };
    ::RPG::Client::MechCraft::View::MechCraftCraftAssistantControl* get_Assistant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ASSISTANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftAssistantControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ASSISTANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnExit = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnExit { static constexpr ::std::uintptr_t rva = 0xEA23A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnExit"; using Fn = Fn_get_BtnExit; };
    ::RPG::Client::AnimatorButton* get_BtnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_BTNEXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_BTNEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZoneManager { static constexpr ::std::uintptr_t rva = 0xEA23C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZoneManager"; using Fn = Fn_get_ZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* get_ZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ZoneLoading = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZoneLoading { static constexpr ::std::uintptr_t rva = 0xEA23D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZoneLoading"; using Fn = Fn_get_ZoneLoading; };
    ::RPG::UINavigation::UINavigationZone* get_ZoneLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ZONELOADING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ZONELOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftControlBinder) == 0x20, "MechCraftCraftControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
