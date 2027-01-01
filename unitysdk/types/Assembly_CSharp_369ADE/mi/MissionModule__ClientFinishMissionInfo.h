#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionModule__ClientFinishMissionType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionModule__ConsumeItem.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionModule__FinishPerformance.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionModule__PlayMessage.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionModule__ResultValue.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionModule__SelectItem.h"

#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEB4B3C0)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETFINISHPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB4B3D0)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETMESSAGE_OFFSET UNITYSDK_OFFSET(0xEB4B440)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETRESULTVALUE_OFFSET UNITYSDK_OFFSET(0xEB4B4F0)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETCONSUMEITEM_OFFSET UNITYSDK_OFFSET(0xEB4B540)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETSELECTCONSUMEITEM_OFFSET UNITYSDK_OFFSET(0xEB4B5B0)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_FINISHPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB4B610)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_FINISHPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB4B630)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_SELECTITEM_OFFSET UNITYSDK_OFFSET(0xEB4B640)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_SELECTITEM_OFFSET UNITYSDK_OFFSET(0xEB4B650)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_CONSUMEITEM_OFFSET UNITYSDK_OFFSET(0xEB4B660)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_CONSUMEITEM_OFFSET UNITYSDK_OFFSET(0xEB4B670)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_PLAYMESSAGE_OFFSET UNITYSDK_OFFSET(0xEB4B680)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_RESULTVALUE_OFFSET UNITYSDK_OFFSET(0xEB4B6D0)
#define RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_RESULTVALUE_OFFSET UNITYSDK_OFFSET(0xEB4B6E0)

namespace RPG::Client {
namespace offsets {
struct MissionModule__ClientFinishMissionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69267u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConsumeItem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__playMessage = 0x20u;
    static constexpr ::std::size_t kField_m_SelectItem_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_FinishMissionType = 0x38u;
    static constexpr ::std::size_t kField_m_ResultValue_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_FinishPerformance_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_SubMissionID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB4B3C0u;
    static constexpr ::std::uintptr_t kRva_SetFinishPerformance = 0xEB4B3D0u;
    static constexpr ::std::uintptr_t kRva_SetMessage = 0xEB4B440u;
    static constexpr ::std::uintptr_t kRva_SetResultValue = 0xEB4B4F0u;
    static constexpr ::std::uintptr_t kRva_SetConsumeItem = 0xEB4B540u;
    static constexpr ::std::uintptr_t kRva_SetSelectConsumeItem = 0xEB4B5B0u;
    static constexpr ::std::uintptr_t kRva_get_FinishPerformance = 0xEB4B610u;
    static constexpr ::std::uintptr_t kRva_set_FinishPerformance = 0xEB4B630u;
    static constexpr ::std::uintptr_t kRva_get_SelectItem = 0xEB4B640u;
    static constexpr ::std::uintptr_t kRva_set_SelectItem = 0xEB4B650u;
    static constexpr ::std::uintptr_t kRva_get_ConsumeItem = 0xEB4B660u;
    static constexpr ::std::uintptr_t kRva_set_ConsumeItem = 0xEB4B670u;
    static constexpr ::std::uintptr_t kRva_get_PlayMessage = 0xEB4B680u;
    static constexpr ::std::uintptr_t kRva_get_ResultValue = 0xEB4B6D0u;
    static constexpr ::std::uintptr_t kRva_set_ResultValue = 0xEB4B6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionModule__ClientFinishMissionInfo_TypeDefinitionIndex = 69267u;
#pragma pack(push, 1)
class MissionModule__ClientFinishMissionInfo : public ::Il2CppObject {
public:
    ::RPG::Client::MissionModule__ConsumeItem m_ConsumeItem_k_u_BackingField; // 0x10
    ::RPG::Client::MissionModule__PlayMessage _playMessage; // 0x20
    ::RPG::Client::MissionModule__SelectItem m_SelectItem_k_u_BackingField; // 0x28
    ::RPG::Client::MissionModule__ClientFinishMissionType FinishMissionType; // 0x38
    ::RPG::Client::MissionModule__ResultValue m_ResultValue_k_u_BackingField; // 0x3C
    ::RPG::Client::MissionModule__FinishPerformance m_FinishPerformance_k_u_BackingField; // 0x40
    ::System::UInt32 SubMissionID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::MissionModule__ClientFinishMissionType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB4B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::MissionModule__ClientFinishMissionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::MissionModule__ClientFinishMissionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFinishPerformance = ::System::Void (*)(void*, ::RPG::GameCore::SetLoadingStratageType*, const ::MethodInfo*);
    struct Hook_SetFinishPerformance { static constexpr ::std::uintptr_t rva = 0xEB4B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishPerformance"; using Fn = Fn_SetFinishPerformance; };
    ::System::Void SetFinishPerformance(::RPG::GameCore::SetLoadingStratageType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETFINISHPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SetLoadingStratageType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETFINISHPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMessage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMessage { static constexpr ::std::uintptr_t rva = 0xEB4B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMessage"; using Fn = Fn_SetMessage; };
    ::System::Void SetMessage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetResultValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetResultValue { static constexpr ::std::uintptr_t rva = 0xEB4B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResultValue"; using Fn = Fn_SetResultValue; };
    ::System::Void SetResultValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETRESULTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETRESULTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetConsumeItem = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::MissionItemConfig*>*, const ::MethodInfo*);
    struct Hook_SetConsumeItem { static constexpr ::std::uintptr_t rva = 0xEB4B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConsumeItem"; using Fn = Fn_SetConsumeItem; };
    ::System::Void SetConsumeItem(::System::Boolean a1, ::Il2CppArray<::RPG::GameCore::MissionItemConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETCONSUMEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::MissionItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETCONSUMEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSelectConsumeItem = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SelectMissionItemConfig*>*, ::RPG::GameCore::MissionItemConfigList*, const ::MethodInfo*);
    struct Hook_SetSelectConsumeItem { static constexpr ::std::uintptr_t rva = 0xEB4B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectConsumeItem"; using Fn = Fn_SetSelectConsumeItem; };
    ::System::Void SetSelectConsumeItem(::Il2CppArray<::RPG::GameCore::SelectMissionItemConfig*>* a1, ::RPG::GameCore::MissionItemConfigList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETSELECTCONSUMEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SelectMissionItemConfig*>*, ::RPG::GameCore::MissionItemConfigList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SETSELECTCONSUMEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_FinishPerformance = ::RPG::Client::MissionModule__FinishPerformance (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishPerformance { static constexpr ::std::uintptr_t rva = 0xEB4B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishPerformance"; using Fn = Fn_get_FinishPerformance; };
    ::RPG::Client::MissionModule__FinishPerformance get_FinishPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_FINISHPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionModule__FinishPerformance (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_FINISHPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishPerformance = ::System::Void (*)(void*, ::RPG::Client::MissionModule__FinishPerformance, const ::MethodInfo*);
    struct Hook_set_FinishPerformance { static constexpr ::std::uintptr_t rva = 0xEB4B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishPerformance"; using Fn = Fn_set_FinishPerformance; };
    ::System::Void set_FinishPerformance(::RPG::Client::MissionModule__FinishPerformance a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_FINISHPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionModule__FinishPerformance, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_FINISHPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectItem = ::RPG::Client::MissionModule__SelectItem (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectItem { static constexpr ::std::uintptr_t rva = 0xEB4B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectItem"; using Fn = Fn_get_SelectItem; };
    ::RPG::Client::MissionModule__SelectItem get_SelectItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_SELECTITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionModule__SelectItem (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_SELECTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectItem = ::System::Void (*)(void*, ::RPG::Client::MissionModule__SelectItem, const ::MethodInfo*);
    struct Hook_set_SelectItem { static constexpr ::std::uintptr_t rva = 0xEB4B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectItem"; using Fn = Fn_set_SelectItem; };
    ::System::Void set_SelectItem(::RPG::Client::MissionModule__SelectItem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_SELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionModule__SelectItem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_SELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumeItem = ::RPG::Client::MissionModule__ConsumeItem (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumeItem { static constexpr ::std::uintptr_t rva = 0xEB4B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumeItem"; using Fn = Fn_get_ConsumeItem; };
    ::RPG::Client::MissionModule__ConsumeItem get_ConsumeItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_CONSUMEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionModule__ConsumeItem (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_CONSUMEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsumeItem = ::System::Void (*)(void*, ::RPG::Client::MissionModule__ConsumeItem, const ::MethodInfo*);
    struct Hook_set_ConsumeItem { static constexpr ::std::uintptr_t rva = 0xEB4B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsumeItem"; using Fn = Fn_set_ConsumeItem; };
    ::System::Void set_ConsumeItem(::RPG::Client::MissionModule__ConsumeItem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_CONSUMEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionModule__ConsumeItem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_CONSUMEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayMessage = ::RPG::Client::MissionModule__PlayMessage (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayMessage { static constexpr ::std::uintptr_t rva = 0xEB4B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayMessage"; using Fn = Fn_get_PlayMessage; };
    ::RPG::Client::MissionModule__PlayMessage get_PlayMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_PLAYMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionModule__PlayMessage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_PLAYMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultValue = ::RPG::Client::MissionModule__ResultValue (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultValue { static constexpr ::std::uintptr_t rva = 0xEB4B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultValue"; using Fn = Fn_get_ResultValue; };
    ::RPG::Client::MissionModule__ResultValue get_ResultValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_RESULTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionModule__ResultValue (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_GET_RESULTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultValue = ::System::Void (*)(void*, ::RPG::Client::MissionModule__ResultValue, const ::MethodInfo*);
    struct Hook_set_ResultValue { static constexpr ::std::uintptr_t rva = 0xEB4B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultValue"; using Fn = Fn_set_ResultValue; };
    ::System::Void set_ResultValue(::RPG::Client::MissionModule__ResultValue a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_RESULTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionModule__ResultValue, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_CLIENTFINISHMISSIONINFO_SET_RESULTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionModule__ClientFinishMissionInfo) == 0x50, "MissionModule__ClientFinishMissionInfo size mismatch");
static_assert(offsetof(MissionModule__ClientFinishMissionInfo, m_ConsumeItem_k_u_BackingField) == 0x10, "MissionModule__ClientFinishMissionInfo.m_ConsumeItem_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionModule__ClientFinishMissionInfo, _playMessage) == 0x20, "MissionModule__ClientFinishMissionInfo._playMessage offset mismatch");
static_assert(offsetof(MissionModule__ClientFinishMissionInfo, m_SelectItem_k_u_BackingField) == 0x28, "MissionModule__ClientFinishMissionInfo.m_SelectItem_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionModule__ClientFinishMissionInfo, FinishMissionType) == 0x38, "MissionModule__ClientFinishMissionInfo.FinishMissionType offset mismatch");
static_assert(offsetof(MissionModule__ClientFinishMissionInfo, m_ResultValue_k_u_BackingField) == 0x3C, "MissionModule__ClientFinishMissionInfo.m_ResultValue_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionModule__ClientFinishMissionInfo, m_FinishPerformance_k_u_BackingField) == 0x40, "MissionModule__ClientFinishMissionInfo.m_FinishPerformance_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionModule__ClientFinishMissionInfo, SubMissionID) == 0x4C, "MissionModule__ClientFinishMissionInfo.SubMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
