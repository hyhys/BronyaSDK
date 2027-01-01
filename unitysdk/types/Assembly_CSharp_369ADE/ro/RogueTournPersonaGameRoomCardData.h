#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaRoomCardDataBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaRoomCardPile.h"

#define RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF443E30)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF443FB0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xF444260)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF444560)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_SETBELONGPILE_OFFSET UNITYSDK_OFFSET(0xF444720)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_SYNCLEVEL_OFFSET UNITYSDK_OFFSET(0xF444770)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF4447C0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_GET_BELONGPILE_OFFSET UNITYSDK_OFFSET(0xF444800)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaGameRoomCardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70875u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UniqueID = 0x30u;
    static constexpr ::std::size_t kField_m_BelongPile = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF443E30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF443FB0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF444260u;
    static constexpr int kSlot_Clone = 14;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF444560u;
    static constexpr int kSlot_Sync = 10;
    static constexpr ::std::uintptr_t kRva_SetBelongPile = 0xF444720u;
    static constexpr int kSlot_SetBelongPile = 9;
    static constexpr ::std::uintptr_t kRva_SyncLevel = 0xF444770u;
    static constexpr int kSlot_SyncLevel = 11;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xF4447C0u;
    static constexpr int kSlot_get_UniqueID = 12;
    static constexpr ::std::uintptr_t kRva_get_BelongPile = 0xF444800u;
    static constexpr int kSlot_get_BelongPile = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaGameRoomCardData_TypeDefinitionIndex = 70875u;
#pragma pack(push, 1)
class RogueTournPersonaGameRoomCardData : public ::RPG::Client::RogueTournPersonaRoomCardDataBase {
public:
    using u_u_O = ::RPG::Client::RogueTournPersonaGameRoomCardData__u_u_O;
    using u_u_c = ::RPG::Client::RogueTournPersonaGameRoomCardData__u_u_c;
    ::System::UInt32 m_UniqueID; // 0x30
    ::RPG::Client::RogueTournPersonaRoomCardPile m_BelongPile; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF443E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaGameRoomCardData* (*)(::BDJLHJDPEEK*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF443FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaGameRoomCardData* Create(::BDJLHJDPEEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaGameRoomCardData* (*)(::BDJLHJDPEEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF444260u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BDJLHJDPEEK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF444560u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BDJLHJDPEEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDJLHJDPEEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::BDJLHJDPEEK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_SetBelongPile = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*);
    struct Hook_SetBelongPile { static constexpr ::std::uintptr_t rva = 0xF444720u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetBelongPile"; using Fn = Fn_SetBelongPile; };
    ::System::Void SetBelongPile(::RPG::Client::RogueTournPersonaRoomCardPile a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_SETBELONGPILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_SETBELONGPILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBelongPile(::RPG::Client::RogueTournPersonaRoomCardPile a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_SyncLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncLevel { static constexpr ::std::uintptr_t rva = 0xF444770u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SyncLevel"; using Fn = Fn_SyncLevel; };
    ::System::Void SyncLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_SYNCLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_SYNCLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncLevel(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xF4447C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UniqueID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_BelongPile = ::RPG::Client::RogueTournPersonaRoomCardPile (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongPile { static constexpr ::std::uintptr_t rva = 0xF444800u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_BelongPile"; using Fn = Fn_get_BelongPile; };
    ::RPG::Client::RogueTournPersonaRoomCardPile get_BelongPile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_GET_BELONGPILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCardPile (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_GET_BELONGPILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaRoomCardPile CallVirtual_get_BelongPile() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaRoomCardPile>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaGameRoomCardData) == 0x38, "RogueTournPersonaGameRoomCardData size mismatch");
static_assert(offsetof(RogueTournPersonaGameRoomCardData, m_UniqueID) == 0x30, "RogueTournPersonaGameRoomCardData.m_UniqueID offset mismatch");
static_assert(offsetof(RogueTournPersonaGameRoomCardData, m_BelongPile) == 0x34, "RogueTournPersonaGameRoomCardData.m_BelongPile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
