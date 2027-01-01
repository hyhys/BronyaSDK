#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jg/JGNAEPIJDNC.h"

#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF391910)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF3919A0)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GETCURROOMINFO_OFFSET UNITYSDK_OFFSET(0xF392030)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GETFINISHEDROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF3920E0)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SYNCROOMS_OFFSET UNITYSDK_OFFSET(0xF391B10)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_LAYERID_OFFSET UNITYSDK_OFFSET(0xF392390)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_LAYERID_OFFSET UNITYSDK_OFFSET(0xF3923A0)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0xF3923B0)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0xF3923C0)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_CURROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF3923D0)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_CURROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF3923E0)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_ROOMINFOCOL_OFFSET UNITYSDK_OFFSET(0xF3923F0)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_ROOMINFOCOL_OFFSET UNITYSDK_OFFSET(0xF392400)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_ROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF392410)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xF392470)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_NUMTEXT_OFFSET UNITYSDK_OFFSET(0xF3924C0)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_NUMTEXT_OFFSET UNITYSDK_OFFSET(0xF3924D0)
#define RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_MAXREQUIREDLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xF38F440)

namespace RPG::Client {
namespace offsets {
struct RogueMagicGameLayerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70536u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomInfoCol_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurRoomIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Status = 0x1Cu;
    static constexpr ::std::size_t kField_m_NumText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LayerID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LayerIndex_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF391910u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3919A0u;
    static constexpr ::std::uintptr_t kRva_GetCurRoomInfo = 0xF392030u;
    static constexpr ::std::uintptr_t kRva_GetFinishedRoomCount = 0xF3920E0u;
    static constexpr ::std::uintptr_t kRva_m_SyncRooms = 0xF391B10u;
    static constexpr ::std::uintptr_t kRva_get_LayerID = 0xF392390u;
    static constexpr ::std::uintptr_t kRva_set_LayerID = 0xF3923A0u;
    static constexpr ::std::uintptr_t kRva_get_LayerIndex = 0xF3923B0u;
    static constexpr ::std::uintptr_t kRva_set_LayerIndex = 0xF3923C0u;
    static constexpr ::std::uintptr_t kRva_get_CurRoomIndex = 0xF3923D0u;
    static constexpr ::std::uintptr_t kRva_set_CurRoomIndex = 0xF3923E0u;
    static constexpr ::std::uintptr_t kRva_get_RoomInfoCol = 0xF3923F0u;
    static constexpr ::std::uintptr_t kRva_set_RoomInfoCol = 0xF392400u;
    static constexpr ::std::uintptr_t kRva_get_RoomCount = 0xF392410u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xF392470u;
    static constexpr ::std::uintptr_t kRva_get_NumText = 0xF3924C0u;
    static constexpr ::std::uintptr_t kRva_set_NumText = 0xF3924D0u;
    static constexpr ::std::uintptr_t kRva_get_MaxRequiredLayerIndex = 0xF38F440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicGameLayerInfo_TypeDefinitionIndex = 70536u;
#pragma pack(push, 1)
class RogueMagicGameLayerInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameRoomInfo*>* m_RoomInfoCol_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurRoomIndex_k_u_BackingField; // 0x18
    ::JGNAEPIJDNC m_Status; // 0x1C
    ::RPG::Client::TextID m_NumText_k_u_BackingField; // 0x20
    ::System::UInt32 m_LayerID_k_u_BackingField; // 0x30
    ::System::UInt32 m_LayerIndex_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF391910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GPEPGKCPBPB*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3919A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GPEPGKCPBPB* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPEPGKCPBPB*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurRoomInfo = ::RPG::Client::RogueMagicGameRoomInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurRoomInfo { static constexpr ::std::uintptr_t rva = 0xF392030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRoomInfo"; using Fn = Fn_GetCurRoomInfo; };
    ::RPG::Client::RogueMagicGameRoomInfo* GetCurRoomInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GETCURROOMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicGameRoomInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GETCURROOMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedRoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedRoomCount { static constexpr ::std::uintptr_t rva = 0xF3920E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedRoomCount"; using Fn = Fn_GetFinishedRoomCount; };
    ::System::UInt32 GetFinishedRoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GETFINISHEDROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GETFINISHEDROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncRooms = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncRooms { static constexpr ::std::uintptr_t rva = 0xF391B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRooms"; using Fn = Fn_m_SyncRooms; };
    ::System::Void m_SyncRooms(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SYNCROOMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SYNCROOMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerID { static constexpr ::std::uintptr_t rva = 0xF392390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerID"; using Fn = Fn_get_LayerID; };
    ::System::UInt32 get_LayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_LAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_LAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LayerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LayerID { static constexpr ::std::uintptr_t rva = 0xF3923A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LayerID"; using Fn = Fn_set_LayerID; };
    ::System::Void set_LayerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_LAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_LAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerIndex { static constexpr ::std::uintptr_t rva = 0xF3923B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerIndex"; using Fn = Fn_get_LayerIndex; };
    ::System::UInt32 get_LayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_LAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_LAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LayerIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LayerIndex { static constexpr ::std::uintptr_t rva = 0xF3923C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LayerIndex"; using Fn = Fn_set_LayerIndex; };
    ::System::Void set_LayerIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_LAYERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_LAYERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurRoomIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRoomIndex { static constexpr ::std::uintptr_t rva = 0xF3923D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRoomIndex"; using Fn = Fn_get_CurRoomIndex; };
    ::System::UInt32 get_CurRoomIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_CURROOMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_CURROOMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurRoomIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurRoomIndex { static constexpr ::std::uintptr_t rva = 0xF3923E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRoomIndex"; using Fn = Fn_set_CurRoomIndex; };
    ::System::Void set_CurRoomIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_CURROOMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_CURROOMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomInfoCol = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameRoomInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomInfoCol { static constexpr ::std::uintptr_t rva = 0xF3923F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomInfoCol"; using Fn = Fn_get_RoomInfoCol; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameRoomInfo*>* get_RoomInfoCol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_ROOMINFOCOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameRoomInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_ROOMINFOCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomInfoCol = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameRoomInfo*>*, const ::MethodInfo*);
    struct Hook_set_RoomInfoCol { static constexpr ::std::uintptr_t rva = 0xF392400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomInfoCol"; using Fn = Fn_set_RoomInfoCol; };
    ::System::Void set_RoomInfoCol(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameRoomInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_ROOMINFOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameRoomInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_ROOMINFOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCount { static constexpr ::std::uintptr_t rva = 0xF392410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomCount"; using Fn = Fn_get_RoomCount; };
    ::System::UInt32 get_RoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_ROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_ROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xF392470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NumText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumText { static constexpr ::std::uintptr_t rva = 0xF3924C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumText"; using Fn = Fn_get_NumText; };
    ::RPG::Client::TextID get_NumText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_NUMTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_NUMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NumText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_NumText { static constexpr ::std::uintptr_t rva = 0xF3924D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NumText"; using Fn = Fn_set_NumText; };
    ::System::Void set_NumText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_NUMTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_SET_NUMTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRequiredLayerIndex = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MaxRequiredLayerIndex { static constexpr ::std::uintptr_t rva = 0xF38F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRequiredLayerIndex"; using Fn = Fn_get_MaxRequiredLayerIndex; };
    static ::System::UInt32 get_MaxRequiredLayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_MAXREQUIREDLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELAYERINFO_GET_MAXREQUIREDLAYERINDEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicGameLayerInfo) == 0x38, "RogueMagicGameLayerInfo size mismatch");
static_assert(offsetof(RogueMagicGameLayerInfo, m_RoomInfoCol_k_u_BackingField) == 0x10, "RogueMagicGameLayerInfo.m_RoomInfoCol_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameLayerInfo, m_CurRoomIndex_k_u_BackingField) == 0x18, "RogueMagicGameLayerInfo.m_CurRoomIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameLayerInfo, m_Status) == 0x1C, "RogueMagicGameLayerInfo.m_Status offset mismatch");
static_assert(offsetof(RogueMagicGameLayerInfo, m_NumText_k_u_BackingField) == 0x20, "RogueMagicGameLayerInfo.m_NumText_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameLayerInfo, m_LayerID_k_u_BackingField) == 0x30, "RogueMagicGameLayerInfo.m_LayerID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameLayerInfo, m_LayerIndex_k_u_BackingField) == 0x34, "RogueMagicGameLayerInfo.m_LayerIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
