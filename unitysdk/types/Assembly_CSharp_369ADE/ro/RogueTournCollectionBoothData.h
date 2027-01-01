#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/lb/LBPLJCHEJOK.h"

#define RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF404800)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF404810)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_ISSAMEBOOTH_OFFSET UNITYSDK_OFFSET(0xF404870)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_BOOTHID_OFFSET UNITYSDK_OFFSET(0xF404950)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_PROPFLOOR_OFFSET UNITYSDK_OFFSET(0xF404990)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_HASITEMDISPLAYED_OFFSET UNITYSDK_OFFSET(0xF404A90)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_DISPLAYEDITEMID_OFFSET UNITYSDK_OFFSET(0xF404AE0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF404A30)

namespace RPG::Client {
namespace offsets {
struct RogueTournCollectionBoothData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70714u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BoothID = 0x10u;
    static constexpr ::std::size_t kField_m_DisplayedCollectionID = 0x14u;
    static constexpr ::std::size_t kField_m_Status = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF404800u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF404810u;
    static constexpr ::std::uintptr_t kRva_IsSameBooth = 0xF404870u;
    static constexpr int kSlot_IsSameBooth = 8;
    static constexpr ::std::uintptr_t kRva_get_BoothID = 0xF404950u;
    static constexpr int kSlot_get_BoothID = 4;
    static constexpr ::std::uintptr_t kRva_get_PropFloor = 0xF404990u;
    static constexpr int kSlot_get_PropFloor = 5;
    static constexpr ::std::uintptr_t kRva_get_HasItemDisplayed = 0xF404A90u;
    static constexpr int kSlot_get_HasItemDisplayed = 6;
    static constexpr ::std::uintptr_t kRva_get_DisplayedItemID = 0xF404AE0u;
    static constexpr int kSlot_get_DisplayedItemID = 7;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF404A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournCollectionBoothData_TypeDefinitionIndex = 70714u;
#pragma pack(push, 1)
class RogueTournCollectionBoothData : public ::Il2CppObject {
public:
    ::System::UInt32 m_BoothID; // 0x10
    ::System::UInt32 m_DisplayedCollectionID; // 0x14
    ::LBPLJCHEJOK m_Status; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF404800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JMJEIBGACMD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF404810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JMJEIBGACMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMJEIBGACMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSameBooth = ::System::Boolean (*)(void*, ::RPG::Client::IRogueTournCollectionExhibitionBoothData*, const ::MethodInfo*);
    struct Hook_IsSameBooth { static constexpr ::std::uintptr_t rva = 0xF404870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsSameBooth"; using Fn = Fn_IsSameBooth; };
    ::System::Boolean IsSameBooth(::RPG::Client::IRogueTournCollectionExhibitionBoothData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_ISSAMEBOOTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueTournCollectionExhibitionBoothData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_ISSAMEBOOTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSameBooth(::RPG::Client::IRogueTournCollectionExhibitionBoothData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_BoothID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoothID { static constexpr ::std::uintptr_t rva = 0xF404950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BoothID"; using Fn = Fn_get_BoothID; };
    ::System::UInt32 get_BoothID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_BOOTHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_BOOTHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_BoothID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PropFloor = ::RPG::GameCore::RogueTournCollectionExhibitionPropFloor (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropFloor { static constexpr ::std::uintptr_t rva = 0xF404990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PropFloor"; using Fn = Fn_get_PropFloor; };
    ::RPG::GameCore::RogueTournCollectionExhibitionPropFloor get_PropFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_PROPFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournCollectionExhibitionPropFloor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_PROPFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournCollectionExhibitionPropFloor CallVirtual_get_PropFloor() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournCollectionExhibitionPropFloor>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_HasItemDisplayed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasItemDisplayed { static constexpr ::std::uintptr_t rva = 0xF404A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_HasItemDisplayed"; using Fn = Fn_get_HasItemDisplayed; };
    ::System::Boolean get_HasItemDisplayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_HASITEMDISPLAYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_HASITEMDISPLAYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasItemDisplayed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_DisplayedItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayedItemID { static constexpr ::std::uintptr_t rva = 0xF404AE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_DisplayedItemID"; using Fn = Fn_get_DisplayedItemID; };
    ::System::UInt32 get_DisplayedItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_DISPLAYEDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_DISPLAYEDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DisplayedItemID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueTournCollectionConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF404A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueTournCollectionConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournCollectionConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONBOOTHDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournCollectionBoothData) == 0x20, "RogueTournCollectionBoothData size mismatch");
static_assert(offsetof(RogueTournCollectionBoothData, m_BoothID) == 0x10, "RogueTournCollectionBoothData.m_BoothID offset mismatch");
static_assert(offsetof(RogueTournCollectionBoothData, m_DisplayedCollectionID) == 0x14, "RogueTournCollectionBoothData.m_DisplayedCollectionID offset mismatch");
static_assert(offsetof(RogueTournCollectionBoothData, m_Status) == 0x18, "RogueTournCollectionBoothData.m_Status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
