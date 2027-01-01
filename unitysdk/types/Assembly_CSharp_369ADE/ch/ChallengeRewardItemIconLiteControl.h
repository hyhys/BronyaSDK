#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDC7D0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_GET_REWARDITEM_OFFSET UNITYSDK_OFFSET(0xDBDC160)
#define RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_SET_REWARDITEM_OFFSET UNITYSDK_OFFSET(0xDBDC0F0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_GET_SHOULDSHOWDETAILONCLICK_OFFSET UNITYSDK_OFFSET(0xDBDC450)
#define RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_SET_SHOULDSHOWDETAILONCLICK_OFFSET UNITYSDK_OFFSET(0xDBDC460)
#define RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDBDC1A0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_AKMGALBKAGP_OFFSET UNITYSDK_OFFSET(0xDBDC470)
#define RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_NFIFDIGGILL_OFFSET UNITYSDK_OFFSET(0xDBDC620)
#define RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_NEDDICCIKBN_OFFSET UNITYSDK_OFFSET(0xDBDC690)
#define RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_CBDJKPPNMDC_OFFSET UNITYSDK_OFFSET(0xDBDC730)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeRewardItemIconLiteControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86859u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNKFDFNJLJH = 0x18u;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x20u;
    static constexpr ::std::size_t kField_m_IconRarity = 0x28u;
    static constexpr ::std::size_t kField_m_NodeItemNormal = 0x30u;
    static constexpr ::std::size_t kField_m_IconItemNormal = 0x38u;
    static constexpr ::std::size_t kField_m_NodeItemAvatar = 0x40u;
    static constexpr ::std::size_t kField_m_IconItemAvatar = 0x48u;
    static constexpr ::std::size_t kField_m_NodeCount = 0x50u;
    static constexpr ::std::size_t kField_m_TextCount = 0x58u;
    static constexpr ::std::size_t kField_m_ShouldShowDetailOnClick_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDC7D0u;
    static constexpr ::std::uintptr_t kRva_get_RewardItem = 0xDBDC160u;
    static constexpr ::std::uintptr_t kRva_set_RewardItem = 0xDBDC0F0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldShowDetailOnClick = 0xDBDC450u;
    static constexpr ::std::uintptr_t kRva_set_ShouldShowDetailOnClick = 0xDBDC460u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDBDC1A0u;
    static constexpr ::std::uintptr_t kRva_AKMGALBKAGP = 0xDBDC470u;
    static constexpr ::std::uintptr_t kRva_NFIFDIGGILL = 0xDBDC620u;
    static constexpr ::std::uintptr_t kRva_NEDDICCIKBN = 0xDBDC690u;
    static constexpr ::std::uintptr_t kRva_CBDJKPPNMDC = 0xDBDC730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeRewardItemIconLiteControl_TypeDefinitionIndex = 86859u;
#pragma pack(push, 1)
class ChallengeRewardItemIconLiteControl : public ::UnityEngine::MonoBehaviour {
public:
    ::AHCEFHABPDI* BNKFDFNJLJH; // 0x18
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x20
    ::UnityEngine::UI::Image* m_IconRarity; // 0x28
    ::UnityEngine::RectTransform* m_NodeItemNormal; // 0x30
    ::UnityEngine::UI::Image* m_IconItemNormal; // 0x38
    ::UnityEngine::RectTransform* m_NodeItemAvatar; // 0x40
    ::UnityEngine::UI::Image* m_IconItemAvatar; // 0x48
    ::UnityEngine::RectTransform* m_NodeCount; // 0x50
    ::RPG::Client::LocalizedText* m_TextCount; // 0x58
    ::System::Boolean m_ShouldShowDetailOnClick_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDC7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardItem = ::AHCEFHABPDI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItem { static constexpr ::std::uintptr_t rva = 0xDBDC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItem"; using Fn = Fn_get_RewardItem; };
    ::AHCEFHABPDI* get_RewardItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_GET_REWARDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHCEFHABPDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_GET_REWARDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItem = ::System::Void (*)(void*, ::AHCEFHABPDI*, const ::MethodInfo*);
    struct Hook_set_RewardItem { static constexpr ::std::uintptr_t rva = 0xDBDC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItem"; using Fn = Fn_set_RewardItem; };
    ::System::Void set_RewardItem(::AHCEFHABPDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_SET_REWARDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHCEFHABPDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_SET_REWARDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldShowDetailOnClick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldShowDetailOnClick { static constexpr ::std::uintptr_t rva = 0xDBDC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldShowDetailOnClick"; using Fn = Fn_get_ShouldShowDetailOnClick; };
    ::System::Boolean get_ShouldShowDetailOnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_GET_SHOULDSHOWDETAILONCLICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_GET_SHOULDSHOWDETAILONCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldShowDetailOnClick = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldShowDetailOnClick { static constexpr ::std::uintptr_t rva = 0xDBDC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldShowDetailOnClick"; using Fn = Fn_set_ShouldShowDetailOnClick; };
    ::System::Void set_ShouldShowDetailOnClick(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_SET_SHOULDSHOWDETAILONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_SET_SHOULDSHOWDETAILONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDBDC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKMGALBKAGP = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_AKMGALBKAGP { static constexpr ::std::uintptr_t rva = 0xDBDC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMGALBKAGP"; using Fn = Fn_AKMGALBKAGP; };
    ::System::Void AKMGALBKAGP(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_AKMGALBKAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_AKMGALBKAGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFIFDIGGILL = ::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*);
    struct Hook_NFIFDIGGILL { static constexpr ::std::uintptr_t rva = 0xDBDC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFIFDIGGILL"; using Fn = Fn_NFIFDIGGILL; };
    ::System::Void NFIFDIGGILL(::RPG::GameCore::ItemRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_NFIFDIGGILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_NFIFDIGGILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEDDICCIKBN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEDDICCIKBN { static constexpr ::std::uintptr_t rva = 0xDBDC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDDICCIKBN"; using Fn = Fn_NEDDICCIKBN; };
    ::System::Void NEDDICCIKBN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_NEDDICCIKBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_NEDDICCIKBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBDJKPPNMDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBDJKPPNMDC { static constexpr ::std::uintptr_t rva = 0xDBDC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDJKPPNMDC"; using Fn = Fn_CBDJKPPNMDC; };
    ::System::Void CBDJKPPNMDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_CBDJKPPNMDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEREWARDITEMICONLITECONTROL_CBDJKPPNMDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeRewardItemIconLiteControl) == 0x68, "ChallengeRewardItemIconLiteControl size mismatch");
static_assert(offsetof(ChallengeRewardItemIconLiteControl, BNKFDFNJLJH) == 0x18, "ChallengeRewardItemIconLiteControl.BNKFDFNJLJH offset mismatch");
static_assert(offsetof(ChallengeRewardItemIconLiteControl, m_BtnRoot) == 0x20, "ChallengeRewardItemIconLiteControl.m_BtnRoot offset mismatch");
static_assert(offsetof(ChallengeRewardItemIconLiteControl, m_IconRarity) == 0x28, "ChallengeRewardItemIconLiteControl.m_IconRarity offset mismatch");
static_assert(offsetof(ChallengeRewardItemIconLiteControl, m_NodeItemNormal) == 0x30, "ChallengeRewardItemIconLiteControl.m_NodeItemNormal offset mismatch");
static_assert(offsetof(ChallengeRewardItemIconLiteControl, m_IconItemNormal) == 0x38, "ChallengeRewardItemIconLiteControl.m_IconItemNormal offset mismatch");
static_assert(offsetof(ChallengeRewardItemIconLiteControl, m_NodeItemAvatar) == 0x40, "ChallengeRewardItemIconLiteControl.m_NodeItemAvatar offset mismatch");
static_assert(offsetof(ChallengeRewardItemIconLiteControl, m_IconItemAvatar) == 0x48, "ChallengeRewardItemIconLiteControl.m_IconItemAvatar offset mismatch");
static_assert(offsetof(ChallengeRewardItemIconLiteControl, m_NodeCount) == 0x50, "ChallengeRewardItemIconLiteControl.m_NodeCount offset mismatch");
static_assert(offsetof(ChallengeRewardItemIconLiteControl, m_TextCount) == 0x58, "ChallengeRewardItemIconLiteControl.m_TextCount offset mismatch");
static_assert(offsetof(ChallengeRewardItemIconLiteControl, m_ShouldShowDetailOnClick_k_u_BackingField) == 0x60, "ChallengeRewardItemIconLiteControl.m_ShouldShowDetailOnClick_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
