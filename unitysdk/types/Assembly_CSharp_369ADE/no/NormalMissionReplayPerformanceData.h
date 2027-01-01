#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEB4E890)
#define RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEB4DD20)
#define RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GETPERFORMANCEDESC_OFFSET UNITYSDK_OFFSET(0xEB4E8A0)
#define RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_ISBRANCH_OFFSET UNITYSDK_OFFSET(0xEB4EBD0)
#define RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_INDENT_OFFSET UNITYSDK_OFFSET(0xEB4EC20)
#define RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCETYPE_OFFSET UNITYSDK_OFFSET(0xEB4EB30)
#define RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xEB4EB80)
#define RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCEBACKUPCONFIG_OFFSET UNITYSDK_OFFSET(0xEB4EC70)
#define RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_HASCG_OFFSET UNITYSDK_OFFSET(0xEB4ECC0)
#define RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCEITEM_OFFSET UNITYSDK_OFFSET(0xEB4ED10)

namespace RPG::Client::MissionReplayData {
namespace offsets {
struct NormalMissionReplayPerformanceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78080u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformanceItem = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB4E890u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEB4DD20u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceDesc = 0xEB4E8A0u;
    static constexpr int kSlot_GetPerformanceDesc = 6;
    static constexpr ::std::uintptr_t kRva_get_IsBranch = 0xEB4EBD0u;
    static constexpr int kSlot_get_IsBranch = 4;
    static constexpr ::std::uintptr_t kRva_get_Indent = 0xEB4EC20u;
    static constexpr int kSlot_get_Indent = 5;
    static constexpr ::std::uintptr_t kRva_get_PerformanceType = 0xEB4EB30u;
    static constexpr int kSlot_get_PerformanceType = 7;
    static constexpr ::std::uintptr_t kRva_get_PerformanceID = 0xEB4EB80u;
    static constexpr int kSlot_get_PerformanceID = 8;
    static constexpr ::std::uintptr_t kRva_get_PerformanceBackupConfig = 0xEB4EC70u;
    static constexpr ::std::uintptr_t kRva_get_HasCg = 0xEB4ECC0u;
    static constexpr int kSlot_get_HasCg = 9;
    static constexpr ::std::uintptr_t kRva_get_PerformanceItem = 0xEB4ED10u;
    static constexpr int kSlot_get_PerformanceItem = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NormalMissionReplayPerformanceData_TypeDefinitionIndex = 78080u;
#pragma pack(push, 1)
class NormalMissionReplayPerformanceData : public ::Il2CppObject {
public:
    ::RPG::GameCore::PerformanceSortedItem* m_PerformanceItem; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB4E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MissionReplayData::NormalMissionReplayPerformanceData* (*)(::RPG::GameCore::PerformanceSortedItem*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEB4DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MissionReplayData::NormalMissionReplayPerformanceData* Create(::RPG::GameCore::PerformanceSortedItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::NormalMissionReplayPerformanceData* (*)(::RPG::GameCore::PerformanceSortedItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPerformanceDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceDesc { static constexpr ::std::uintptr_t rva = 0xEB4E8A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPerformanceDesc"; using Fn = Fn_GetPerformanceDesc; };
    ::RPG::Client::TextID GetPerformanceDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GETPERFORMANCEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GETPERFORMANCEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetPerformanceDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsBranch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBranch { static constexpr ::std::uintptr_t rva = 0xEB4EBD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsBranch"; using Fn = Fn_get_IsBranch; };
    ::System::Boolean get_IsBranch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_ISBRANCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_ISBRANCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBranch() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Indent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Indent { static constexpr ::std::uintptr_t rva = 0xEB4EC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Indent"; using Fn = Fn_get_Indent; };
    ::System::Int32 get_Indent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_INDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_INDENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Indent() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_PerformanceType = ::RPG::GameCore::ELevelPerformanceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceType { static constexpr ::std::uintptr_t rva = 0xEB4EB30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PerformanceType"; using Fn = Fn_get_PerformanceType; };
    ::RPG::GameCore::ELevelPerformanceType get_PerformanceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ELevelPerformanceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ELevelPerformanceType CallVirtual_get_PerformanceType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ELevelPerformanceType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PerformanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceID { static constexpr ::std::uintptr_t rva = 0xEB4EB80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_PerformanceID"; using Fn = Fn_get_PerformanceID; };
    ::System::UInt32 get_PerformanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PerformanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_PerformanceBackupConfig = ::RPG::GameCore::PerformanceBackupConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceBackupConfig { static constexpr ::std::uintptr_t rva = 0xEB4EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceBackupConfig"; using Fn = Fn_get_PerformanceBackupConfig; };
    ::RPG::GameCore::PerformanceBackupConfig* get_PerformanceBackupConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCEBACKUPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerformanceBackupConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCEBACKUPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCg = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCg { static constexpr ::std::uintptr_t rva = 0xEB4ECC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_HasCg"; using Fn = Fn_get_HasCg; };
    ::System::Boolean get_HasCg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_HASCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_HASCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasCg() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_PerformanceItem = ::RPG::GameCore::PerformanceSortedItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceItem { static constexpr ::std::uintptr_t rva = 0xEB4ED10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_PerformanceItem"; using Fn = Fn_get_PerformanceItem; };
    ::RPG::GameCore::PerformanceSortedItem* get_PerformanceItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerformanceSortedItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_NORMALMISSIONREPLAYPERFORMANCEDATA_GET_PERFORMANCEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::PerformanceSortedItem* CallVirtual_get_PerformanceItem() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PerformanceSortedItem*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NormalMissionReplayPerformanceData) == 0x18, "NormalMissionReplayPerformanceData size mismatch");
static_assert(offsetof(NormalMissionReplayPerformanceData, m_PerformanceItem) == 0x10, "NormalMissionReplayPerformanceData.m_PerformanceItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MissionReplayData
