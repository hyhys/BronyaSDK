#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/lb/LBPLJCHEJOK.h"

#define RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF40C870)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF40C880)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_ISSAMEBOOTH_OFFSET UNITYSDK_OFFSET(0xF40C8E0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_BOOTHID_OFFSET UNITYSDK_OFFSET(0xF40C9C0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_EXHIBITIONTYPE_OFFSET UNITYSDK_OFFSET(0xF40CA00)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_PROPFLOOR_OFFSET UNITYSDK_OFFSET(0xF40CB00)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_HASITEMDISPLAYED_OFFSET UNITYSDK_OFFSET(0xF40CBA0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_DISPLAYEDITEMID_OFFSET UNITYSDK_OFFSET(0xF40CBF0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF40CAA0)

namespace RPG::Client {
namespace offsets {
struct RogueTournExhibitionBoothData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70718u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayedExhibitionID = 0x10u;
    static constexpr ::std::size_t kField_m_Status = 0x14u;
    static constexpr ::std::size_t kField_m_BoothID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF40C870u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF40C880u;
    static constexpr ::std::uintptr_t kRva_IsSameBooth = 0xF40C8E0u;
    static constexpr int kSlot_IsSameBooth = 8;
    static constexpr ::std::uintptr_t kRva_get_BoothID = 0xF40C9C0u;
    static constexpr int kSlot_get_BoothID = 4;
    static constexpr ::std::uintptr_t kRva_get_ExhibitionType = 0xF40CA00u;
    static constexpr ::std::uintptr_t kRva_get_PropFloor = 0xF40CB00u;
    static constexpr int kSlot_get_PropFloor = 5;
    static constexpr ::std::uintptr_t kRva_get_HasItemDisplayed = 0xF40CBA0u;
    static constexpr int kSlot_get_HasItemDisplayed = 6;
    static constexpr ::std::uintptr_t kRva_get_DisplayedItemID = 0xF40CBF0u;
    static constexpr int kSlot_get_DisplayedItemID = 7;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF40CAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournExhibitionBoothData_TypeDefinitionIndex = 70718u;
#pragma pack(push, 1)
class RogueTournExhibitionBoothData : public ::Il2CppObject {
public:
    ::System::UInt32 m_DisplayedExhibitionID; // 0x10
    ::LBPLJCHEJOK m_Status; // 0x14
    ::System::UInt32 m_BoothID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF40C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DGKLPPLJBNB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF40C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DGKLPPLJBNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGKLPPLJBNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSameBooth = ::System::Boolean (*)(void*, ::RPG::Client::IRogueTournCollectionExhibitionBoothData*, const ::MethodInfo*);
    struct Hook_IsSameBooth { static constexpr ::std::uintptr_t rva = 0xF40C8E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsSameBooth"; using Fn = Fn_IsSameBooth; };
    ::System::Boolean IsSameBooth(::RPG::Client::IRogueTournCollectionExhibitionBoothData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_ISSAMEBOOTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueTournCollectionExhibitionBoothData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_ISSAMEBOOTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSameBooth(::RPG::Client::IRogueTournCollectionExhibitionBoothData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_BoothID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoothID { static constexpr ::std::uintptr_t rva = 0xF40C9C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BoothID"; using Fn = Fn_get_BoothID; };
    ::System::UInt32 get_BoothID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_BOOTHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_BOOTHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_BoothID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ExhibitionType = ::RPG::GameCore::RogueExhibitionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExhibitionType { static constexpr ::std::uintptr_t rva = 0xF40CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExhibitionType"; using Fn = Fn_get_ExhibitionType; };
    ::RPG::GameCore::RogueExhibitionType get_ExhibitionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_EXHIBITIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueExhibitionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_EXHIBITIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropFloor = ::RPG::GameCore::RogueTournCollectionExhibitionPropFloor (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropFloor { static constexpr ::std::uintptr_t rva = 0xF40CB00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PropFloor"; using Fn = Fn_get_PropFloor; };
    ::RPG::GameCore::RogueTournCollectionExhibitionPropFloor get_PropFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_PROPFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournCollectionExhibitionPropFloor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_PROPFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournCollectionExhibitionPropFloor CallVirtual_get_PropFloor() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournCollectionExhibitionPropFloor>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_HasItemDisplayed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasItemDisplayed { static constexpr ::std::uintptr_t rva = 0xF40CBA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_HasItemDisplayed"; using Fn = Fn_get_HasItemDisplayed; };
    ::System::Boolean get_HasItemDisplayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_HASITEMDISPLAYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_HASITEMDISPLAYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasItemDisplayed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_DisplayedItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayedItemID { static constexpr ::std::uintptr_t rva = 0xF40CBF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_DisplayedItemID"; using Fn = Fn_get_DisplayedItemID; };
    ::System::UInt32 get_DisplayedItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_DISPLAYEDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_DISPLAYEDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DisplayedItemID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueTournExhibitionConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF40CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueTournExhibitionConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournExhibitionConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONBOOTHDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournExhibitionBoothData) == 0x20, "RogueTournExhibitionBoothData size mismatch");
static_assert(offsetof(RogueTournExhibitionBoothData, m_DisplayedExhibitionID) == 0x10, "RogueTournExhibitionBoothData.m_DisplayedExhibitionID offset mismatch");
static_assert(offsetof(RogueTournExhibitionBoothData, m_Status) == 0x14, "RogueTournExhibitionBoothData.m_Status offset mismatch");
static_assert(offsetof(RogueTournExhibitionBoothData, m_BoothID) == 0x18, "RogueTournExhibitionBoothData.m_BoothID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
