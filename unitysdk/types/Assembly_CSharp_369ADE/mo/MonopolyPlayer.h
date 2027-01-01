#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoUI3DGameView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7CA670)
#define RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_SETANIMBOOLPARAM_OFFSET UNITYSDK_OFFSET(0xF7CA040)
#define RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_SETANIMFLOATPARAM_OFFSET UNITYSDK_OFFSET(0xF7CA0B0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_SETANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xF7CA130)
#define RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_PMMCBJLCDBI_OFFSET UNITYSDK_OFFSET(0xF7CA1A0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_DLMDLOIBMCH_OFFSET UNITYSDK_OFFSET(0xF7CA1F0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_PLAYANIM_OFFSET UNITYSDK_OFFSET(0xF7C8C60)
#define RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_GETWORLDPOS_OFFSET UNITYSDK_OFFSET(0xF7CA240)
#define RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_START_OFFSET UNITYSDK_OFFSET(0xF7CA2E0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF7CA530)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct MonopolyPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79386u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x30u;
    static constexpr ::std::size_t kField_BDOOGHPIGIM = 0x38u;
    static constexpr ::std::size_t kField_EDLPLCCOOEP = 0x40u;
    static constexpr ::std::size_t kField_DOOOGDBEJHB = 0x48u;
    static constexpr ::std::size_t kField_AvatarGirlRoot = 0x50u;
    static constexpr ::std::size_t kField_AvatarBoyRoot = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7CA670u;
    static constexpr ::std::uintptr_t kRva_SetAnimBoolParam = 0xF7CA040u;
    static constexpr int kSlot_SetAnimBoolParam = 20;
    static constexpr ::std::uintptr_t kRva_SetAnimFloatParam = 0xF7CA0B0u;
    static constexpr int kSlot_SetAnimFloatParam = 21;
    static constexpr ::std::uintptr_t kRva_SetAnimTrigger = 0xF7CA130u;
    static constexpr int kSlot_SetAnimTrigger = 22;
    static constexpr ::std::uintptr_t kRva_PMMCBJLCDBI = 0xF7CA1A0u;
    static constexpr int kSlot_PMMCBJLCDBI = 18;
    static constexpr ::std::uintptr_t kRva_DLMDLOIBMCH = 0xF7CA1F0u;
    static constexpr int kSlot_DLMDLOIBMCH = 19;
    static constexpr ::std::uintptr_t kRva_PlayAnim = 0xF7C8C60u;
    static constexpr ::std::uintptr_t kRva_GetWorldPos = 0xF7CA240u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF7CA2E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF7CA530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyPlayer_TypeDefinitionIndex = 79386u;
#pragma pack(push, 1)
class MonopolyPlayer : public ::RPG::Client::UI3DGame::MonoUI3DGameView {
public:
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x30
    ::Spine::Unity::SkeletonMecanim* BDOOGHPIGIM; // 0x38
    ::UnityEngine::Animator* EDLPLCCOOEP; // 0x40
    ::System::String* DOOOGDBEJHB; // 0x48
    ::UnityEngine::Transform* AvatarGirlRoot; // 0x50
    ::UnityEngine::Transform* AvatarBoyRoot; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7CA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAnimBoolParam = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimBoolParam { static constexpr ::std::uintptr_t rva = 0xF7CA040u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SetAnimBoolParam"; using Fn = Fn_SetAnimBoolParam; };
    ::System::Void SetAnimBoolParam(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_SETANIMBOOLPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_SETANIMBOOLPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimBoolParam(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_SetAnimFloatParam = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimFloatParam { static constexpr ::std::uintptr_t rva = 0xF7CA0B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SetAnimFloatParam"; using Fn = Fn_SetAnimFloatParam; };
    ::System::Void SetAnimFloatParam(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_SETANIMFLOATPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_SETANIMFLOATPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimFloatParam(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_SetAnimTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAnimTrigger { static constexpr ::std::uintptr_t rva = 0xF7CA130u; static constexpr int slot = 22; static constexpr ::std::string_view name = "SetAnimTrigger"; using Fn = Fn_SetAnimTrigger; };
    ::System::Void SetAnimTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_SETANIMTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_SETANIMTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimTrigger(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_PMMCBJLCDBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMMCBJLCDBI { static constexpr ::std::uintptr_t rva = 0xF7CA1A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "PMMCBJLCDBI"; using Fn = Fn_PMMCBJLCDBI; };
    ::System::Void PMMCBJLCDBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_PMMCBJLCDBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_PMMCBJLCDBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PMMCBJLCDBI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_DLMDLOIBMCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLMDLOIBMCH { static constexpr ::std::uintptr_t rva = 0xF7CA1F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DLMDLOIBMCH"; using Fn = Fn_DLMDLOIBMCH; };
    ::System::Void DLMDLOIBMCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_DLMDLOIBMCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_DLMDLOIBMCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DLMDLOIBMCH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_PlayAnim = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayAnim { static constexpr ::std::uintptr_t rva = 0xF7C8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAnim"; using Fn = Fn_PlayAnim; };
    ::System::Void PlayAnim(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_PLAYANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_PLAYANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorldPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldPos { static constexpr ::std::uintptr_t rva = 0xF7CA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldPos"; using Fn = Fn_GetWorldPos; };
    ::UnityEngine::Vector3 GetWorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_GETWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_GETWORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF7CA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF7CA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYPLAYER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyPlayer) == 0x60, "MonopolyPlayer size mismatch");
static_assert(offsetof(MonopolyPlayer, APPGGMLEPLN) == 0x30, "MonopolyPlayer.APPGGMLEPLN offset mismatch");
static_assert(offsetof(MonopolyPlayer, BDOOGHPIGIM) == 0x38, "MonopolyPlayer.BDOOGHPIGIM offset mismatch");
static_assert(offsetof(MonopolyPlayer, EDLPLCCOOEP) == 0x40, "MonopolyPlayer.EDLPLCCOOEP offset mismatch");
static_assert(offsetof(MonopolyPlayer, DOOOGDBEJHB) == 0x48, "MonopolyPlayer.DOOOGDBEJHB offset mismatch");
static_assert(offsetof(MonopolyPlayer, AvatarGirlRoot) == 0x50, "MonopolyPlayer.AvatarGirlRoot offset mismatch");
static_assert(offsetof(MonopolyPlayer, AvatarBoyRoot) == 0x58, "MonopolyPlayer.AvatarBoyRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
