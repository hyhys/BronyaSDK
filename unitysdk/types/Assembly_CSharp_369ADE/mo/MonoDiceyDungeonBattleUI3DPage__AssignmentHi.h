#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0xDF89380)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_CLIPNAME_OFFSET UNITYSDK_OFFSET(0xDF8A820)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_ROOTVERSION_OFFSET UNITYSDK_OFFSET(0xDF8A830)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0xDF8A840)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_PLAY_OFFSET UNITYSDK_OFFSET(0xDF8A850)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_SET_PLAY_OFFSET UNITYSDK_OFFSET(0xDF8A860)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86370u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ClipName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Play_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Effect_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RootVersion_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF89380u;
    static constexpr ::std::uintptr_t kRva_get_ClipName = 0xDF8A820u;
    static constexpr ::std::uintptr_t kRva_get_RootVersion = 0xDF8A830u;
    static constexpr ::std::uintptr_t kRva_get_Effect = 0xDF8A840u;
    static constexpr ::std::uintptr_t kRva_get_Play = 0xDF8A850u;
    static constexpr ::std::uintptr_t kRva_set_Play = 0xDF8A860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay_TypeDefinitionIndex = 86370u;
#pragma pack(push, 1)
class MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay : public ::Il2CppObject {
public:
    ::System::String* m_ClipName_k_u_BackingField; // 0x10
    ::DCHMIMANDOP* m_Play_k_u_BackingField; // 0x18
    ::OOIJAHCJFPP* m_Effect_k_u_BackingField; // 0x20
    ::System::Int32 m_RootVersion_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::OOIJAHCJFPP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF89380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::OOIJAHCJFPP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::OOIJAHCJFPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClipName { static constexpr ::std::uintptr_t rva = 0xDF8A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClipName"; using Fn = Fn_get_ClipName; };
    ::System::String* get_ClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_CLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_CLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RootVersion = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootVersion { static constexpr ::std::uintptr_t rva = 0xDF8A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootVersion"; using Fn = Fn_get_RootVersion; };
    ::System::Int32 get_RootVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_ROOTVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_ROOTVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Effect = ::OOIJAHCJFPP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effect { static constexpr ::std::uintptr_t rva = 0xDF8A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effect"; using Fn = Fn_get_Effect; };
    ::OOIJAHCJFPP* get_Effect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_EFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOIJAHCJFPP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_EFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Play = ::DCHMIMANDOP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Play { static constexpr ::std::uintptr_t rva = 0xDF8A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Play"; using Fn = Fn_get_Play; };
    ::DCHMIMANDOP* get_Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_PLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCHMIMANDOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_GET_PLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Play = ::System::Void (*)(void*, ::DCHMIMANDOP*, const ::MethodInfo*);
    struct Hook_set_Play { static constexpr ::std::uintptr_t rva = 0xDF8A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Play"; using Fn = Fn_set_Play; };
    ::System::Void set_Play(::DCHMIMANDOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_SET_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCHMIMANDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_ASSIGNMENTHITPLAY_SET_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay) == 0x30, "MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay size mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay, m_ClipName_k_u_BackingField) == 0x10, "MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay.m_ClipName_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay, m_Play_k_u_BackingField) == 0x18, "MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay.m_Play_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay, m_Effect_k_u_BackingField) == 0x20, "MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay.m_Effect_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay, m_RootVersion_k_u_BackingField) == 0x28, "MonoDiceyDungeonBattleUI3DPage__AssignmentHitPlay.m_RootVersion_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
