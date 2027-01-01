#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD9710)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_GUIDEDATA_OFFSET UNITYSDK_OFFSET(0xDBD9780)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_GUIDEDATA_OFFSET UNITYSDK_OFFSET(0xDBD9790)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_SELECTEDTAG_OFFSET UNITYSDK_OFFSET(0xDBD97A0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_SELECTEDTAG_OFFSET UNITYSDK_OFFSET(0xDBD97B0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_NODEPOPUP_OFFSET UNITYSDK_OFFSET(0xDBD97C0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_NODEPOPUP_OFFSET UNITYSDK_OFFSET(0xDBD97D0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_NODETAGLIST_OFFSET UNITYSDK_OFFSET(0xDBD97E0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_NODETAGLIST_OFFSET UNITYSDK_OFFSET(0xDBD97F0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_ISSINGLELINE_OFFSET UNITYSDK_OFFSET(0xDBD9800)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_ISSINGLELINE_OFFSET UNITYSDK_OFFSET(0xDBD9810)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_SHOWFIRSTTAGLINE_OFFSET UNITYSDK_OFFSET(0xDBD9820)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_SHOWFIRSTTAGLINE_OFFSET UNITYSDK_OFFSET(0xDBD9830)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_EXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xDBD9840)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_EXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xDBD9850)

namespace RPG::Client::Challenge::Boss {
namespace offsets {
struct ChallengeBossTagDetailWindowParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87097u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectedTag_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NodeTagList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NodePopup_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ExitCallback_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GuideData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsSingleLine_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ShowFirstTagLine_k_u_BackingField = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD9710u;
    static constexpr ::std::uintptr_t kRva_get_GuideData = 0xDBD9780u;
    static constexpr ::std::uintptr_t kRva_set_GuideData = 0xDBD9790u;
    static constexpr ::std::uintptr_t kRva_get_SelectedTag = 0xDBD97A0u;
    static constexpr ::std::uintptr_t kRva_set_SelectedTag = 0xDBD97B0u;
    static constexpr ::std::uintptr_t kRva_get_NodePopup = 0xDBD97C0u;
    static constexpr ::std::uintptr_t kRva_set_NodePopup = 0xDBD97D0u;
    static constexpr ::std::uintptr_t kRva_get_NodeTagList = 0xDBD97E0u;
    static constexpr ::std::uintptr_t kRva_set_NodeTagList = 0xDBD97F0u;
    static constexpr ::std::uintptr_t kRva_get_IsSingleLine = 0xDBD9800u;
    static constexpr ::std::uintptr_t kRva_set_IsSingleLine = 0xDBD9810u;
    static constexpr ::std::uintptr_t kRva_get_ShowFirstTagLine = 0xDBD9820u;
    static constexpr ::std::uintptr_t kRva_set_ShowFirstTagLine = 0xDBD9830u;
    static constexpr ::std::uintptr_t kRva_get_ExitCallback = 0xDBD9840u;
    static constexpr ::std::uintptr_t kRva_set_ExitCallback = 0xDBD9850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossTagDetailWindowParams_TypeDefinitionIndex = 87097u;
#pragma pack(push, 1)
class ChallengeBossTagDetailWindowParams : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonsterGuideTagConfigRow* m_SelectedTag_k_u_BackingField; // 0x10
    ::UnityEngine::RectTransform* m_NodeTagList_k_u_BackingField; // 0x18
    ::UnityEngine::RectTransform* m_NodePopup_k_u_BackingField; // 0x20
    ::Il2CppObject* m_ExitCallback_k_u_BackingField; // 0x28
    ::RPG::Client::MonsterGuideData* m_GuideData_k_u_BackingField; // 0x30
    ::System::Boolean m_IsSingleLine_k_u_BackingField; // 0x38
    ::System::Boolean m_ShowFirstTagLine_k_u_BackingField; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuideData = ::RPG::Client::MonsterGuideData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideData { static constexpr ::std::uintptr_t rva = 0xDBD9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideData"; using Fn = Fn_get_GuideData; };
    ::RPG::Client::MonsterGuideData* get_GuideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_GUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterGuideData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_GUIDEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuideData = ::System::Void (*)(void*, ::RPG::Client::MonsterGuideData*, const ::MethodInfo*);
    struct Hook_set_GuideData { static constexpr ::std::uintptr_t rva = 0xDBD9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuideData"; using Fn = Fn_set_GuideData; };
    ::System::Void set_GuideData(::RPG::Client::MonsterGuideData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_GUIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterGuideData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_GUIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedTag = ::RPG::GameCore::MonsterGuideTagConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedTag { static constexpr ::std::uintptr_t rva = 0xDBD97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedTag"; using Fn = Fn_get_SelectedTag; };
    ::RPG::GameCore::MonsterGuideTagConfigRow* get_SelectedTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_SELECTEDTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterGuideTagConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_SELECTEDTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedTag = ::System::Void (*)(void*, ::RPG::GameCore::MonsterGuideTagConfigRow*, const ::MethodInfo*);
    struct Hook_set_SelectedTag { static constexpr ::std::uintptr_t rva = 0xDBD97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedTag"; using Fn = Fn_set_SelectedTag; };
    ::System::Void set_SelectedTag(::RPG::GameCore::MonsterGuideTagConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_SELECTEDTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonsterGuideTagConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_SELECTEDTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodePopup = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodePopup { static constexpr ::std::uintptr_t rva = 0xDBD97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodePopup"; using Fn = Fn_get_NodePopup; };
    ::UnityEngine::RectTransform* get_NodePopup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_NODEPOPUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_NODEPOPUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodePopup = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_NodePopup { static constexpr ::std::uintptr_t rva = 0xDBD97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodePopup"; using Fn = Fn_set_NodePopup; };
    ::System::Void set_NodePopup(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_NODEPOPUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_NODEPOPUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeTagList = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeTagList { static constexpr ::std::uintptr_t rva = 0xDBD97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeTagList"; using Fn = Fn_get_NodeTagList; };
    ::UnityEngine::RectTransform* get_NodeTagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_NODETAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_NODETAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeTagList = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_NodeTagList { static constexpr ::std::uintptr_t rva = 0xDBD97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeTagList"; using Fn = Fn_set_NodeTagList; };
    ::System::Void set_NodeTagList(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_NODETAGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_NODETAGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSingleLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSingleLine { static constexpr ::std::uintptr_t rva = 0xDBD9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSingleLine"; using Fn = Fn_get_IsSingleLine; };
    ::System::Boolean get_IsSingleLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_ISSINGLELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_ISSINGLELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSingleLine = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSingleLine { static constexpr ::std::uintptr_t rva = 0xDBD9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSingleLine"; using Fn = Fn_set_IsSingleLine; };
    ::System::Void set_IsSingleLine(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_ISSINGLELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_ISSINGLELINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowFirstTagLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowFirstTagLine { static constexpr ::std::uintptr_t rva = 0xDBD9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowFirstTagLine"; using Fn = Fn_get_ShowFirstTagLine; };
    ::System::Boolean get_ShowFirstTagLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_SHOWFIRSTTAGLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_SHOWFIRSTTAGLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowFirstTagLine = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowFirstTagLine { static constexpr ::std::uintptr_t rva = 0xDBD9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowFirstTagLine"; using Fn = Fn_set_ShowFirstTagLine; };
    ::System::Void set_ShowFirstTagLine(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_SHOWFIRSTTAGLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_SHOWFIRSTTAGLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExitCallback = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitCallback { static constexpr ::std::uintptr_t rva = 0xDBD9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitCallback"; using Fn = Fn_get_ExitCallback; };
    ::Il2CppObject* get_ExitCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_EXITCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_GET_EXITCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExitCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ExitCallback { static constexpr ::std::uintptr_t rva = 0xDBD9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExitCallback"; using Fn = Fn_set_ExitCallback; };
    ::System::Void set_ExitCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_EXITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSTAGDETAILWINDOWPARAMS_SET_EXITCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossTagDetailWindowParams) == 0x40, "ChallengeBossTagDetailWindowParams size mismatch");
static_assert(offsetof(ChallengeBossTagDetailWindowParams, m_SelectedTag_k_u_BackingField) == 0x10, "ChallengeBossTagDetailWindowParams.m_SelectedTag_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossTagDetailWindowParams, m_NodeTagList_k_u_BackingField) == 0x18, "ChallengeBossTagDetailWindowParams.m_NodeTagList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossTagDetailWindowParams, m_NodePopup_k_u_BackingField) == 0x20, "ChallengeBossTagDetailWindowParams.m_NodePopup_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossTagDetailWindowParams, m_ExitCallback_k_u_BackingField) == 0x28, "ChallengeBossTagDetailWindowParams.m_ExitCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossTagDetailWindowParams, m_GuideData_k_u_BackingField) == 0x30, "ChallengeBossTagDetailWindowParams.m_GuideData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossTagDetailWindowParams, m_IsSingleLine_k_u_BackingField) == 0x38, "ChallengeBossTagDetailWindowParams.m_IsSingleLine_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossTagDetailWindowParams, m_ShowFirstTagLine_k_u_BackingField) == 0x39, "ChallengeBossTagDetailWindowParams.m_ShowFirstTagLine_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Boss
