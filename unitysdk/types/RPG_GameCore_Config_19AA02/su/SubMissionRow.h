#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SUBMISSIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC90860)
#define RPG_GAMECORE_SUBMISSIONROW_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC90D30)
#define RPG_GAMECORE_SUBMISSIONROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1FC907E0)
#define RPG_GAMECORE_SUBMISSIONROW_RESET_OFFSET UNITYSDK_OFFSET(0x1FC90840)
#define RPG_GAMECORE_SUBMISSIONROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1FC899C0)
#define RPG_GAMECORE_SUBMISSIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC89BA0)
#define RPG_GAMECORE_SUBMISSIONROW_GET_INITED_OFFSET UNITYSDK_OFFSET(0x1FC90870)
#define RPG_GAMECORE_SUBMISSIONROW_SET_INITED_OFFSET UNITYSDK_OFFSET(0x1FC90880)
#define RPG_GAMECORE_SUBMISSIONROW_LAZYLOADLEGACYIDMAPPING_OFFSET UNITYSDK_OFFSET(0x1FC90890)
#define RPG_GAMECORE_SUBMISSIONROW_GETMAINMISSIONIDBYSUBMISSION_OFFSET UNITYSDK_OFFSET(0x1FC90AF0)
#define RPG_GAMECORE_SUBMISSIONROW_GET_MAINMISSIONID_OFFSET UNITYSDK_OFFSET(0x1FC90D00)

namespace RPG::GameCore {
namespace offsets {
struct SubMissionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14662u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetText = 0x10u;
    static constexpr ::std::size_t kField_SubMissionID = 0x20u;
    static constexpr ::std::size_t kField_m_Inited_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_DescrptionText = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_LegacyMissionIDPair = 0xD920u;
    static constexpr ::std::uint32_t kStatic_MISSION_ID_PAIR_PATH = 0xD928u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC90860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FC90D30u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1FC907E0u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1FC90840u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1FC899C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC89BA0u;
    static constexpr ::std::uintptr_t kRva_get_Inited = 0x1FC90870u;
    static constexpr ::std::uintptr_t kRva_set_Inited = 0x1FC90880u;
    static constexpr ::std::uintptr_t kRva_LazyLoadLegacyIDMapping = 0x1FC90890u;
    static constexpr ::std::uintptr_t kRva_GetMainMissionIDBySubMission = 0x1FC90AF0u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionID = 0x1FC90D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubMissionRow_TypeDefinitionIndex = 14662u;
#pragma pack(push, 1)
class SubMissionRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID TargetText; // 0x10
    ::System::UInt32 SubMissionID; // 0x20
    ::System::Boolean m_Inited_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::TextID DescrptionText; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>** StaticGet_m_LegacyMissionIDPair() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(SubMissionRow_TypeDefinitionIndex, 0xD920u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MISSION_ID_PAIR_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(SubMissionRow_TypeDefinitionIndex, 0xD928u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC90860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FC90D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONROW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONROW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1FC907E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1FC90840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubMissionRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1FC899C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::SubMissionRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubMissionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubMissionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC89BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SubMissionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubMissionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Inited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Inited { static constexpr ::std::uintptr_t rva = 0x1FC90870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Inited"; using Fn = Fn_get_Inited; };
    ::System::Boolean get_Inited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONROW_GET_INITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONROW_GET_INITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Inited = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Inited { static constexpr ::std::uintptr_t rva = 0x1FC90880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Inited"; using Fn = Fn_set_Inited; };
    ::System::Void set_Inited(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONROW_SET_INITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONROW_SET_INITED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LazyLoadLegacyIDMapping = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LazyLoadLegacyIDMapping { static constexpr ::std::uintptr_t rva = 0x1FC90890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LazyLoadLegacyIDMapping"; using Fn = Fn_LazyLoadLegacyIDMapping; };
    static ::System::Void LazyLoadLegacyIDMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONROW_LAZYLOADLEGACYIDMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONROW_LAZYLOADLEGACYIDMAPPING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetMainMissionIDBySubMission = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMainMissionIDBySubMission { static constexpr ::std::uintptr_t rva = 0x1FC90AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainMissionIDBySubMission"; using Fn = Fn_GetMainMissionIDBySubMission; };
    static ::System::UInt32 GetMainMissionIDBySubMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONROW_GETMAINMISSIONIDBYSUBMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONROW_GETMAINMISSIONIDBYSUBMISSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionID { static constexpr ::std::uintptr_t rva = 0x1FC90D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionID"; using Fn = Fn_get_MainMissionID; };
    ::System::UInt32 get_MainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONROW_GET_MAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONROW_GET_MAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubMissionRow) == 0x38, "SubMissionRow size mismatch");
static_assert(offsetof(SubMissionRow, TargetText) == 0x10, "SubMissionRow.TargetText offset mismatch");
static_assert(offsetof(SubMissionRow, SubMissionID) == 0x20, "SubMissionRow.SubMissionID offset mismatch");
static_assert(offsetof(SubMissionRow, m_Inited_k_u_BackingField) == 0x24, "SubMissionRow.m_Inited_k_u_BackingField offset mismatch");
static_assert(offsetof(SubMissionRow, DescrptionText) == 0x28, "SubMissionRow.DescrptionText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
