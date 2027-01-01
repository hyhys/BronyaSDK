#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC2ED0)
#define RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDC2C80)
#define RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_GET_TRACKINSTANCEID_OFFSET UNITYSDK_OFFSET(0xFDC2C90)
#define RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_SET_TRACKINSTANCEID_OFFSET UNITYSDK_OFFSET(0xFDC2CA0)
#define RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDC2CB0)
#define RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_OHACNLFALFK_OFFSET UNITYSDK_OFFSET(0xFDC2E40)
#define RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_OEFLEMIOCBA_OFFSET UNITYSDK_OFFSET(0xFDC2E80)

namespace RPGTools::Timeline {
namespace offsets {
struct NpcPossessionClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50109u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_IsDelete = 0x20u;
    static constexpr ::std::size_t kField_DitherTime = 0x24u;
    static constexpr ::std::size_t kField_PossessionInfo = 0x28u;
    static constexpr ::std::size_t kField_OnLevelNPCPossessionInfoChanged = 0x30u;
    static constexpr ::std::size_t kField_m_TrackInstanceID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC2ED0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDC2C80u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_get_TrackInstanceID = 0xFDC2C90u;
    static constexpr ::std::uintptr_t kRva_set_TrackInstanceID = 0xFDC2CA0u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDC2CB0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_OHACNLFALFK = 0xFDC2E40u;
    static constexpr ::std::uintptr_t kRva_OEFLEMIOCBA = 0xFDC2E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcPossessionClip_TypeDefinitionIndex = 50109u;
#pragma pack(push, 1)
class NpcPossessionClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::Boolean IsDelete; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single DitherTime; // 0x24
    ::RPG::GameCore::LevelNPCPossessionInfo* PossessionInfo; // 0x28
    ::System::Action* OnLevelNPCPossessionInfoChanged; // 0x30
    ::System::String* m_TrackInstanceID_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDC2C80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TrackInstanceID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackInstanceID { static constexpr ::std::uintptr_t rva = 0xFDC2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackInstanceID"; using Fn = Fn_get_TrackInstanceID; };
    ::System::String* get_TrackInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_GET_TRACKINSTANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_GET_TRACKINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackInstanceID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TrackInstanceID { static constexpr ::std::uintptr_t rva = 0xFDC2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackInstanceID"; using Fn = Fn_set_TrackInstanceID; };
    ::System::Void set_TrackInstanceID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_SET_TRACKINSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_SET_TRACKINSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDC2CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OHACNLFALFK = ::RPG::GameCore::NPCSubType (*)(void*, const ::MethodInfo*);
    struct Hook_OHACNLFALFK { static constexpr ::std::uintptr_t rva = 0xFDC2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHACNLFALFK"; using Fn = Fn_OHACNLFALFK; };
    ::RPG::GameCore::NPCSubType OHACNLFALFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_OHACNLFALFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCSubType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_OHACNLFALFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEFLEMIOCBA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OEFLEMIOCBA { static constexpr ::std::uintptr_t rva = 0xFDC2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFLEMIOCBA"; using Fn = Fn_OEFLEMIOCBA; };
    ::System::String* OEFLEMIOCBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_OEFLEMIOCBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_NPCPOSSESSIONCLIP_OEFLEMIOCBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcPossessionClip) == 0x40, "NpcPossessionClip size mismatch");
static_assert(offsetof(NpcPossessionClip, CharacterUniqueName) == 0x18, "NpcPossessionClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(NpcPossessionClip, IsDelete) == 0x20, "NpcPossessionClip.IsDelete offset mismatch");
static_assert(offsetof(NpcPossessionClip, DitherTime) == 0x24, "NpcPossessionClip.DitherTime offset mismatch");
static_assert(offsetof(NpcPossessionClip, PossessionInfo) == 0x28, "NpcPossessionClip.PossessionInfo offset mismatch");
static_assert(offsetof(NpcPossessionClip, OnLevelNPCPossessionInfoChanged) == 0x30, "NpcPossessionClip.OnLevelNPCPossessionInfoChanged offset mismatch");
static_assert(offsetof(NpcPossessionClip, m_TrackInstanceID_k_u_BackingField) == 0x38, "NpcPossessionClip.m_TrackInstanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
