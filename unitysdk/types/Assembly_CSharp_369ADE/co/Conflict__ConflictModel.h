#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CONFLICT_CONFLICTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF59BF00)
#define CONFLICT_CONFLICTMODEL_GET_MAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xF59BEE0)
#define CONFLICT_CONFLICTMODEL_SET_MAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xF59BEF0)
#define CONFLICT_CONFLICTMODEL_ADDCURRENTFLOORUNIT_OFFSET UNITYSDK_OFFSET(0xF59BF60)
#define CONFLICT_CONFLICTMODEL_ADDOTHERFLOORUNIT_OFFSET UNITYSDK_OFFSET(0xF59C010)
#define CONFLICT_CONFLICTMODEL_GETALLOTHERFLOORCONFLICTIDS_OFFSET UNITYSDK_OFFSET(0xF59C0C0)
#define CONFLICT_CONFLICTMODEL_GETALLCURRENTFLOORCONFLICTIDS_OFFSET UNITYSDK_OFFSET(0xF59C340)
#define CONFLICT_CONFLICTMODEL_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF59C5C0)

namespace offsets {
struct Conflict__ConflictModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49024u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OtherFloorGroupUnit = 0x10u;
    static constexpr ::std::size_t kField_CurrentFloorGroupUnits = 0x18u;
    static constexpr ::std::size_t kField_m_MainMissionID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF59BF00u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionID = 0xF59BEE0u;
    static constexpr ::std::uintptr_t kRva_set_MainMissionID = 0xF59BEF0u;
    static constexpr ::std::uintptr_t kRva_AddCurrentFloorUnit = 0xF59BF60u;
    static constexpr ::std::uintptr_t kRva_AddOtherFloorUnit = 0xF59C010u;
    static constexpr ::std::uintptr_t kRva_GetAllOtherFloorConflictIDs = 0xF59C0C0u;
    static constexpr ::std::uintptr_t kRva_GetAllCurrentFloorConflictIDs = 0xF59C340u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xF59C5C0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Conflict__ConflictModel_TypeDefinitionIndex = 49024u;
#pragma pack(push, 1)
class Conflict__ConflictModel : public ::Il2CppObject {
public:
    ::Il2CppList<::Conflict__ConflictGroupUnit*>* OtherFloorGroupUnit; // 0x10
    ::Il2CppList<::Conflict__ConflictGroupUnit*>* CurrentFloorGroupUnits; // 0x18
    ::System::UInt32 m_MainMissionID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF59BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionID { static constexpr ::std::uintptr_t rva = 0xF59BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionID"; using Fn = Fn_get_MainMissionID; };
    ::System::UInt32 get_MainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTMODEL_GET_MAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTMODEL_GET_MAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MainMissionID { static constexpr ::std::uintptr_t rva = 0xF59BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainMissionID"; using Fn = Fn_set_MainMissionID; };
    ::System::Void set_MainMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTMODEL_SET_MAINMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTMODEL_SET_MAINMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCurrentFloorUnit = ::System::Void (*)(void*, ::Conflict__ConflictGroupUnit*, const ::MethodInfo*);
    struct Hook_AddCurrentFloorUnit { static constexpr ::std::uintptr_t rva = 0xF59BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCurrentFloorUnit"; using Fn = Fn_AddCurrentFloorUnit; };
    ::System::Void AddCurrentFloorUnit(::Conflict__ConflictGroupUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTMODEL_ADDCURRENTFLOORUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Conflict__ConflictGroupUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTMODEL_ADDCURRENTFLOORUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOtherFloorUnit = ::System::Void (*)(void*, ::Conflict__ConflictGroupUnit*, const ::MethodInfo*);
    struct Hook_AddOtherFloorUnit { static constexpr ::std::uintptr_t rva = 0xF59C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOtherFloorUnit"; using Fn = Fn_AddOtherFloorUnit; };
    ::System::Void AddOtherFloorUnit(::Conflict__ConflictGroupUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTMODEL_ADDOTHERFLOORUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Conflict__ConflictGroupUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTMODEL_ADDOTHERFLOORUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllOtherFloorConflictIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllOtherFloorConflictIDs { static constexpr ::std::uintptr_t rva = 0xF59C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllOtherFloorConflictIDs"; using Fn = Fn_GetAllOtherFloorConflictIDs; };
    ::Il2CppObject* GetAllOtherFloorConflictIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTMODEL_GETALLOTHERFLOORCONFLICTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTMODEL_GETALLOTHERFLOORCONFLICTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllCurrentFloorConflictIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllCurrentFloorConflictIDs { static constexpr ::std::uintptr_t rva = 0xF59C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCurrentFloorConflictIDs"; using Fn = Fn_GetAllCurrentFloorConflictIDs; };
    ::Il2CppObject* GetAllCurrentFloorConflictIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTMODEL_GETALLCURRENTFLOORCONFLICTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTMODEL_GETALLCURRENTFLOORCONFLICTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Conflict__ConflictModel*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xF59C5C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Conflict__ConflictModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTMODEL_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Conflict__ConflictModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTMODEL_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Conflict__ConflictModel* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Conflict__ConflictModel) == 0x28, "Conflict__ConflictModel size mismatch");
static_assert(offsetof(Conflict__ConflictModel, OtherFloorGroupUnit) == 0x10, "Conflict__ConflictModel.OtherFloorGroupUnit offset mismatch");
static_assert(offsetof(Conflict__ConflictModel, CurrentFloorGroupUnits) == 0x18, "Conflict__ConflictModel.CurrentFloorGroupUnits offset mismatch");
static_assert(offsetof(Conflict__ConflictModel, m_MainMissionID_k_u_BackingField) == 0x20, "Conflict__ConflictModel.m_MainMissionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
