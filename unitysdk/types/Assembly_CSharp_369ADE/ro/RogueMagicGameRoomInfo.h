#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicMarkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicRoomType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ho/HOIFDJPBGLB.h"

#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF392240)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF392250)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0xF392E50)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_ROOMID_OFFSET UNITYSDK_OFFSET(0xF392E60)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_ROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF392E70)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_ROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF392E80)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_MARKTYPE_OFFSET UNITYSDK_OFFSET(0xF392E90)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_MARKTYPE_OFFSET UNITYSDK_OFFSET(0xF392EA0)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF392EB0)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF392EC0)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xF392ED0)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xF392EE0)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF392EF0)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF392F00)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_TOASTICONPATH_OFFSET UNITYSDK_OFFSET(0xF392F10)
#define RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_TOASTICONPATH_OFFSET UNITYSDK_OFFSET(0xF392F20)

namespace RPG::Client {
namespace offsets {
struct RogueMagicGameRoomInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70538u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToastIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoomIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RoomType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RoomID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_MarkType_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF392240u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF392250u;
    static constexpr ::std::uintptr_t kRva_get_RoomID = 0xF392E50u;
    static constexpr ::std::uintptr_t kRva_set_RoomID = 0xF392E60u;
    static constexpr ::std::uintptr_t kRva_get_RoomIndex = 0xF392E70u;
    static constexpr ::std::uintptr_t kRva_set_RoomIndex = 0xF392E80u;
    static constexpr ::std::uintptr_t kRva_get_MarkType = 0xF392E90u;
    static constexpr ::std::uintptr_t kRva_set_MarkType = 0xF392EA0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF392EB0u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF392EC0u;
    static constexpr ::std::uintptr_t kRva_get_RoomType = 0xF392ED0u;
    static constexpr ::std::uintptr_t kRva_set_RoomType = 0xF392EE0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF392EF0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF392F00u;
    static constexpr ::std::uintptr_t kRva_get_ToastIconPath = 0xF392F10u;
    static constexpr ::std::uintptr_t kRva_set_ToastIconPath = 0xF392F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicGameRoomInfo_TypeDefinitionIndex = 70538u;
#pragma pack(push, 1)
class RogueMagicGameRoomInfo : public ::Il2CppObject {
public:
    ::System::String* m_ToastIconPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_RoomIndex_k_u_BackingField; // 0x18
    ::HOIFDJPBGLB m_Status_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x20
    ::RPG::GameCore::RogueMagicRoomType m_RoomType_k_u_BackingField; // 0x30
    ::System::UInt32 m_RoomID_k_u_BackingField; // 0x34
    ::RPG::GameCore::RogueMagicMarkType m_MarkType_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF392240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::FODHGNLPBKH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF392250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::FODHGNLPBKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FODHGNLPBKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomID { static constexpr ::std::uintptr_t rva = 0xF392E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomID"; using Fn = Fn_get_RoomID; };
    ::System::UInt32 get_RoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_ROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_ROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoomID { static constexpr ::std::uintptr_t rva = 0xF392E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomID"; using Fn = Fn_set_RoomID; };
    ::System::Void set_RoomID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_ROOMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_ROOMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomIndex { static constexpr ::std::uintptr_t rva = 0xF392E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomIndex"; using Fn = Fn_get_RoomIndex; };
    ::System::UInt32 get_RoomIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_ROOMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_ROOMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoomIndex { static constexpr ::std::uintptr_t rva = 0xF392E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomIndex"; using Fn = Fn_set_RoomIndex; };
    ::System::Void set_RoomIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_ROOMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_ROOMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarkType = ::RPG::GameCore::RogueMagicMarkType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkType { static constexpr ::std::uintptr_t rva = 0xF392E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarkType"; using Fn = Fn_get_MarkType; };
    ::RPG::GameCore::RogueMagicMarkType get_MarkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_MARKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicMarkType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_MARKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarkType = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicMarkType, const ::MethodInfo*);
    struct Hook_set_MarkType { static constexpr ::std::uintptr_t rva = 0xF392EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkType"; using Fn = Fn_set_MarkType; };
    ::System::Void set_MarkType(::RPG::GameCore::RogueMagicMarkType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_MARKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicMarkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_MARKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::HOIFDJPBGLB (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF392EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::HOIFDJPBGLB get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIFDJPBGLB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::HOIFDJPBGLB, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF392EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::HOIFDJPBGLB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HOIFDJPBGLB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomType = ::RPG::GameCore::RogueMagicRoomType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomType { static constexpr ::std::uintptr_t rva = 0xF392ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomType"; using Fn = Fn_get_RoomType; };
    ::RPG::GameCore::RogueMagicRoomType get_RoomType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_ROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicRoomType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_ROOMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomType = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicRoomType, const ::MethodInfo*);
    struct Hook_set_RoomType { static constexpr ::std::uintptr_t rva = 0xF392EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomType"; using Fn = Fn_set_RoomType; };
    ::System::Void set_RoomType(::RPG::GameCore::RogueMagicRoomType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_ROOMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicRoomType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_ROOMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF392EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF392F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToastIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastIconPath { static constexpr ::std::uintptr_t rva = 0xF392F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToastIconPath"; using Fn = Fn_get_ToastIconPath; };
    ::System::String* get_ToastIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_TOASTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_GET_TOASTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToastIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ToastIconPath { static constexpr ::std::uintptr_t rva = 0xF392F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToastIconPath"; using Fn = Fn_set_ToastIconPath; };
    ::System::Void set_ToastIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_TOASTICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMEROOMINFO_SET_TOASTICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicGameRoomInfo) == 0x40, "RogueMagicGameRoomInfo size mismatch");
static_assert(offsetof(RogueMagicGameRoomInfo, m_ToastIconPath_k_u_BackingField) == 0x10, "RogueMagicGameRoomInfo.m_ToastIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameRoomInfo, m_RoomIndex_k_u_BackingField) == 0x18, "RogueMagicGameRoomInfo.m_RoomIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameRoomInfo, m_Status_k_u_BackingField) == 0x1C, "RogueMagicGameRoomInfo.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameRoomInfo, m_Name_k_u_BackingField) == 0x20, "RogueMagicGameRoomInfo.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameRoomInfo, m_RoomType_k_u_BackingField) == 0x30, "RogueMagicGameRoomInfo.m_RoomType_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameRoomInfo, m_RoomID_k_u_BackingField) == 0x34, "RogueMagicGameRoomInfo.m_RoomID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameRoomInfo, m_MarkType_k_u_BackingField) == 0x38, "RogueMagicGameRoomInfo.m_MarkType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
