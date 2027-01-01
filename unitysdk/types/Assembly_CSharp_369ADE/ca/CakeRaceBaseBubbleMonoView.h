#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F1DC0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE7F14A0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xE7F14B0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_GET_ISSHOWING_OFFSET UNITYSDK_OFFSET(0xE7F14C0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_HOKENEHPKKJ_OFFSET UNITYSDK_OFFSET(0xE7F14D0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xE7F1520)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xE7F1530)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_IDBHAGEDEIP_OFFSET UNITYSDK_OFFSET(0xE7F1570)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_NPHAGKOIGKK_OFFSET UNITYSDK_OFFSET(0xE7F15C0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xE7F1610)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_FADEIN_OFFSET UNITYSDK_OFFSET(0xE7F1710)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_FADEOUT_OFFSET UNITYSDK_OFFSET(0xE7F1A00)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_FORCESHOW_OFFSET UNITYSDK_OFFSET(0xE7F1B60)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_IEHHEDGLAOI_OFFSET UNITYSDK_OFFSET(0xE7F16B0)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceBaseBubbleMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82452u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x18u;
    static constexpr ::std::size_t kField_BEKMJDMOIPE = 0x1Cu;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F1DC0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xE7F14A0u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xE7F14B0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowing = 0xE7F14C0u;
    static constexpr ::std::uintptr_t kRva_HOKENEHPKKJ = 0xE7F14D0u;
    static constexpr int kSlot_HOKENEHPKKJ = 4;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xE7F1520u;
    static constexpr int kSlot_get_Priority = 5;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xE7F1530u;
    static constexpr int kSlot_JBIOGKPHKKC = 6;
    static constexpr ::std::uintptr_t kRva_IDBHAGEDEIP = 0xE7F1570u;
    static constexpr int kSlot_IDBHAGEDEIP = 7;
    static constexpr ::std::uintptr_t kRva_NPHAGKOIGKK = 0xE7F15C0u;
    static constexpr int kSlot_NPHAGKOIGKK = 8;
    static constexpr ::std::uintptr_t kRva_Update = 0xE7F1610u;
    static constexpr ::std::uintptr_t kRva_FadeIn = 0xE7F1710u;
    static constexpr ::std::uintptr_t kRva_FadeOut = 0xE7F1A00u;
    static constexpr ::std::uintptr_t kRva_ForceShow = 0xE7F1B60u;
    static constexpr ::std::uintptr_t kRva_IEHHEDGLAOI = 0xE7F16B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceBaseBubbleMonoView_TypeDefinitionIndex = 82452u;
#pragma pack(push, 1)
class CakeRaceBaseBubbleMonoView : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single PGMIOKKLHIE; // 0x18
    ::System::Boolean BEKMJDMOIPE; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayTalkBubbleMonoView* m_Owner_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayTalkBubbleMonoView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xE7F14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayTalkBubbleMonoView* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayTalkBubbleMonoView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayTalkBubbleMonoView*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xE7F14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayTalkBubbleMonoView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayTalkBubbleMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowing { static constexpr ::std::uintptr_t rva = 0xE7F14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowing"; using Fn = Fn_get_IsShowing; };
    ::System::Boolean get_IsShowing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_GET_ISSHOWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_GET_ISSHOWING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOKENEHPKKJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOKENEHPKKJ { static constexpr ::std::uintptr_t rva = 0xE7F14D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HOKENEHPKKJ"; using Fn = Fn_HOKENEHPKKJ; };
    ::System::Single HOKENEHPKKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_HOKENEHPKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_HOKENEHPKKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HOKENEHPKKJ() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xE7F1520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xE7F1530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IDBHAGEDEIP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IDBHAGEDEIP { static constexpr ::std::uintptr_t rva = 0xE7F1570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IDBHAGEDEIP"; using Fn = Fn_IDBHAGEDEIP; };
    ::System::String* IDBHAGEDEIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_IDBHAGEDEIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_IDBHAGEDEIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IDBHAGEDEIP() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NPHAGKOIGKK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NPHAGKOIGKK { static constexpr ::std::uintptr_t rva = 0xE7F15C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NPHAGKOIGKK"; using Fn = Fn_NPHAGKOIGKK; };
    ::System::String* NPHAGKOIGKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_NPHAGKOIGKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_NPHAGKOIGKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_NPHAGKOIGKK() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE7F1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeIn { static constexpr ::std::uintptr_t rva = 0xE7F1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeIn"; using Fn = Fn_FadeIn; };
    ::System::Void FadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_FADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_FADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeOut { static constexpr ::std::uintptr_t rva = 0xE7F1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOut"; using Fn = Fn_FadeOut; };
    ::System::Void FadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_FADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_FADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceShow { static constexpr ::std::uintptr_t rva = 0xE7F1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceShow"; using Fn = Fn_ForceShow; };
    ::System::Void ForceShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_FORCESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_FORCESHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEHHEDGLAOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEHHEDGLAOI { static constexpr ::std::uintptr_t rva = 0xE7F16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEHHEDGLAOI"; using Fn = Fn_IEHHEDGLAOI; };
    ::System::Void IEHHEDGLAOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_IEHHEDGLAOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEBASEBUBBLEMONOVIEW_IEHHEDGLAOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceBaseBubbleMonoView) == 0x28, "CakeRaceBaseBubbleMonoView size mismatch");
static_assert(offsetof(CakeRaceBaseBubbleMonoView, PGMIOKKLHIE) == 0x18, "CakeRaceBaseBubbleMonoView.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(CakeRaceBaseBubbleMonoView, BEKMJDMOIPE) == 0x1C, "CakeRaceBaseBubbleMonoView.BEKMJDMOIPE offset mismatch");
static_assert(offsetof(CakeRaceBaseBubbleMonoView, m_Owner_k_u_BackingField) == 0x20, "CakeRaceBaseBubbleMonoView.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
