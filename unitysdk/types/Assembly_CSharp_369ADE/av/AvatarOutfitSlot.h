#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AVATAROUTFITSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xD956450)
#define RPG_CLIENT_AVATAROUTFITSLOT_GET_ID_OFFSET UNITYSDK_OFFSET(0xD9560B0)
#define RPG_CLIENT_AVATAROUTFITSLOT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD953260)
#define RPG_CLIENT_AVATAROUTFITSLOT_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD956100)
#define RPG_CLIENT_AVATAROUTFITSLOT_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD956170)
#define RPG_CLIENT_AVATAROUTFITSLOT_GET_LIMITBASETYPE_OFFSET UNITYSDK_OFFSET(0xD9561C0)
#define RPG_CLIENT_AVATAROUTFITSLOT_GET_LIMITPATH_OFFSET UNITYSDK_OFFSET(0xD956210)
#define RPG_CLIENT_AVATAROUTFITSLOT_GET_ISPATHRESTRICTED_OFFSET UNITYSDK_OFFSET(0xD956270)
#define RPG_CLIENT_AVATAROUTFITSLOT_GET_DEFAULTITEMID_OFFSET UNITYSDK_OFFSET(0xD9562D0)
#define RPG_CLIENT_AVATAROUTFITSLOT_GET_INTRODUCEID_OFFSET UNITYSDK_OFFSET(0xD956320)
#define RPG_CLIENT_AVATAROUTFITSLOT_GET_VIRTUALCAMERAPATH_OFFSET UNITYSDK_OFFSET(0xD956370)
#define RPG_CLIENT_AVATAROUTFITSLOT_CREATE_OFFSET UNITYSDK_OFFSET(0xD9563C0)
#define RPG_CLIENT_AVATAROUTFITSLOT_ADDUNIT_OFFSET UNITYSDK_OFFSET(0xD956490)
#define RPG_CLIENT_AVATAROUTFITSLOT_GETDEFAULTUNIT_OFFSET UNITYSDK_OFFSET(0xD954B10)
#define RPG_CLIENT_AVATAROUTFITSLOT_FILLUNITSTO_OFFSET UNITYSDK_OFFSET(0xD955240)
#define RPG_CLIENT_AVATAROUTFITSLOT_CHECKISEMPTY_OFFSET UNITYSDK_OFFSET(0xD956540)
#define RPG_CLIENT_AVATAROUTFITSLOT_GETDEFAULTUNIT_B_25_0_OFFSET UNITYSDK_OFFSET(0xD956650)

namespace RPG::Client {
namespace offsets {
struct AvatarOutfitSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65092u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Units = 0x10u;
    static constexpr ::std::size_t kField_m_Meta = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD956450u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD9560B0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD953260u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD956100u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD956170u;
    static constexpr ::std::uintptr_t kRva_get_LimitBaseType = 0xD9561C0u;
    static constexpr ::std::uintptr_t kRva_get_LimitPath = 0xD956210u;
    static constexpr ::std::uintptr_t kRva_get_IsPathRestricted = 0xD956270u;
    static constexpr ::std::uintptr_t kRva_get_DefaultItemID = 0xD9562D0u;
    static constexpr ::std::uintptr_t kRva_get_IntroduceID = 0xD956320u;
    static constexpr ::std::uintptr_t kRva_get_VirtualCameraPath = 0xD956370u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD9563C0u;
    static constexpr ::std::uintptr_t kRva_AddUnit = 0xD956490u;
    static constexpr ::std::uintptr_t kRva_GetDefaultUnit = 0xD954B10u;
    static constexpr ::std::uintptr_t kRva_FillUnitsTo = 0xD955240u;
    static constexpr ::std::uintptr_t kRva_CheckIsEmpty = 0xD956540u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultUnit_b_u_25_0 = 0xD956650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarOutfitSlot_TypeDefinitionIndex = 65092u;
#pragma pack(push, 1)
class AvatarOutfitSlot : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::AvatarOutfitUnit*>* m_Units; // 0x10
    ::RPG::GameCore::PlayerOutfitSlotRow* m_Meta; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PlayerOutfitSlotRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD956450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PlayerOutfitSlotRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlayerOutfitSlotRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD9560B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::Int32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::PlayerOutfitSlotType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD953260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::PlayerOutfitSlotType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlayerOutfitSlotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD956100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD956170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitBaseType = ::RPG::GameCore::AvatarBaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitBaseType { static constexpr ::std::uintptr_t rva = 0xD9561C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitBaseType"; using Fn = Fn_get_LimitBaseType; };
    ::RPG::GameCore::AvatarBaseType get_LimitBaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GET_LIMITBASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarBaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GET_LIMITBASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitPath = ::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitPath { static constexpr ::std::uintptr_t rva = 0xD956210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitPath"; using Fn = Fn_get_LimitPath; };
    ::RPG::AvatarSystem::AvatarPath* get_LimitPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GET_LIMITPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GET_LIMITPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPathRestricted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPathRestricted { static constexpr ::std::uintptr_t rva = 0xD956270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPathRestricted"; using Fn = Fn_get_IsPathRestricted; };
    ::System::Boolean get_IsPathRestricted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GET_ISPATHRESTRICTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GET_ISPATHRESTRICTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultItemID { static constexpr ::std::uintptr_t rva = 0xD9562D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultItemID"; using Fn = Fn_get_DefaultItemID; };
    ::System::UInt32 get_DefaultItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GET_DEFAULTITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GET_DEFAULTITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntroduceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroduceID { static constexpr ::std::uintptr_t rva = 0xD956320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntroduceID"; using Fn = Fn_get_IntroduceID; };
    ::System::UInt32 get_IntroduceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GET_INTRODUCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GET_INTRODUCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VirtualCameraPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VirtualCameraPath { static constexpr ::std::uintptr_t rva = 0xD956370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VirtualCameraPath"; using Fn = Fn_get_VirtualCameraPath; };
    ::System::String* get_VirtualCameraPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GET_VIRTUALCAMERAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GET_VIRTUALCAMERAPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AvatarOutfitSlot* (*)(::RPG::GameCore::PlayerOutfitSlotRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD9563C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AvatarOutfitSlot* Create(::RPG::GameCore::PlayerOutfitSlotRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitSlot* (*)(::RPG::GameCore::PlayerOutfitSlotRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddUnit = ::System::Void (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_AddUnit { static constexpr ::std::uintptr_t rva = 0xD956490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUnit"; using Fn = Fn_AddUnit; };
    ::System::Void AddUnit(::RPG::Client::AvatarOutfitUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_ADDUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_ADDUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultUnit = ::RPG::Client::AvatarOutfitUnit* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultUnit { static constexpr ::std::uintptr_t rva = 0xD954B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultUnit"; using Fn = Fn_GetDefaultUnit; };
    ::RPG::Client::AvatarOutfitUnit* GetDefaultUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GETDEFAULTUNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitUnit* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GETDEFAULTUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FillUnitsTo = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FillUnitsTo { static constexpr ::std::uintptr_t rva = 0xD955240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillUnitsTo"; using Fn = Fn_FillUnitsTo; };
    ::System::Void FillUnitsTo(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_FILLUNITSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_FILLUNITSTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckIsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsEmpty { static constexpr ::std::uintptr_t rva = 0xD956540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsEmpty"; using Fn = Fn_CheckIsEmpty; };
    ::System::Boolean CheckIsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_CHECKISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_CHECKISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDefaultUnit_b_u_25_0 = ::System::Boolean (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_m_GetDefaultUnit_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xD956650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDefaultUnit>b__25_0"; using Fn = Fn_m_GetDefaultUnit_b_u_25_0; };
    ::System::Boolean m_GetDefaultUnit_b_u_25_0(::RPG::Client::AvatarOutfitUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITSLOT_GETDEFAULTUNIT_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITSLOT_GETDEFAULTUNIT_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarOutfitSlot) == 0x20, "AvatarOutfitSlot size mismatch");
static_assert(offsetof(AvatarOutfitSlot, m_Units) == 0x10, "AvatarOutfitSlot.m_Units offset mismatch");
static_assert(offsetof(AvatarOutfitSlot, m_Meta) == 0x18, "AvatarOutfitSlot.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
