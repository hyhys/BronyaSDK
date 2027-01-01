#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sw/SwordTrainProcessActionStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gf/GFEKOONGJBL.h"

#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF604E30)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF604DA0)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_CREATEEMPTY_OFFSET UNITYSDK_OFFSET(0xF604E40)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SETPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF604ED0)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_TRANSFERTONEXTSTATE_OFFSET UNITYSDK_OFFSET(0xF604F20)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xF604F80)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xF604F90)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF604FA0)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF605110)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF605180)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_SUBNAME_OFFSET UNITYSDK_OFFSET(0xF605270)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xF605360)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_PERFORMANCEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF605420)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SET_PERFORMANCEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF605430)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF605440)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF605450)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_PHASENAME_OFFSET UNITYSDK_OFFSET(0xF605460)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xF605530)

namespace RPG::Client {
namespace offsets {
struct SwordTrainProcessActionDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64558u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformancePrefabPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_Time = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF604E30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF604DA0u;
    static constexpr ::std::uintptr_t kRva_CreateEmpty = 0xF604E40u;
    static constexpr ::std::uintptr_t kRva_SetPrefabPath = 0xF604ED0u;
    static constexpr ::std::uintptr_t kRva_TransferToNextState = 0xF604F20u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF604F80u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF604F90u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF604FA0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF605110u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF605180u;
    static constexpr ::std::uintptr_t kRva_get_SubName = 0xF605270u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xF605360u;
    static constexpr ::std::uintptr_t kRva_get_PerformancePrefabPath = 0xF605420u;
    static constexpr ::std::uintptr_t kRva_set_PerformancePrefabPath = 0xF605430u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF605440u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF605450u;
    static constexpr ::std::uintptr_t kRva_get_PhaseName = 0xF605460u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xF605530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainProcessActionDataItem_TypeDefinitionIndex = 64558u;
#pragma pack(push, 1)
class SwordTrainProcessActionDataItem : public ::Il2CppObject {
public:
    ::System::String* m_PerformancePrefabPath_k_u_BackingField; // 0x10
    ::GFEKOONGJBL Time; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x1C
    ::RPG::Client::SwordTrainProcessActionStatus m_Status_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF604E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainProcessActionDataItem* (*)(::System::UInt32, ::GFEKOONGJBL, ::RPG::Client::SwordTrainProcessActionStatus, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF604DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainProcessActionDataItem* Create(::System::UInt32 a1, ::GFEKOONGJBL a2, ::RPG::Client::SwordTrainProcessActionStatus a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainProcessActionDataItem* (*)(::System::UInt32, ::GFEKOONGJBL, ::RPG::Client::SwordTrainProcessActionStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateEmpty = ::RPG::Client::SwordTrainProcessActionDataItem* (*)(::GFEKOONGJBL, const ::MethodInfo*);
    struct Hook_CreateEmpty { static constexpr ::std::uintptr_t rva = 0xF604E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmpty"; using Fn = Fn_CreateEmpty; };
    static ::RPG::Client::SwordTrainProcessActionDataItem* CreateEmpty(::GFEKOONGJBL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_CREATEEMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainProcessActionDataItem* (*)(::GFEKOONGJBL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_CREATEEMPTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetPrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetPrefabPath { static constexpr ::std::uintptr_t rva = 0xF604ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrefabPath"; using Fn = Fn_SetPrefabPath; };
    ::System::Void SetPrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SETPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SETPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TransferToNextState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TransferToNextState { static constexpr ::std::uintptr_t rva = 0xF604F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferToNextState"; using Fn = Fn_TransferToNextState; };
    ::System::Void TransferToNextState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_TRANSFERTONEXTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_TRANSFERTONEXTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF604F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF604F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF604FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::SwordTrainingActionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF605110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::SwordTrainingActionRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingActionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF605180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubName { static constexpr ::std::uintptr_t rva = 0xF605270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubName"; using Fn = Fn_get_SubName; };
    ::RPG::Client::TextID get_SubName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_SUBNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_SUBNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xF605360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformancePrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformancePrefabPath { static constexpr ::std::uintptr_t rva = 0xF605420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformancePrefabPath"; using Fn = Fn_get_PerformancePrefabPath; };
    ::System::String* get_PerformancePrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_PERFORMANCEPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_PERFORMANCEPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformancePrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PerformancePrefabPath { static constexpr ::std::uintptr_t rva = 0xF605430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformancePrefabPath"; using Fn = Fn_set_PerformancePrefabPath; };
    ::System::Void set_PerformancePrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SET_PERFORMANCEPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SET_PERFORMANCEPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::SwordTrainProcessActionStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF605440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::SwordTrainProcessActionStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainProcessActionStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::SwordTrainProcessActionStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF605450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::SwordTrainProcessActionStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainProcessActionStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseName { static constexpr ::std::uintptr_t rva = 0xF605460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseName"; using Fn = Fn_get_PhaseName; };
    ::RPG::Client::TextID get_PhaseName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_PHASENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_PHASENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::SwordTrainingActionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xF605530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::SwordTrainingActionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingActionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONDATAITEM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainProcessActionDataItem) == 0x28, "SwordTrainProcessActionDataItem size mismatch");
static_assert(offsetof(SwordTrainProcessActionDataItem, m_PerformancePrefabPath_k_u_BackingField) == 0x10, "SwordTrainProcessActionDataItem.m_PerformancePrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainProcessActionDataItem, Time) == 0x18, "SwordTrainProcessActionDataItem.Time offset mismatch");
static_assert(offsetof(SwordTrainProcessActionDataItem, m_ID_k_u_BackingField) == 0x1C, "SwordTrainProcessActionDataItem.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainProcessActionDataItem, m_Status_k_u_BackingField) == 0x20, "SwordTrainProcessActionDataItem.m_Status_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
