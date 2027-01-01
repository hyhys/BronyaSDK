#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TRIALOBJECTIVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF794720)
#define RPG_CLIENT_TRIALOBJECTIVEDATA_GETTARGETDESC_OFFSET UNITYSDK_OFFSET(0xF794940)
#define RPG_CLIENT_TRIALOBJECTIVEDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xF7949E0)
#define RPG_CLIENT_TRIALOBJECTIVEDATA_INITDATA_OFFSET UNITYSDK_OFFSET(0xF794770)
#define RPG_CLIENT_TRIALOBJECTIVEDATA_GET_GUIDEGROUPID_OFFSET UNITYSDK_OFFSET(0xF794AE0)
#define RPG_CLIENT_TRIALOBJECTIVEDATA_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF794B30)
#define RPG_CLIENT_TRIALOBJECTIVEDATA_SET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF794B40)
#define RPG_CLIENT_TRIALOBJECTIVEDATA_GET_OBJECTIVECOUNT_OFFSET UNITYSDK_OFFSET(0xF794A90)
#define RPG_CLIENT_TRIALOBJECTIVEDATA_GET_ISFINISHALL_OFFSET UNITYSDK_OFFSET(0xF794B50)

namespace RPG::Client {
namespace offsets {
struct TrialObjectiveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75651u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_TargetDescList = 0x18u;
    static constexpr ::std::size_t kField_m_ScoreID = 0x20u;
    static constexpr ::std::size_t kField_m_CurProgress_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF794720u;
    static constexpr ::std::uintptr_t kRva_GetTargetDesc = 0xF794940u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF7949E0u;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xF794770u;
    static constexpr ::std::uintptr_t kRva_get_GuideGroupID = 0xF794AE0u;
    static constexpr ::std::uintptr_t kRva_get_CurProgress = 0xF794B30u;
    static constexpr ::std::uintptr_t kRva_set_CurProgress = 0xF794B40u;
    static constexpr ::std::uintptr_t kRva_get_ObjectiveCount = 0xF794A90u;
    static constexpr ::std::uintptr_t kRva_get_IsFinishAll = 0xF794B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrialObjectiveData_TypeDefinitionIndex = 75651u;
#pragma pack(push, 1)
class TrialObjectiveData : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarDemoConfigRow* m_Row; // 0x10
    ::Il2CppList<::RPG::Client::TextID>* m_TargetDescList; // 0x18
    ::System::UInt32 m_ScoreID; // 0x20
    ::System::UInt32 m_CurProgress_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF794720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIALOBJECTIVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIALOBJECTIVEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTargetDesc = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTargetDesc { static constexpr ::std::uintptr_t rva = 0xF794940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetDesc"; using Fn = Fn_GetTargetDesc; };
    ::RPG::Client::TextID GetTargetDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIALOBJECTIVEDATA_GETTARGETDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIALOBJECTIVEDATA_GETTARGETDESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::GameCore::BattleScoringChangeParams*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF7949E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::GameCore::BattleScoringChangeParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIALOBJECTIVEDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleScoringChangeParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIALOBJECTIVEDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xF794770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIALOBJECTIVEDATA_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIALOBJECTIVEDATA_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuideGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideGroupID { static constexpr ::std::uintptr_t rva = 0xF794AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideGroupID"; using Fn = Fn_get_GuideGroupID; };
    ::System::UInt32 get_GuideGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIALOBJECTIVEDATA_GET_GUIDEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIALOBJECTIVEDATA_GET_GUIDEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurProgress { static constexpr ::std::uintptr_t rva = 0xF794B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurProgress"; using Fn = Fn_get_CurProgress; };
    ::System::UInt32 get_CurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIALOBJECTIVEDATA_GET_CURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIALOBJECTIVEDATA_GET_CURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurProgress { static constexpr ::std::uintptr_t rva = 0xF794B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurProgress"; using Fn = Fn_set_CurProgress; };
    ::System::Void set_CurProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIALOBJECTIVEDATA_SET_CURPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIALOBJECTIVEDATA_SET_CURPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ObjectiveCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectiveCount { static constexpr ::std::uintptr_t rva = 0xF794A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectiveCount"; using Fn = Fn_get_ObjectiveCount; };
    ::System::UInt32 get_ObjectiveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIALOBJECTIVEDATA_GET_OBJECTIVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIALOBJECTIVEDATA_GET_OBJECTIVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinishAll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinishAll { static constexpr ::std::uintptr_t rva = 0xF794B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinishAll"; using Fn = Fn_get_IsFinishAll; };
    ::System::Boolean get_IsFinishAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIALOBJECTIVEDATA_GET_ISFINISHALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIALOBJECTIVEDATA_GET_ISFINISHALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrialObjectiveData) == 0x28, "TrialObjectiveData size mismatch");
static_assert(offsetof(TrialObjectiveData, m_Row) == 0x10, "TrialObjectiveData.m_Row offset mismatch");
static_assert(offsetof(TrialObjectiveData, m_TargetDescList) == 0x18, "TrialObjectiveData.m_TargetDescList offset mismatch");
static_assert(offsetof(TrialObjectiveData, m_ScoreID) == 0x20, "TrialObjectiveData.m_ScoreID offset mismatch");
static_assert(offsetof(TrialObjectiveData, m_CurProgress_k_u_BackingField) == 0x24, "TrialObjectiveData.m_CurProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
