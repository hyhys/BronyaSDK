#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA75C10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA74B20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA73BE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA74B60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_PLAYLEVELUPANIM_OFFSET UNITYSDK_OFFSET(0xEA747B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_HHDJIBAAJIK_OFFSET UNITYSDK_OFFSET(0xEA74FE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_HOPPFGDPGFF_OFFSET UNITYSDK_OFFSET(0xEA75390)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_EMKIJEFGALK_OFFSET UNITYSDK_OFFSET(0xEA75270)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_HHEOOEBLEEN_OFFSET UNITYSDK_OFFSET(0xEA755D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xEA75190)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftSettleDesignLevelRewardControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84713u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_EBMCELJFFKN = 0x20u;
    static constexpr ::std::size_t kField_m_TextPreDesignLevel = 0x28u;
    static constexpr ::std::size_t kField_m_TextDesignLevel = 0x30u;
    static constexpr ::std::size_t kField_m_Slider = 0x38u;
    static constexpr ::std::size_t kField_m_UnlockChipList = 0x40u;
    static constexpr ::std::size_t kField_m_ValueChangeAnim = 0x48u;
    static constexpr ::std::size_t kField_m_LevelUpAnim = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA75C10u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA74B20u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA73BE0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA74B60u;
    static constexpr ::std::uintptr_t kRva_PlayLevelUpAnim = 0xEA747B0u;
    static constexpr ::std::uintptr_t kRva_HHDJIBAAJIK = 0xEA74FE0u;
    static constexpr ::std::uintptr_t kRva_HOPPFGDPGFF = 0xEA75390u;
    static constexpr ::std::uintptr_t kRva_EMKIJEFGALK = 0xEA75270u;
    static constexpr ::std::uintptr_t kRva_HHEOOEBLEEN = 0xEA755D0u;
    static constexpr ::std::uintptr_t kRva_LEEEAMMHPFM = 0xEA75190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleDesignLevelRewardControl_TypeDefinitionIndex = 84713u;
#pragma pack(push, 1)
class MechCraftSettleDesignLevelRewardControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::MechCraft::View::MechCraftSettleDesignLevelRewardControl__u_u_c_u_DisplayClass16_0;
    ::GLNDAKAGDKA* LFGMLJCCPCH; // 0x18
    ::System::Int32 EBMCELJFFKN; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::LocalizedText* m_TextPreDesignLevel; // 0x28
    ::RPG::Client::LocalizedText* m_TextDesignLevel; // 0x30
    ::UnityEngine::UI::Slider* m_Slider; // 0x38
    ::RPG::Client::ListView* m_UnlockChipList; // 0x40
    ::RPG::Client::UIValueChangeAnimation* m_ValueChangeAnim; // 0x48
    ::UnityEngine::Animation* m_LevelUpAnim; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA75C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::GLNDAKAGDKA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA74B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::GLNDAKAGDKA* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLNDAKAGDKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA73BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::GLNDAKAGDKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA74B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::GLNDAKAGDKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayLevelUpAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayLevelUpAnim { static constexpr ::std::uintptr_t rva = 0xEA747B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayLevelUpAnim"; using Fn = Fn_PlayLevelUpAnim; };
    ::System::Void PlayLevelUpAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_PLAYLEVELUPANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_PLAYLEVELUPANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHDJIBAAJIK = ::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*);
    struct Hook_HHDJIBAAJIK { static constexpr ::std::uintptr_t rva = 0xEA74FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHDJIBAAJIK"; using Fn = Fn_HHDJIBAAJIK; };
    ::System::Void HHDJIBAAJIK(::GLNDAKAGDKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_HHDJIBAAJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_HHDJIBAAJIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOPPFGDPGFF = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HOPPFGDPGFF { static constexpr ::std::uintptr_t rva = 0xEA75390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOPPFGDPGFF"; using Fn = Fn_HOPPFGDPGFF; };
    ::UnityEngine::GameObject* HOPPFGDPGFF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_HOPPFGDPGFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_HOPPFGDPGFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMKIJEFGALK = ::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*);
    struct Hook_EMKIJEFGALK { static constexpr ::std::uintptr_t rva = 0xEA75270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMKIJEFGALK"; using Fn = Fn_EMKIJEFGALK; };
    ::System::Void EMKIJEFGALK(::GLNDAKAGDKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_EMKIJEFGALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_EMKIJEFGALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHEOOEBLEEN = ::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*);
    struct Hook_HHEOOEBLEEN { static constexpr ::std::uintptr_t rva = 0xEA755D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHEOOEBLEEN"; using Fn = Fn_HHEOOEBLEEN; };
    ::System::Void HHEOOEBLEEN(::GLNDAKAGDKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_HHEOOEBLEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_HHEOOEBLEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEEEAMMHPFM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LEEEAMMHPFM { static constexpr ::std::uintptr_t rva = 0xEA75190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEAMMHPFM"; using Fn = Fn_LEEEAMMHPFM; };
    ::System::Void LEEEAMMHPFM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_LEEEAMMHPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROL_LEEEAMMHPFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleDesignLevelRewardControl) == 0x58, "MechCraftSettleDesignLevelRewardControl size mismatch");
static_assert(offsetof(MechCraftSettleDesignLevelRewardControl, LFGMLJCCPCH) == 0x18, "MechCraftSettleDesignLevelRewardControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftSettleDesignLevelRewardControl, EBMCELJFFKN) == 0x20, "MechCraftSettleDesignLevelRewardControl.EBMCELJFFKN offset mismatch");
static_assert(offsetof(MechCraftSettleDesignLevelRewardControl, m_TextPreDesignLevel) == 0x28, "MechCraftSettleDesignLevelRewardControl.m_TextPreDesignLevel offset mismatch");
static_assert(offsetof(MechCraftSettleDesignLevelRewardControl, m_TextDesignLevel) == 0x30, "MechCraftSettleDesignLevelRewardControl.m_TextDesignLevel offset mismatch");
static_assert(offsetof(MechCraftSettleDesignLevelRewardControl, m_Slider) == 0x38, "MechCraftSettleDesignLevelRewardControl.m_Slider offset mismatch");
static_assert(offsetof(MechCraftSettleDesignLevelRewardControl, m_UnlockChipList) == 0x40, "MechCraftSettleDesignLevelRewardControl.m_UnlockChipList offset mismatch");
static_assert(offsetof(MechCraftSettleDesignLevelRewardControl, m_ValueChangeAnim) == 0x48, "MechCraftSettleDesignLevelRewardControl.m_ValueChangeAnim offset mismatch");
static_assert(offsetof(MechCraftSettleDesignLevelRewardControl, m_LevelUpAnim) == 0x50, "MechCraftSettleDesignLevelRewardControl.m_LevelUpAnim offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
