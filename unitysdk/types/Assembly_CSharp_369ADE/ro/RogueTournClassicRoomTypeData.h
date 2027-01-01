#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMarkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournRoomType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4044E0)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF404760)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xF403CF0)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xF4044F0)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xF4046A0)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xF4046B0)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_MARKTYPE_OFFSET UNITYSDK_OFFSET(0xF4046C0)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_MARKTYPE_OFFSET UNITYSDK_OFFSET(0xF4046D0)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF4046E0)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF4046F0)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF404700)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF404710)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_TOASTICONPATH_OFFSET UNITYSDK_OFFSET(0xF404720)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_TOASTICONPATH_OFFSET UNITYSDK_OFFSET(0xF404730)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_DOOREFFECTPATH_OFFSET UNITYSDK_OFFSET(0xF404740)
#define RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_DOOREFFECTPATH_OFFSET UNITYSDK_OFFSET(0xF404750)

namespace RPG::Client {
namespace offsets {
struct RogueTournClassicRoomTypeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70781u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToastIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DoorEffectPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MarkType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RoomType_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_m_CacheManager = 0x769C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4044E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF404760u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xF403CF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateData = 0xF4044F0u;
    static constexpr ::std::uintptr_t kRva_get_RoomType = 0xF4046A0u;
    static constexpr ::std::uintptr_t kRva_set_RoomType = 0xF4046B0u;
    static constexpr ::std::uintptr_t kRva_get_MarkType = 0xF4046C0u;
    static constexpr ::std::uintptr_t kRva_set_MarkType = 0xF4046D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF4046E0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF4046F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF404700u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xF404710u;
    static constexpr ::std::uintptr_t kRva_get_ToastIconPath = 0xF404720u;
    static constexpr ::std::uintptr_t kRva_set_ToastIconPath = 0xF404730u;
    static constexpr ::std::uintptr_t kRva_get_DoorEffectPath = 0xF404740u;
    static constexpr ::std::uintptr_t kRva_set_DoorEffectPath = 0xF404750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournClassicRoomTypeData_TypeDefinitionIndex = 70781u;
#pragma pack(push, 1)
class RogueTournClassicRoomTypeData : public ::Il2CppObject {
public:
    ::System::String* m_ToastIconPath_k_u_BackingField; // 0x10
    ::System::String* m_DoorEffectPath_k_u_BackingField; // 0x18
    ::System::String* m_IconPath_k_u_BackingField; // 0x20
    ::RPG::GameCore::RogueTournMarkType m_MarkType_k_u_BackingField; // 0x28
    ::RPG::GameCore::RogueTournRoomType m_RoomType_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CacheManager() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournClassicRoomTypeData_TypeDefinitionIndex, 0x769C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4044E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF404760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::RogueTournClassicRoomTypeData* (*)(::RPG::GameCore::RogueTournRoomType, ::RPG::GameCore::RogueTournMarkType, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xF403CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::Client::RogueTournClassicRoomTypeData* GetData(::RPG::GameCore::RogueTournRoomType a1, ::RPG::GameCore::RogueTournMarkType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournClassicRoomTypeData* (*)(::RPG::GameCore::RogueTournRoomType, ::RPG::GameCore::RogueTournMarkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GETDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateData = ::RPG::Client::RogueTournClassicRoomTypeData* (*)(::RPG::GameCore::RogueTournRoomType, ::RPG::GameCore::RogueTournMarkType, const ::MethodInfo*);
    struct Hook_m_CreateData { static constexpr ::std::uintptr_t rva = 0xF4044F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateData"; using Fn = Fn_m_CreateData; };
    static ::RPG::Client::RogueTournClassicRoomTypeData* m_CreateData(::RPG::GameCore::RogueTournRoomType a1, ::RPG::GameCore::RogueTournMarkType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournClassicRoomTypeData* (*)(::RPG::GameCore::RogueTournRoomType, ::RPG::GameCore::RogueTournMarkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_RoomType = ::RPG::GameCore::RogueTournRoomType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomType { static constexpr ::std::uintptr_t rva = 0xF4046A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomType"; using Fn = Fn_get_RoomType; };
    ::RPG::GameCore::RogueTournRoomType get_RoomType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_ROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournRoomType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_ROOMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomType = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournRoomType, const ::MethodInfo*);
    struct Hook_set_RoomType { static constexpr ::std::uintptr_t rva = 0xF4046B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomType"; using Fn = Fn_set_RoomType; };
    ::System::Void set_RoomType(::RPG::GameCore::RogueTournRoomType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_ROOMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournRoomType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_ROOMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarkType = ::RPG::GameCore::RogueTournMarkType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkType { static constexpr ::std::uintptr_t rva = 0xF4046C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarkType"; using Fn = Fn_get_MarkType; };
    ::RPG::GameCore::RogueTournMarkType get_MarkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_MARKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMarkType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_MARKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarkType = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMarkType, const ::MethodInfo*);
    struct Hook_set_MarkType { static constexpr ::std::uintptr_t rva = 0xF4046D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkType"; using Fn = Fn_set_MarkType; };
    ::System::Void set_MarkType(::RPG::GameCore::RogueTournMarkType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_MARKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMarkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_MARKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF4046E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF4046F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF404700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xF404710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToastIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastIconPath { static constexpr ::std::uintptr_t rva = 0xF404720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToastIconPath"; using Fn = Fn_get_ToastIconPath; };
    ::System::String* get_ToastIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_TOASTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_TOASTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToastIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ToastIconPath { static constexpr ::std::uintptr_t rva = 0xF404730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToastIconPath"; using Fn = Fn_set_ToastIconPath; };
    ::System::Void set_ToastIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_TOASTICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_TOASTICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DoorEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoorEffectPath { static constexpr ::std::uintptr_t rva = 0xF404740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoorEffectPath"; using Fn = Fn_get_DoorEffectPath; };
    ::System::String* get_DoorEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_DOOREFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_GET_DOOREFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoorEffectPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DoorEffectPath { static constexpr ::std::uintptr_t rva = 0xF404750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoorEffectPath"; using Fn = Fn_set_DoorEffectPath; };
    ::System::Void set_DoorEffectPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_DOOREFFECTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICROOMTYPEDATA_SET_DOOREFFECTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournClassicRoomTypeData) == 0x40, "RogueTournClassicRoomTypeData size mismatch");
static_assert(offsetof(RogueTournClassicRoomTypeData, m_ToastIconPath_k_u_BackingField) == 0x10, "RogueTournClassicRoomTypeData.m_ToastIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournClassicRoomTypeData, m_DoorEffectPath_k_u_BackingField) == 0x18, "RogueTournClassicRoomTypeData.m_DoorEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournClassicRoomTypeData, m_IconPath_k_u_BackingField) == 0x20, "RogueTournClassicRoomTypeData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournClassicRoomTypeData, m_MarkType_k_u_BackingField) == 0x28, "RogueTournClassicRoomTypeData.m_MarkType_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournClassicRoomTypeData, m_RoomType_k_u_BackingField) == 0x2C, "RogueTournClassicRoomTypeData.m_RoomType_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournClassicRoomTypeData, m_Name_k_u_BackingField) == 0x30, "RogueTournClassicRoomTypeData.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
