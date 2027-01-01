#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidCollectionType.h"

#define RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E7D40)
#define RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xF2E7D50)
#define RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E7DE0)
#define RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E7FA0)
#define RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_SHOWCOLLECTIONNEW_OFFSET UNITYSDK_OFFSET(0xF2E7F10)
#define RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_GET_RAIDCOLLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0xF2E7FF0)
#define RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_SET_RAIDCOLLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0xF2E8000)

namespace RPG::Client {
namespace offsets {
struct ResidentRaidCollectionActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69904u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RaidCollectionType_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E7D40u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xF2E7D50u;
    static constexpr int kSlot_m_OnInit = 18;
    static constexpr ::std::uintptr_t kRva_IsShowNoPassNormalRedDot = 0xF2E7DE0u;
    static constexpr int kSlot_IsShowNoPassNormalRedDot = 42;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xF2E7FA0u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_ShowCollectionNew = 0xF2E7F10u;
    static constexpr ::std::uintptr_t kRva_get_RaidCollectionType = 0xF2E7FF0u;
    static constexpr ::std::uintptr_t kRva_set_RaidCollectionType = 0xF2E8000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentRaidCollectionActivityData_TypeDefinitionIndex = 69904u;
#pragma pack(push, 1)
class ResidentRaidCollectionActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::GameCore::RaidCollectionType m_RaidCollectionType_k_u_BackingField; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xF2E7D50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_IsShowNoPassNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNoPassNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2E7DE0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "IsShowNoPassNormalRedDot"; using Fn = Fn_IsShowNoPassNormalRedDot; };
    ::System::Boolean IsShowNoPassNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNoPassNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xF2E7FA0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_ShowCollectionNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowCollectionNew { static constexpr ::std::uintptr_t rva = 0xF2E7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCollectionNew"; using Fn = Fn_ShowCollectionNew; };
    ::System::Boolean ShowCollectionNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_SHOWCOLLECTIONNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_SHOWCOLLECTIONNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaidCollectionType = ::RPG::GameCore::RaidCollectionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaidCollectionType { static constexpr ::std::uintptr_t rva = 0xF2E7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaidCollectionType"; using Fn = Fn_get_RaidCollectionType; };
    ::RPG::GameCore::RaidCollectionType get_RaidCollectionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_GET_RAIDCOLLECTIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RaidCollectionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_GET_RAIDCOLLECTIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaidCollectionType = ::System::Void (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_set_RaidCollectionType { static constexpr ::std::uintptr_t rva = 0xF2E8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaidCollectionType"; using Fn = Fn_set_RaidCollectionType; };
    ::System::Void set_RaidCollectionType(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_SET_RAIDCOLLECTIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTRAIDCOLLECTIONACTIVITYDATA_SET_RAIDCOLLECTIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentRaidCollectionActivityData) == 0xA8, "ResidentRaidCollectionActivityData size mismatch");
static_assert(offsetof(ResidentRaidCollectionActivityData, m_RaidCollectionType_k_u_BackingField) == 0xA0, "ResidentRaidCollectionActivityData.m_RaidCollectionType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
