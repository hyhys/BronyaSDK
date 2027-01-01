#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_WORLD3DMAPUTILS_GETWORLD3DMAPENTRANCECONFIGS_OFFSET UNITYSDK_OFFSET(0xF935130)
#define RPG_CLIENT_WORLD3DMAPUTILS_PREPAREWORLD3DMAPENTRANCESUBMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF9356F0)
#define RPG_CLIENT_WORLD3DMAPUTILS_CHECKENTRANCECONFIGCONDITIONWITHOUTEARLYACCESS_OFFSET UNITYSDK_OFFSET(0xF9355F0)
#define RPG_CLIENT_WORLD3DMAPUTILS_CHECKENTRANCECONFIGCONDITION_OFFSET UNITYSDK_OFFSET(0xF935680)
#define RPG_CLIENT_WORLD3DMAPUTILS_CHECKSUBMISSIONCONDITION_OFFSET UNITYSDK_OFFSET(0xF935940)
#define RPG_CLIENT_WORLD3DMAPUTILS_ISMISSIONBEFORECONTENTRELEASECONDITION_OFFSET UNITYSDK_OFFSET(0xF935D50)
#define RPG_CLIENT_WORLD3DMAPUTILS_ISSUBMISSIONBEFORECURRENT_OFFSET UNITYSDK_OFFSET(0xF935F40)

namespace RPG::Client {
namespace offsets {
struct World3DMapUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71428u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetWorld3DMapEntranceConfigs = 0xF935130u;
    static constexpr ::std::uintptr_t kRva_PrepareWorld3DMapEntranceSubMissionData = 0xF9356F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckEntranceConfigConditionWithOutEarlyAccess = 0xF9355F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckEntranceConfigCondition = 0xF935680u;
    static constexpr ::std::uintptr_t kRva_m_CheckSubMissionCondition = 0xF935940u;
    static constexpr ::std::uintptr_t kRva_m_IsMissionBeforeContentReleaseCondition = 0xF935D50u;
    static constexpr ::std::uintptr_t kRva_m_IsSubMissionBeforeCurrent = 0xF935F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t World3DMapUtils_TypeDefinitionIndex = 71428u;
#pragma pack(push, 1)
class World3DMapUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetWorld3DMapEntranceConfigs = ::Il2CppList<::RPG::Client::World3DMapEntranceConfig*>* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetWorld3DMapEntranceConfigs { static constexpr ::std::uintptr_t rva = 0xF935130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorld3DMapEntranceConfigs"; using Fn = Fn_GetWorld3DMapEntranceConfigs; };
    static ::Il2CppList<::RPG::Client::World3DMapEntranceConfig*>* GetWorld3DMapEntranceConfigs(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLD3DMAPUTILS_GETWORLD3DMAPENTRANCECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::World3DMapEntranceConfig*>* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLD3DMAPUTILS_GETWORLD3DMAPENTRANCECONFIGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PrepareWorld3DMapEntranceSubMissionData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PrepareWorld3DMapEntranceSubMissionData { static constexpr ::std::uintptr_t rva = 0xF9356F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareWorld3DMapEntranceSubMissionData"; using Fn = Fn_PrepareWorld3DMapEntranceSubMissionData; };
    static ::System::Void PrepareWorld3DMapEntranceSubMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLD3DMAPUTILS_PREPAREWORLD3DMAPENTRANCESUBMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLD3DMAPUTILS_PREPAREWORLD3DMAPENTRANCESUBMISSIONDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_CheckEntranceConfigConditionWithOutEarlyAccess = ::System::Boolean (*)(::RPG::GameCore::World3DMapEntranceConfigRow*, const ::MethodInfo*);
    struct Hook_m_CheckEntranceConfigConditionWithOutEarlyAccess { static constexpr ::std::uintptr_t rva = 0xF9355F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckEntranceConfigConditionWithOutEarlyAccess"; using Fn = Fn_m_CheckEntranceConfigConditionWithOutEarlyAccess; };
    static ::System::Boolean m_CheckEntranceConfigConditionWithOutEarlyAccess(::RPG::GameCore::World3DMapEntranceConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLD3DMAPUTILS_CHECKENTRANCECONFIGCONDITIONWITHOUTEARLYACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::World3DMapEntranceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLD3DMAPUTILS_CHECKENTRANCECONFIGCONDITIONWITHOUTEARLYACCESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckEntranceConfigCondition = ::System::Boolean (*)(::RPG::GameCore::World3DMapEntranceConfigRow*, const ::MethodInfo*);
    struct Hook_m_CheckEntranceConfigCondition { static constexpr ::std::uintptr_t rva = 0xF935680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckEntranceConfigCondition"; using Fn = Fn_m_CheckEntranceConfigCondition; };
    static ::System::Boolean m_CheckEntranceConfigCondition(::RPG::GameCore::World3DMapEntranceConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLD3DMAPUTILS_CHECKENTRANCECONFIGCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::World3DMapEntranceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLD3DMAPUTILS_CHECKENTRANCECONFIGCONDITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckSubMissionCondition = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckSubMissionCondition { static constexpr ::std::uintptr_t rva = 0xF935940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSubMissionCondition"; using Fn = Fn_m_CheckSubMissionCondition; };
    static ::System::Boolean m_CheckSubMissionCondition(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLD3DMAPUTILS_CHECKSUBMISSIONCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLD3DMAPUTILS_CHECKSUBMISSIONCONDITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsMissionBeforeContentReleaseCondition = ::System::Boolean (*)(::RPG::Client::EarlyAccessContent*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMissionBeforeContentReleaseCondition { static constexpr ::std::uintptr_t rva = 0xF935D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMissionBeforeContentReleaseCondition"; using Fn = Fn_m_IsMissionBeforeContentReleaseCondition; };
    static ::System::Boolean m_IsMissionBeforeContentReleaseCondition(::RPG::Client::EarlyAccessContent* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLD3DMAPUTILS_ISMISSIONBEFORECONTENTRELEASECONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::EarlyAccessContent*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLD3DMAPUTILS_ISMISSIONBEFORECONTENTRELEASECONDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsSubMissionBeforeCurrent = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_IsSubMissionBeforeCurrent { static constexpr ::std::uintptr_t rva = 0xF935F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSubMissionBeforeCurrent"; using Fn = Fn_m_IsSubMissionBeforeCurrent; };
    static ::System::Boolean m_IsSubMissionBeforeCurrent(::System::UInt32 a1, ::RPG::Client::SubMissionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLD3DMAPUTILS_ISSUBMISSIONBEFORECURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLD3DMAPUTILS_ISSUBMISSIONBEFORECURRENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(World3DMapUtils) == 0x10, "World3DMapUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
