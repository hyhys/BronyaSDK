#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleRecordDisplayType.h"

#define RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE364950)
#define RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE363C60)
#define RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE364960)
#define RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_GET_DIVISIONID_OFFSET UNITYSDK_OFFSET(0xE3649C0)
#define RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_SET_DIVISIONID_OFFSET UNITYSDK_OFFSET(0xE3649D0)
#define RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE3649E0)
#define RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_SET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE3649F0)

namespace RPG::Client {
namespace offsets {
struct FriendGridFightBattleRecordDisplayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66881u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DivisionID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DisplayType_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE364950u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE363C60u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE364960u;
    static constexpr ::std::uintptr_t kRva_get_DivisionID = 0xE3649C0u;
    static constexpr ::std::uintptr_t kRva_set_DivisionID = 0xE3649D0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xE3649E0u;
    static constexpr int kSlot_get_DisplayType = 4;
    static constexpr ::std::uintptr_t kRva_set_DisplayType = 0xE3649F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendGridFightBattleRecordDisplayInfo_TypeDefinitionIndex = 66881u;
#pragma pack(push, 1)
class FriendGridFightBattleRecordDisplayInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_DivisionID_k_u_BackingField; // 0x10
    ::RPG::Client::BattleRecordDisplayType m_DisplayType_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE364950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FriendGridFightBattleRecordDisplayInfo* (*)(::OCPHKBAPEGF*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE363C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FriendGridFightBattleRecordDisplayInfo* Create(::OCPHKBAPEGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendGridFightBattleRecordDisplayInfo* (*)(::OCPHKBAPEGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::OCPHKBAPEGF*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE364960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::OCPHKBAPEGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPHKBAPEGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionID { static constexpr ::std::uintptr_t rva = 0xE3649C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionID"; using Fn = Fn_get_DivisionID; };
    ::System::UInt32 get_DivisionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_GET_DIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_GET_DIVISIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DivisionID { static constexpr ::std::uintptr_t rva = 0xE3649D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionID"; using Fn = Fn_set_DivisionID; };
    ::System::Void set_DivisionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_SET_DIVISIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_SET_DIVISIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xE3649E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::BattleRecordDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleRecordDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleRecordDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_DisplayType = ::System::Void (*)(void*, ::RPG::Client::BattleRecordDisplayType, const ::MethodInfo*);
    struct Hook_set_DisplayType { static constexpr ::std::uintptr_t rva = 0xE3649F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayType"; using Fn = Fn_set_DisplayType; };
    ::System::Void set_DisplayType(::RPG::Client::BattleRecordDisplayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_SET_DISPLAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleRecordDisplayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDGRIDFIGHTBATTLERECORDDISPLAYINFO_SET_DISPLAYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendGridFightBattleRecordDisplayInfo) == 0x18, "FriendGridFightBattleRecordDisplayInfo size mismatch");
static_assert(offsetof(FriendGridFightBattleRecordDisplayInfo, m_DivisionID_k_u_BackingField) == 0x10, "FriendGridFightBattleRecordDisplayInfo.m_DivisionID_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendGridFightBattleRecordDisplayInfo, m_DisplayType_k_u_BackingField) == 0x14, "FriendGridFightBattleRecordDisplayInfo.m_DisplayType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
