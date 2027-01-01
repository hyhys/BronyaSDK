#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleRecordDisplayType.h"

#define RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE375320)
#define RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE363AE0)
#define RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_GETSHOWDATA_OFFSET UNITYSDK_OFFSET(0xE3753C0)
#define RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE375330)
#define RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE375420)
#define RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_SET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE375430)
#define RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_GET_MAXAREAID_OFFSET UNITYSDK_OFFSET(0xE375440)
#define RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_SET_MAXAREAID_OFFSET UNITYSDK_OFFSET(0xE375450)

namespace RPG::Client {
namespace offsets {
struct FriendRogueBattleRecordDisplayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66880u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxAreaID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DivisionLevel = 0x14u;
    static constexpr ::std::size_t kField_m_DisplayType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE375320u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE363AE0u;
    static constexpr ::std::uintptr_t kRva_GetShowData = 0xE3753C0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE375330u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xE375420u;
    static constexpr int kSlot_get_DisplayType = 4;
    static constexpr ::std::uintptr_t kRva_set_DisplayType = 0xE375430u;
    static constexpr ::std::uintptr_t kRva_get_MaxAreaID = 0xE375440u;
    static constexpr ::std::uintptr_t kRva_set_MaxAreaID = 0xE375450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendRogueBattleRecordDisplayInfo_TypeDefinitionIndex = 66880u;
#pragma pack(push, 1)
class FriendRogueBattleRecordDisplayInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_MaxAreaID_k_u_BackingField; // 0x10
    ::System::UInt32 m_DivisionLevel; // 0x14
    ::RPG::Client::BattleRecordDisplayType m_DisplayType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE375320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FriendRogueBattleRecordDisplayInfo* (*)(::EJAKBKOEEPC*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE363AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FriendRogueBattleRecordDisplayInfo* Create(::EJAKBKOEEPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendRogueBattleRecordDisplayInfo* (*)(::EJAKBKOEEPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetShowData = ::RPG::Client::RogueTournDivisionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowData { static constexpr ::std::uintptr_t rva = 0xE3753C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowData"; using Fn = Fn_GetShowData; };
    ::RPG::Client::RogueTournDivisionData* GetShowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_GETSHOWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournDivisionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_GETSHOWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::EJAKBKOEEPC*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE375330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::EJAKBKOEEPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJAKBKOEEPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xE375420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::BattleRecordDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleRecordDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleRecordDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_DisplayType = ::System::Void (*)(void*, ::RPG::Client::BattleRecordDisplayType, const ::MethodInfo*);
    struct Hook_set_DisplayType { static constexpr ::std::uintptr_t rva = 0xE375430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayType"; using Fn = Fn_set_DisplayType; };
    ::System::Void set_DisplayType(::RPG::Client::BattleRecordDisplayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_SET_DISPLAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleRecordDisplayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_SET_DISPLAYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxAreaID { static constexpr ::std::uintptr_t rva = 0xE375440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxAreaID"; using Fn = Fn_get_MaxAreaID; };
    ::System::UInt32 get_MaxAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_GET_MAXAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_GET_MAXAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxAreaID { static constexpr ::std::uintptr_t rva = 0xE375450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxAreaID"; using Fn = Fn_set_MaxAreaID; };
    ::System::Void set_MaxAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_SET_MAXAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDROGUEBATTLERECORDDISPLAYINFO_SET_MAXAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendRogueBattleRecordDisplayInfo) == 0x20, "FriendRogueBattleRecordDisplayInfo size mismatch");
static_assert(offsetof(FriendRogueBattleRecordDisplayInfo, m_MaxAreaID_k_u_BackingField) == 0x10, "FriendRogueBattleRecordDisplayInfo.m_MaxAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendRogueBattleRecordDisplayInfo, m_DivisionLevel) == 0x14, "FriendRogueBattleRecordDisplayInfo.m_DivisionLevel offset mismatch");
static_assert(offsetof(FriendRogueBattleRecordDisplayInfo, m_DisplayType_k_u_BackingField) == 0x18, "FriendRogueBattleRecordDisplayInfo.m_DisplayType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
