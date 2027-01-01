#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONTOASTUTILS_VALIDATEMISSIONTOAST_OFFSET UNITYSDK_OFFSET(0xEB5A080)
#define RPG_CLIENT_MISSIONTOASTUTILS_GETSAVEDMISSIONTOASTMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB5A410)
#define RPG_CLIENT_MISSIONTOASTUTILS_CLEARSAVEDMISSIONTOASTMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB5A4B0)
#define RPG_CLIENT_MISSIONTOASTUTILS_ISSUBMISSIONTOASTBANNED_OFFSET UNITYSDK_OFFSET(0xEB5A550)
#define RPG_CLIENT_MISSIONTOASTUTILS_RECORDMISSIONTOAST_OFFSET UNITYSDK_OFFSET(0xEB5A2F0)

namespace RPG::Client {
namespace offsets {
struct MissionToastUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69298u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ValidateMissionToast = 0xEB5A080u;
    static constexpr ::std::uintptr_t kRva_GetSavedMissionToastMainMissionID = 0xEB5A410u;
    static constexpr ::std::uintptr_t kRva_ClearSavedMissionToastMainMissionID = 0xEB5A4B0u;
    static constexpr ::std::uintptr_t kRva_IsSubMissionToastBanned = 0xEB5A550u;
    static constexpr ::std::uintptr_t kRva_m_RecordMissionToast = 0xEB5A2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionToastUtils_TypeDefinitionIndex = 69298u;
#pragma pack(push, 1)
class MissionToastUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ValidateMissionToast = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ValidateMissionToast { static constexpr ::std::uintptr_t rva = 0xEB5A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateMissionToast"; using Fn = Fn_ValidateMissionToast; };
    static ::System::Boolean ValidateMissionToast(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONTOASTUTILS_VALIDATEMISSIONTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONTOASTUTILS_VALIDATEMISSIONTOAST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSavedMissionToastMainMissionID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetSavedMissionToastMainMissionID { static constexpr ::std::uintptr_t rva = 0xEB5A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSavedMissionToastMainMissionID"; using Fn = Fn_GetSavedMissionToastMainMissionID; };
    static ::System::UInt32 GetSavedMissionToastMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONTOASTUTILS_GETSAVEDMISSIONTOASTMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONTOASTUTILS_GETSAVEDMISSIONTOASTMAINMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearSavedMissionToastMainMissionID = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearSavedMissionToastMainMissionID { static constexpr ::std::uintptr_t rva = 0xEB5A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSavedMissionToastMainMissionID"; using Fn = Fn_ClearSavedMissionToastMainMissionID; };
    static ::System::Void ClearSavedMissionToastMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONTOASTUTILS_CLEARSAVEDMISSIONTOASTMAINMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONTOASTUTILS_CLEARSAVEDMISSIONTOASTMAINMISSIONID_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsSubMissionToastBanned = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSubMissionToastBanned { static constexpr ::std::uintptr_t rva = 0xEB5A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSubMissionToastBanned"; using Fn = Fn_IsSubMissionToastBanned; };
    static ::System::Boolean IsSubMissionToastBanned(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONTOASTUTILS_ISSUBMISSIONTOASTBANNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONTOASTUTILS_ISSUBMISSIONTOASTBANNED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RecordMissionToast = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RecordMissionToast { static constexpr ::std::uintptr_t rva = 0xEB5A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordMissionToast"; using Fn = Fn_m_RecordMissionToast; };
    static ::System::Void m_RecordMissionToast(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONTOASTUTILS_RECORDMISSIONTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONTOASTUTILS_RECORDMISSIONTOAST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionToastUtils) == 0x10, "MissionToastUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
