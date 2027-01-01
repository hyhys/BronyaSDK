#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEUTILS_GETPROPERTYORDEFAULT_OFFSET UNITYSDK_OFFSET(0xDBC6680)
#define RPG_CLIENT_CAKERACEUTILS_SETPROPERTY_OFFSET UNITYSDK_OFFSET(0xDBC6800)
#define RPG_CLIENT_CAKERACEUTILS_CURRENTGRAVITY_OFFSET UNITYSDK_OFFSET(0xDBC68F0)
#define RPG_CLIENT_CAKERACEUTILS_CURRENTPARABOLEGRAVITY_OFFSET UNITYSDK_OFFSET(0xDBC6AC0)
#define RPG_CLIENT_CAKERACEUTILS_ISDEBUFFCELLTYPE_OFFSET UNITYSDK_OFFSET(0xDBC6CD0)
#define RPG_CLIENT_CAKERACEUTILS_ISRETURN3CSUBMISSIONINPROGRESS_OFFSET UNITYSDK_OFFSET(0xDBC6D20)
#define RPG_CLIENT_CAKERACEUTILS_RESETCATALLANIMATORTRIGGER_OFFSET UNITYSDK_OFFSET(0xDBC6F20)
#define RPG_CLIENT_CAKERACEUTILS_CHECKISCANACCEPTINVITE_OFFSET UNITYSDK_OFFSET(0xDBBED70)
#define RPG_CLIENT_CAKERACEUTILS_GETFIELDCOST_OFFSET UNITYSDK_OFFSET(0xDBC7040)
#define RPG_CLIENT_CAKERACEUTILS_TRANSFERTOENTRANCE_OFFSET UNITYSDK_OFFSET(0xDBBF150)
#define RPG_CLIENT_CAKERACEUTILS_CANTRANSFERTOENTRANCE_OFFSET UNITYSDK_OFFSET(0xDBC7170)
#define RPG_CLIENT_CAKERACEUTILS_ISINENTRANCEFLOOR_OFFSET UNITYSDK_OFFSET(0xDBBEEF0)
#define RPG_CLIENT_CAKERACEUTILS_GETENTRANCETRANSFERPARAM_OFFSET UNITYSDK_OFFSET(0xDBC72C0)
#define RPG_CLIENT_CAKERACEUTILS_GETCUREARLYACCESSCONTENTID_OFFSET UNITYSDK_OFFSET(0xDBC7380)

namespace RPG::Client {
namespace offsets {
struct CakeRaceUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62747u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetPropertyOrDefault = 0xDBC6680u;
    static constexpr ::std::uintptr_t kRva_SetProperty = 0xDBC6800u;
    static constexpr ::std::uintptr_t kRva_CurrentGravity = 0xDBC68F0u;
    static constexpr ::std::uintptr_t kRva_CurrentParaboleGravity = 0xDBC6AC0u;
    static constexpr ::std::uintptr_t kRva_IsDebuffCellType = 0xDBC6CD0u;
    static constexpr ::std::uintptr_t kRva_IsReturn3CSubMissionInProgress = 0xDBC6D20u;
    static constexpr ::std::uintptr_t kRva_ResetCatAllAnimatorTrigger = 0xDBC6F20u;
    static constexpr ::std::uintptr_t kRva_CheckIsCanAcceptInvite = 0xDBBED70u;
    static constexpr ::std::uintptr_t kRva_GetFieldCost = 0xDBC7040u;
    static constexpr ::std::uintptr_t kRva_TransferToEntrance = 0xDBBF150u;
    static constexpr ::std::uintptr_t kRva_CanTransferToEntrance = 0xDBC7170u;
    static constexpr ::std::uintptr_t kRva_IsInEntranceFloor = 0xDBBEEF0u;
    static constexpr ::std::uintptr_t kRva_m_GetEntranceTransferParam = 0xDBC72C0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurEarlyAccessContentID = 0xDBC7380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceUtils_TypeDefinitionIndex = 62747u;
#pragma pack(push, 1)
class CakeRaceUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::CakeRaceUtils__u_u_c_u_DisplayClass9_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetPropertyOrDefault = ::System::Int32 (*)(::AGCPAMNLCGN*, ::RPG::GameCore::CakeRaceProperty, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyOrDefault { static constexpr ::std::uintptr_t rva = 0xDBC6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyOrDefault"; using Fn = Fn_GetPropertyOrDefault; };
    static ::System::Int32 GetPropertyOrDefault(::AGCPAMNLCGN* a1, ::RPG::GameCore::CakeRaceProperty a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_GETPROPERTYORDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::AGCPAMNLCGN*, ::RPG::GameCore::CakeRaceProperty, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_GETPROPERTYORDEFAULT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetProperty = ::System::Void (*)(::AGCPAMNLCGN*, ::RPG::GameCore::CakeRaceProperty, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetProperty { static constexpr ::std::uintptr_t rva = 0xDBC6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty; };
    static ::System::Void SetProperty(::AGCPAMNLCGN* a1, ::RPG::GameCore::CakeRaceProperty a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_SETPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AGCPAMNLCGN*, ::RPG::GameCore::CakeRaceProperty, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_SETPROPERTY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CurrentGravity = ::System::Single (*)(::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_CurrentGravity { static constexpr ::std::uintptr_t rva = 0xDBC68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentGravity"; using Fn = Fn_CurrentGravity; };
    static ::System::Single CurrentGravity(::AGCPAMNLCGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_CURRENTGRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_CURRENTGRAVITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentParaboleGravity = ::System::Single (*)(::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_CurrentParaboleGravity { static constexpr ::std::uintptr_t rva = 0xDBC6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentParaboleGravity"; using Fn = Fn_CurrentParaboleGravity; };
    static ::System::Single CurrentParaboleGravity(::AGCPAMNLCGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_CURRENTPARABOLEGRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_CURRENTPARABOLEGRAVITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDebuffCellType = ::System::Boolean (*)(::RPG::GameCore::CakeRaceCellType, const ::MethodInfo*);
    struct Hook_IsDebuffCellType { static constexpr ::std::uintptr_t rva = 0xDBC6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDebuffCellType"; using Fn = Fn_IsDebuffCellType; };
    static ::System::Boolean IsDebuffCellType(::RPG::GameCore::CakeRaceCellType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_ISDEBUFFCELLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CakeRaceCellType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_ISDEBUFFCELLTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsReturn3CSubMissionInProgress = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsReturn3CSubMissionInProgress { static constexpr ::std::uintptr_t rva = 0xDBC6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReturn3CSubMissionInProgress"; using Fn = Fn_IsReturn3CSubMissionInProgress; };
    static ::System::Boolean IsReturn3CSubMissionInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_ISRETURN3CSUBMISSIONINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_ISRETURN3CSUBMISSIONINPROGRESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResetCatAllAnimatorTrigger = ::System::Void (*)(::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_ResetCatAllAnimatorTrigger { static constexpr ::std::uintptr_t rva = 0xDBC6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCatAllAnimatorTrigger"; using Fn = Fn_ResetCatAllAnimatorTrigger; };
    static ::System::Void ResetCatAllAnimatorTrigger(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_RESETCATALLANIMATORTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_RESETCATALLANIMATORTRIGGER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckIsCanAcceptInvite = ::System::Boolean (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CheckIsCanAcceptInvite { static constexpr ::std::uintptr_t rva = 0xDBBED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsCanAcceptInvite"; using Fn = Fn_CheckIsCanAcceptInvite; };
    static ::System::Boolean CheckIsCanAcceptInvite(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_CHECKISCANACCEPTINVITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_CHECKISCANACCEPTINVITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFieldCost = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFieldCost { static constexpr ::std::uintptr_t rva = 0xDBC7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldCost"; using Fn = Fn_GetFieldCost; };
    static ::System::UInt32 GetFieldCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_GETFIELDCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_GETFIELDCOST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TransferToEntrance = ::System::Void (*)(::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_TransferToEntrance { static constexpr ::std::uintptr_t rva = 0xDBBF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferToEntrance"; using Fn = Fn_TransferToEntrance; };
    static ::System::Void TransferToEntrance(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_TRANSFERTOENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_TRANSFERTOENTRANCE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanTransferToEntrance = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanTransferToEntrance { static constexpr ::std::uintptr_t rva = 0xDBC7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTransferToEntrance"; using Fn = Fn_CanTransferToEntrance; };
    static ::System::Boolean CanTransferToEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_CANTRANSFERTOENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_CANTRANSFERTOENTRANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInEntranceFloor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInEntranceFloor { static constexpr ::std::uintptr_t rva = 0xDBBEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInEntranceFloor"; using Fn = Fn_IsInEntranceFloor; };
    static ::System::Boolean IsInEntranceFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_ISINENTRANCEFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_ISINENTRANCEFLOOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetEntranceTransferParam = ::System::Void (*)(::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_GetEntranceTransferParam { static constexpr ::std::uintptr_t rva = 0xDBC72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntranceTransferParam"; using Fn = Fn_m_GetEntranceTransferParam; };
    static ::System::Void m_GetEntranceTransferParam(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_GETENTRANCETRANSFERPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_GETENTRANCETRANSFERPARAM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetCurEarlyAccessContentID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_m_GetCurEarlyAccessContentID { static constexpr ::std::uintptr_t rva = 0xDBC7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurEarlyAccessContentID"; using Fn = Fn_m_GetCurEarlyAccessContentID; };
    static ::System::UInt32 m_GetCurEarlyAccessContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_GETCUREARLYACCESSCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_GETCUREARLYACCESSCONTENTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceUtils) == 0x10, "CakeRaceUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
