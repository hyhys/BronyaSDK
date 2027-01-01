#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD6CB700)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xD6CA120)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_INITSPINE_OFFSET UNITYSDK_OFFSET(0xD6CA4D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_INITSPINEMESH_OFFSET UNITYSDK_OFFSET(0xD6CA760)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_ONSPINEMESHREADY_OFFSET UNITYSDK_OFFSET(0xD6CAA20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_SETTEXTBUBBLE_OFFSET UNITYSDK_OFFSET(0xD6CAC10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_PLAYACTION_OFFSET UNITYSDK_OFFSET(0xD6CACB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_PLAYGROUP_OFFSET UNITYSDK_OFFSET(0xD6CADE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_PLAYBYANIMGROUPID_OFFSET UNITYSDK_OFFSET(0xD6CB1C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_CANPLAYGROUP_OFFSET UNITYSDK_OFFSET(0xD6CB470)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_TRYPLAYIDLEACTIONBYGACHACOUNT_OFFSET UNITYSDK_OFFSET(0xD6CB570)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_SHOWBUBBLETEXT_OFFSET UNITYSDK_OFFSET(0xD6CB070)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_HIDEBUBBLEAFTERDELAY_OFFSET UNITYSDK_OFFSET(0xD6CB6A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_BUILDANIMGROUPINFO_OFFSET UNITYSDK_OFFSET(0xD6CA240)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_CANPLAYANIM_OFFSET UNITYSDK_OFFSET(0xD6CAD30)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveSpineController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78759u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Controller = 0x18u;
    static constexpr ::std::size_t kField_m_SpineActionGroupDict = 0x20u;
    static constexpr ::std::size_t kField_m_SpineActionGroupEnableStatusDict = 0x28u;
    static constexpr ::std::size_t kField_m_GachaItemId = 0x30u;
    static constexpr ::std::size_t kField_m_TextBubbleNode = 0x38u;
    static constexpr ::std::size_t kField_m_TextBubbleText = 0x40u;
    static constexpr ::std::size_t kField_m_HideBubbleCoroutine = 0x48u;
    static constexpr ::std::size_t kField_m_IsInited = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6CB700u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6CA120u;
    static constexpr ::std::uintptr_t kRva_m_InitSpine = 0xD6CA4D0u;
    static constexpr ::std::uintptr_t kRva_m_InitSpineMesh = 0xD6CA760u;
    static constexpr ::std::uintptr_t kRva_m_OnSpineMeshReady = 0xD6CAA20u;
    static constexpr ::std::uintptr_t kRva_SetTextBubble = 0xD6CAC10u;
    static constexpr ::std::uintptr_t kRva_PlayAction = 0xD6CACB0u;
    static constexpr ::std::uintptr_t kRva_PlayGroup = 0xD6CADE0u;
    static constexpr ::std::uintptr_t kRva_PlayByAnimGroupId = 0xD6CB1C0u;
    static constexpr ::std::uintptr_t kRva_CanPlayGroup = 0xD6CB470u;
    static constexpr ::std::uintptr_t kRva_TryPlayIdleActionByGachaCount = 0xD6CB570u;
    static constexpr ::std::uintptr_t kRva_m_ShowBubbleText = 0xD6CB070u;
    static constexpr ::std::uintptr_t kRva_m_HideBubbleAfterDelay = 0xD6CB6A0u;
    static constexpr ::std::uintptr_t kRva_m_BuildAnimGroupInfo = 0xD6CA240u;
    static constexpr ::std::uintptr_t kRva_m_CanPlayAnim = 0xD6CAD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveSpineController_TypeDefinitionIndex = 78759u;
#pragma pack(push, 1)
class IdleLiveSpineController : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::GraphicSpineMultiTrackController* m_Controller; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::IdleLiveSpineAnimTriggerType, ::NHKPFIMPGPP*>* m_SpineActionGroupDict; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::IdleLiveSpineAnimTriggerType, ::System::Boolean>* m_SpineActionGroupEnableStatusDict; // 0x28
    ::System::UInt32 m_GachaItemId; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::RectTransform* m_TextBubbleNode; // 0x38
    ::RPG::Client::LocalizedText* m_TextBubbleText; // 0x40
    ::UnityEngine::Coroutine* m_HideBubbleCoroutine; // 0x48
    ::System::Boolean m_IsInited; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6CB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6CA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSpine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpine { static constexpr ::std::uintptr_t rva = 0xD6CA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpine"; using Fn = Fn_m_InitSpine; };
    ::System::Void m_InitSpine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_INITSPINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_INITSPINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSpineMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpineMesh { static constexpr ::std::uintptr_t rva = 0xD6CA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpineMesh"; using Fn = Fn_m_InitSpineMesh; };
    ::System::Void m_InitSpineMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_INITSPINEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_INITSPINEMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSpineMeshReady = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*);
    struct Hook_m_OnSpineMeshReady { static constexpr ::std::uintptr_t rva = 0xD6CAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSpineMeshReady"; using Fn = Fn_m_OnSpineMeshReady; };
    ::System::Void m_OnSpineMeshReady(::Spine::Unity::SkeletonGraphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_ONSPINEMESHREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_ONSPINEMESHREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTextBubble = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::LocalizedText*, const ::MethodInfo*);
    struct Hook_SetTextBubble { static constexpr ::std::uintptr_t rva = 0xD6CAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextBubble"; using Fn = Fn_SetTextBubble; };
    ::System::Void SetTextBubble(::UnityEngine::RectTransform* a1, ::RPG::Client::LocalizedText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_SETTEXTBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::LocalizedText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_SETTEXTBUBBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayAction = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayAction { static constexpr ::std::uintptr_t rva = 0xD6CACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAction"; using Fn = Fn_PlayAction; };
    ::System::Void PlayAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_PLAYACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_PLAYACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayGroup = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSpineAnimTriggerType, const ::MethodInfo*);
    struct Hook_PlayGroup { static constexpr ::std::uintptr_t rva = 0xD6CADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayGroup"; using Fn = Fn_PlayGroup; };
    ::System::Void PlayGroup(::RPG::GameCore::IdleLiveSpineAnimTriggerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_PLAYGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSpineAnimTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_PLAYGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayByAnimGroupId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PlayByAnimGroupId { static constexpr ::std::uintptr_t rva = 0xD6CB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayByAnimGroupId"; using Fn = Fn_PlayByAnimGroupId; };
    ::System::Void PlayByAnimGroupId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_PLAYBYANIMGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_PLAYBYANIMGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanPlayGroup = ::System::Boolean (*)(void*, ::RPG::GameCore::IdleLiveSpineAnimTriggerType, const ::MethodInfo*);
    struct Hook_CanPlayGroup { static constexpr ::std::uintptr_t rva = 0xD6CB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanPlayGroup"; using Fn = Fn_CanPlayGroup; };
    ::System::Boolean CanPlayGroup(::RPG::GameCore::IdleLiveSpineAnimTriggerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_CANPLAYGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::IdleLiveSpineAnimTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_CANPLAYGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPlayIdleActionByGachaCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPlayIdleActionByGachaCount { static constexpr ::std::uintptr_t rva = 0xD6CB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayIdleActionByGachaCount"; using Fn = Fn_TryPlayIdleActionByGachaCount; };
    ::System::Void TryPlayIdleActionByGachaCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_TRYPLAYIDLEACTIONBYGACHACOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_TRYPLAYIDLEACTIONBYGACHACOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBubbleText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_m_ShowBubbleText { static constexpr ::std::uintptr_t rva = 0xD6CB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowBubbleText"; using Fn = Fn_m_ShowBubbleText; };
    ::System::Void m_ShowBubbleText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_SHOWBUBBLETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_SHOWBUBBLETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HideBubbleAfterDelay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideBubbleAfterDelay { static constexpr ::std::uintptr_t rva = 0xD6CB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideBubbleAfterDelay"; using Fn = Fn_m_HideBubbleAfterDelay; };
    ::System::Void m_HideBubbleAfterDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_HIDEBUBBLEAFTERDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_HIDEBUBBLEAFTERDELAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildAnimGroupInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildAnimGroupInfo { static constexpr ::std::uintptr_t rva = 0xD6CA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildAnimGroupInfo"; using Fn = Fn_m_BuildAnimGroupInfo; };
    ::System::Void m_BuildAnimGroupInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_BUILDANIMGROUPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_BUILDANIMGROUPINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanPlayAnim = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CanPlayAnim { static constexpr ::std::uintptr_t rva = 0xD6CAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanPlayAnim"; using Fn = Fn_m_CanPlayAnim; };
    ::System::Boolean m_CanPlayAnim(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_CANPLAYANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESPINECONTROLLER_CANPLAYANIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveSpineController) == 0x58, "IdleLiveSpineController size mismatch");
static_assert(offsetof(IdleLiveSpineController, m_Controller) == 0x18, "IdleLiveSpineController.m_Controller offset mismatch");
static_assert(offsetof(IdleLiveSpineController, m_SpineActionGroupDict) == 0x20, "IdleLiveSpineController.m_SpineActionGroupDict offset mismatch");
static_assert(offsetof(IdleLiveSpineController, m_SpineActionGroupEnableStatusDict) == 0x28, "IdleLiveSpineController.m_SpineActionGroupEnableStatusDict offset mismatch");
static_assert(offsetof(IdleLiveSpineController, m_GachaItemId) == 0x30, "IdleLiveSpineController.m_GachaItemId offset mismatch");
static_assert(offsetof(IdleLiveSpineController, m_TextBubbleNode) == 0x38, "IdleLiveSpineController.m_TextBubbleNode offset mismatch");
static_assert(offsetof(IdleLiveSpineController, m_TextBubbleText) == 0x40, "IdleLiveSpineController.m_TextBubbleText offset mismatch");
static_assert(offsetof(IdleLiveSpineController, m_HideBubbleCoroutine) == 0x48, "IdleLiveSpineController.m_HideBubbleCoroutine offset mismatch");
static_assert(offsetof(IdleLiveSpineController, m_IsInited) == 0x50, "IdleLiveSpineController.m_IsInited offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
