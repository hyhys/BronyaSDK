#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0xDF978D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF97940)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xDF97950)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PLAYID_OFFSET UNITYSDK_OFFSET(0xDF97960)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_SET_PLAYID_OFFSET UNITYSDK_OFFSET(0xDF97970)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PLAY_OFFSET UNITYSDK_OFFSET(0xDF97980)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_SET_PLAY_OFFSET UNITYSDK_OFFSET(0xDF97990)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_HINT_OFFSET UNITYSDK_OFFSET(0xDF979A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_THROUGH_OFFSET UNITYSDK_OFFSET(0xDF979B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_STARTED_OFFSET UNITYSDK_OFFSET(0xDF979C0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCardItem__RootPlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86318u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Through_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Hint_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Play_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Started_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Presentation_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PlayID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF978D0u;
    static constexpr ::std::uintptr_t kRva_get_Presentation = 0xDF97940u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xDF97950u;
    static constexpr ::std::uintptr_t kRva_get_PlayID = 0xDF97960u;
    static constexpr ::std::uintptr_t kRva_set_PlayID = 0xDF97970u;
    static constexpr ::std::uintptr_t kRva_get_Play = 0xDF97980u;
    static constexpr ::std::uintptr_t kRva_set_Play = 0xDF97990u;
    static constexpr ::std::uintptr_t kRva_get_Hint = 0xDF979A0u;
    static constexpr ::std::uintptr_t kRva_get_Through = 0xDF979B0u;
    static constexpr ::std::uintptr_t kRva_get_Started = 0xDF979C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCardItem__RootPlay_TypeDefinitionIndex = 86318u;
#pragma pack(push, 1)
class MonoDiceyDungeonCardItem__RootPlay : public ::Il2CppObject {
public:
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* m_Through_k_u_BackingField; // 0x10
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* m_Hint_k_u_BackingField; // 0x18
    ::DCHMIMANDOP* m_Play_k_u_BackingField; // 0x20
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* m_Started_k_u_BackingField; // 0x28
    ::CCPMBMBJFIB* m_Presentation_k_u_BackingField; // 0x30
    ::System::Int32 m_Version_k_u_BackingField; // 0x38
    ::System::Int32 m_PlayID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF978D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::CCPMBMBJFIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Presentation = ::CCPMBMBJFIB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Presentation { static constexpr ::std::uintptr_t rva = 0xDF97940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Presentation"; using Fn = Fn_get_Presentation; };
    ::CCPMBMBJFIB* get_Presentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PRESENTATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCPMBMBJFIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PRESENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xDF97950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Int32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayID { static constexpr ::std::uintptr_t rva = 0xDF97960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayID"; using Fn = Fn_get_PlayID; };
    ::System::Int32 get_PlayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PlayID { static constexpr ::std::uintptr_t rva = 0xDF97970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayID"; using Fn = Fn_set_PlayID; };
    ::System::Void set_PlayID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_SET_PLAYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_SET_PLAYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Play = ::DCHMIMANDOP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Play { static constexpr ::std::uintptr_t rva = 0xDF97980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Play"; using Fn = Fn_get_Play; };
    ::DCHMIMANDOP* get_Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCHMIMANDOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Play = ::System::Void (*)(void*, ::DCHMIMANDOP*, const ::MethodInfo*);
    struct Hook_set_Play { static constexpr ::std::uintptr_t rva = 0xDF97990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Play"; using Fn = Fn_set_Play; };
    ::System::Void set_Play(::DCHMIMANDOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_SET_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCHMIMANDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_SET_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hint = ::Cysharp::Threading::Tasks::UniTaskCompletionSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hint { static constexpr ::std::uintptr_t rva = 0xDF979A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hint"; using Fn = Fn_get_Hint; };
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* get_Hint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_HINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskCompletionSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_HINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Through = ::Cysharp::Threading::Tasks::UniTaskCompletionSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Through { static constexpr ::std::uintptr_t rva = 0xDF979B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Through"; using Fn = Fn_get_Through; };
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* get_Through(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_THROUGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskCompletionSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_THROUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Started = ::Cysharp::Threading::Tasks::UniTaskCompletionSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Started { static constexpr ::std::uintptr_t rva = 0xDF979C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Started"; using Fn = Fn_get_Started; };
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* get_Started(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_STARTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskCompletionSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_STARTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCardItem__RootPlay) == 0x40, "MonoDiceyDungeonCardItem__RootPlay size mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__RootPlay, m_Through_k_u_BackingField) == 0x10, "MonoDiceyDungeonCardItem__RootPlay.m_Through_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__RootPlay, m_Hint_k_u_BackingField) == 0x18, "MonoDiceyDungeonCardItem__RootPlay.m_Hint_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__RootPlay, m_Play_k_u_BackingField) == 0x20, "MonoDiceyDungeonCardItem__RootPlay.m_Play_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__RootPlay, m_Started_k_u_BackingField) == 0x28, "MonoDiceyDungeonCardItem__RootPlay.m_Started_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__RootPlay, m_Presentation_k_u_BackingField) == 0x30, "MonoDiceyDungeonCardItem__RootPlay.m_Presentation_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__RootPlay, m_Version_k_u_BackingField) == 0x38, "MonoDiceyDungeonCardItem__RootPlay.m_Version_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__RootPlay, m_PlayID_k_u_BackingField) == 0x3C, "MonoDiceyDungeonCardItem__RootPlay.m_PlayID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
