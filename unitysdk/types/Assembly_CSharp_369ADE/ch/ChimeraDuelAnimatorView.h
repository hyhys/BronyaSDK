#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE829A40)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xE829A50)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PLAY_OFFSET UNITYSDK_OFFSET(0xE8281C0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PLAYEYEANIMATION_OFFSET UNITYSDK_OFFSET(0xE8288D0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PLAYBACK_OFFSET UNITYSDK_OFFSET(0xE828AD0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xE828F20)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_EGNMELNENAC_OFFSET UNITYSDK_OFFSET(0xE828210)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PAIDAEBKNPL_OFFSET UNITYSDK_OFFSET(0xE828C30)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_JPPHNADENJD_OFFSET UNITYSDK_OFFSET(0xE8295E0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_IMOJCHKGCAA_OFFSET UNITYSDK_OFFSET(0xE829820)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_OBKGEBIEKGP_OFFSET UNITYSDK_OFFSET(0xE8293C0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_JAIHJDJLGLD_OFFSET UNITYSDK_OFFSET(0xE828F90)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_OANPILEOMJI_OFFSET UNITYSDK_OFFSET(0xE8291A0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0xE828A30)

namespace RPG::Client::LittleGame::ChimeraDuel {
namespace offsets {
struct ChimeraDuelAnimatorView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82025u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HurtCDTimeConfig = 0x18u;
    static constexpr ::std::size_t kField_LNLADKOLPFM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_DODGEHMJGNA = 0xE140u;
    static constexpr ::std::uint32_t kStatic_DFIPBEILGAH = 0xE144u;
    static constexpr ::std::uint32_t kStatic_HCNJEDMDAMK = 0xE148u;
    static constexpr ::std::uint32_t kStatic_HILLGOLHOLO = 0xE14Cu;
    static constexpr ::std::uint32_t kStatic_BMOKIOMMCIL = 0xE150u;
    static constexpr ::std::uint32_t kStatic_OJNCNOHNEEH = 0xE154u;
    static constexpr ::std::uint32_t kStatic_FLDGLNNLAFK = 0xE158u;
    static constexpr ::std::uint32_t kStatic_DEDJFJNKCAG = 0xE15Cu;
    static constexpr ::std::uint32_t kStatic_OJMAKFGNBOM = 0xE160u;
    static constexpr ::std::uint32_t kStatic_LFJHKGPGMKN = 0xE164u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE829A40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE829A50u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE8281C0u;
    static constexpr int kSlot_Play = 4;
    static constexpr ::std::uintptr_t kRva_PlayEyeAnimation = 0xE8288D0u;
    static constexpr ::std::uintptr_t kRva_PlayBack = 0xE828AD0u;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xE828F20u;
    static constexpr ::std::uintptr_t kRva_EGNMELNENAC = 0xE828210u;
    static constexpr ::std::uintptr_t kRva_PAIDAEBKNPL = 0xE828C30u;
    static constexpr ::std::uintptr_t kRva_JPPHNADENJD = 0xE8295E0u;
    static constexpr ::std::uintptr_t kRva_IMOJCHKGCAA = 0xE829820u;
    static constexpr ::std::uintptr_t kRva_OBKGEBIEKGP = 0xE8293C0u;
    static constexpr ::std::uintptr_t kRva_JAIHJDJLGLD = 0xE828F90u;
    static constexpr ::std::uintptr_t kRva_OANPILEOMJI = 0xE8291A0u;
    static constexpr ::std::uintptr_t kRva_get_Animator = 0xE828A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelAnimatorView_TypeDefinitionIndex = 82025u;
#pragma pack(push, 1)
class ChimeraDuelAnimatorView : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single HurtCDTimeConfig; // 0x18
    ::System::Single LNLADKOLPFM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DODGEHMJGNA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAnimatorView_TypeDefinitionIndex, 0xE140u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DFIPBEILGAH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAnimatorView_TypeDefinitionIndex, 0xE144u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HCNJEDMDAMK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAnimatorView_TypeDefinitionIndex, 0xE148u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HILLGOLHOLO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAnimatorView_TypeDefinitionIndex, 0xE14Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BMOKIOMMCIL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAnimatorView_TypeDefinitionIndex, 0xE150u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OJNCNOHNEEH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAnimatorView_TypeDefinitionIndex, 0xE154u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FLDGLNNLAFK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAnimatorView_TypeDefinitionIndex, 0xE158u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DEDJFJNKCAG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAnimatorView_TypeDefinitionIndex, 0xE15Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OJMAKFGNBOM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAnimatorView_TypeDefinitionIndex, 0xE160u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LFJHKGPGMKN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelAnimatorView_TypeDefinitionIndex, 0xE164u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE829A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE829A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleAnimationType, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE8281C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::RPG::GameCore::ChimeraBattleAnimationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleAnimationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Play(::RPG::GameCore::ChimeraBattleAnimationType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PlayEyeAnimation = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayEyeAnimation { static constexpr ::std::uintptr_t rva = 0xE8288D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEyeAnimation"; using Fn = Fn_PlayEyeAnimation; };
    ::System::Void PlayEyeAnimation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PLAYEYEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PLAYEYEANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayBack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayBack { static constexpr ::std::uintptr_t rva = 0xE828AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayBack"; using Fn = Fn_PlayBack; };
    ::System::Void PlayBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PLAYBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PLAYBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xE828F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGNMELNENAC = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleAnimationType, const ::MethodInfo*);
    struct Hook_EGNMELNENAC { static constexpr ::std::uintptr_t rva = 0xE828210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMELNENAC"; using Fn = Fn_EGNMELNENAC; };
    ::System::Void EGNMELNENAC(::RPG::GameCore::ChimeraBattleAnimationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_EGNMELNENAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleAnimationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_EGNMELNENAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAIDAEBKNPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAIDAEBKNPL { static constexpr ::std::uintptr_t rva = 0xE828C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAIDAEBKNPL"; using Fn = Fn_PAIDAEBKNPL; };
    ::System::Void PAIDAEBKNPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PAIDAEBKNPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_PAIDAEBKNPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPPHNADENJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPPHNADENJD { static constexpr ::std::uintptr_t rva = 0xE8295E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPPHNADENJD"; using Fn = Fn_JPPHNADENJD; };
    ::System::Void JPPHNADENJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_JPPHNADENJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_JPPHNADENJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMOJCHKGCAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMOJCHKGCAA { static constexpr ::std::uintptr_t rva = 0xE829820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMOJCHKGCAA"; using Fn = Fn_IMOJCHKGCAA; };
    ::System::Void IMOJCHKGCAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_IMOJCHKGCAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_IMOJCHKGCAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBKGEBIEKGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBKGEBIEKGP { static constexpr ::std::uintptr_t rva = 0xE8293C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBKGEBIEKGP"; using Fn = Fn_OBKGEBIEKGP; };
    ::System::Void OBKGEBIEKGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_OBKGEBIEKGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_OBKGEBIEKGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAIHJDJLGLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAIHJDJLGLD { static constexpr ::std::uintptr_t rva = 0xE828F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAIHJDJLGLD"; using Fn = Fn_JAIHJDJLGLD; };
    ::System::Void JAIHJDJLGLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_JAIHJDJLGLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_JAIHJDJLGLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OANPILEOMJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OANPILEOMJI { static constexpr ::std::uintptr_t rva = 0xE8291A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OANPILEOMJI"; using Fn = Fn_OANPILEOMJI; };
    ::System::Void OANPILEOMJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_OANPILEOMJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_OANPILEOMJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Animator = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animator { static constexpr ::std::uintptr_t rva = 0xE828A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animator"; using Fn = Fn_get_Animator; };
    ::UnityEngine::Animator* get_Animator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_GET_ANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELANIMATORVIEW_GET_ANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelAnimatorView) == 0x20, "ChimeraDuelAnimatorView size mismatch");
static_assert(offsetof(ChimeraDuelAnimatorView, HurtCDTimeConfig) == 0x18, "ChimeraDuelAnimatorView.HurtCDTimeConfig offset mismatch");
static_assert(offsetof(ChimeraDuelAnimatorView, LNLADKOLPFM) == 0x1C, "ChimeraDuelAnimatorView.LNLADKOLPFM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChimeraDuel
