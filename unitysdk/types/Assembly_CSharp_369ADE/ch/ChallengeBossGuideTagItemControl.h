#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD8CA0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_GET_BTNROOT_OFFSET UNITYSDK_OFFSET(0xDBD8A40)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_SET_NAME_OFFSET UNITYSDK_OFFSET(0xDBD8A80)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xDBD8AF0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xDBD8B70)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_GET_SHOULDSHOWRIGHTBAR_OFFSET UNITYSDK_OFFSET(0xDBD8BD0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_SET_SHOULDSHOWRIGHTBAR_OFFSET UNITYSDK_OFFSET(0xDBD8C40)

namespace RPG::Client::Challenge::Boss {
namespace offsets {
struct ChallengeBossGuideTagItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87094u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x18u;
    static constexpr ::std::size_t kField_m_TextName = 0x20u;
    static constexpr ::std::size_t kField_m_Switcher = 0x28u;
    static constexpr ::std::size_t kField_m_StateNormal = 0x30u;
    static constexpr ::std::size_t kField_m_StateSpecial = 0x38u;
    static constexpr ::std::size_t kField_m_NodeRightBar = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD8CA0u;
    static constexpr ::std::uintptr_t kRva_get_BtnRoot = 0xDBD8A40u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xDBD8A80u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0xDBD8AF0u;
    static constexpr ::std::uintptr_t kRva_set_IsSpecial = 0xDBD8B70u;
    static constexpr ::std::uintptr_t kRva_get_ShouldShowRightBar = 0xDBD8BD0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldShowRightBar = 0xDBD8C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossGuideTagItemControl_TypeDefinitionIndex = 87094u;
#pragma pack(push, 1)
class ChallengeBossGuideTagItemControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x18
    ::RPG::Client::LocalizedText* m_TextName; // 0x20
    ::RPG::Client::MonoPrefabSwitcher* m_Switcher; // 0x28
    ::System::String* m_StateNormal; // 0x30
    ::System::String* m_StateSpecial; // 0x38
    ::UnityEngine::RectTransform* m_NodeRightBar; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnRoot = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnRoot { static constexpr ::std::uintptr_t rva = 0xDBD8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnRoot"; using Fn = Fn_get_BtnRoot; };
    ::RPG::Client::AnimatorButton* get_BtnRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_GET_BTNROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_GET_BTNROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xDBD8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0xDBD8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpecial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpecial { static constexpr ::std::uintptr_t rva = 0xDBD8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpecial"; using Fn = Fn_set_IsSpecial; };
    ::System::Void set_IsSpecial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_SET_ISSPECIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_SET_ISSPECIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldShowRightBar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldShowRightBar { static constexpr ::std::uintptr_t rva = 0xDBD8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldShowRightBar"; using Fn = Fn_get_ShouldShowRightBar; };
    ::System::Boolean get_ShouldShowRightBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_GET_SHOULDSHOWRIGHTBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_GET_SHOULDSHOWRIGHTBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldShowRightBar = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldShowRightBar { static constexpr ::std::uintptr_t rva = 0xDBD8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldShowRightBar"; using Fn = Fn_set_ShouldShowRightBar; };
    ::System::Void set_ShouldShowRightBar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_SET_SHOULDSHOWRIGHTBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGITEMCONTROL_SET_SHOULDSHOWRIGHTBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossGuideTagItemControl) == 0x48, "ChallengeBossGuideTagItemControl size mismatch");
static_assert(offsetof(ChallengeBossGuideTagItemControl, m_BtnRoot) == 0x18, "ChallengeBossGuideTagItemControl.m_BtnRoot offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagItemControl, m_TextName) == 0x20, "ChallengeBossGuideTagItemControl.m_TextName offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagItemControl, m_Switcher) == 0x28, "ChallengeBossGuideTagItemControl.m_Switcher offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagItemControl, m_StateNormal) == 0x30, "ChallengeBossGuideTagItemControl.m_StateNormal offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagItemControl, m_StateSpecial) == 0x38, "ChallengeBossGuideTagItemControl.m_StateSpecial offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagItemControl, m_NodeRightBar) == 0x40, "ChallengeBossGuideTagItemControl.m_NodeRightBar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Boss
