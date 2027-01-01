#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF017150)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SETCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF0185D0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SETREWARDGOT_OFFSET UNITYSDK_OFFSET(0xF018620)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF018AC0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF018AD0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_ISREWARDGOT_OFFSET UNITYSDK_OFFSET(0xF018AE0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SET_ISREWARDGOT_OFFSET UNITYSDK_OFFSET(0xF018AF0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_PICTURE_OFFSET UNITYSDK_OFFSET(0xF018B00)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xF018B50)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_DESCTEXTID_OFFSET UNITYSDK_OFFSET(0xF018BC0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xF018C30)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_PROGRESSPERMILLAGE_OFFSET UNITYSDK_OFFSET(0xF018580)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_ID_OFFSET UNITYSDK_OFFSET(0xF017400)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xF018A70)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_HASREWARD_OFFSET UNITYSDK_OFFSET(0xF018810)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xF016E50)
#define RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xF018CA0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesRegionProgressPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69757u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_IsCompleted_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsRewardGot_k_u_BackingField = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF017150u;
    static constexpr ::std::uintptr_t kRva_SetCompleted = 0xF0185D0u;
    static constexpr ::std::uintptr_t kRva_SetRewardGot = 0xF018620u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0xF018AC0u;
    static constexpr ::std::uintptr_t kRva_set_IsCompleted = 0xF018AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardGot = 0xF018AE0u;
    static constexpr ::std::uintptr_t kRva_set_IsRewardGot = 0xF018AF0u;
    static constexpr ::std::uintptr_t kRva_get_Picture = 0xF018B00u;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xF018B50u;
    static constexpr ::std::uintptr_t kRva_get_DescTextID = 0xF018BC0u;
    static constexpr ::std::uintptr_t kRva_get_BuffDesc = 0xF018C30u;
    static constexpr ::std::uintptr_t kRva_get_ProgressPermillage = 0xF018580u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF017400u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xF018A70u;
    static constexpr ::std::uintptr_t kRva_get_HasReward = 0xF018810u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xF016E50u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xF018CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesRegionProgressPhase_TypeDefinitionIndex = 69757u;
#pragma pack(push, 1)
class PlanetFesRegionProgressPhase : public ::Il2CppObject {
public:
    ::RPG::GameCore::PlanetFesRegionPhaseRow* m_Row; // 0x10
    ::System::Boolean m_IsCompleted_k_u_BackingField; // 0x18
    ::System::Boolean m_IsRewardGot_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesRegionPhaseRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF017150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PlanetFesRegionPhaseRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesRegionPhaseRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCompleted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCompleted { static constexpr ::std::uintptr_t rva = 0xF0185D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted"; using Fn = Fn_SetCompleted; };
    ::System::Void SetCompleted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SETCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SETCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRewardGot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRewardGot { static constexpr ::std::uintptr_t rva = 0xF018620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRewardGot"; using Fn = Fn_SetRewardGot; };
    ::System::Void SetRewardGot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SETREWARDGOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SETREWARDGOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0xF018AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCompleted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCompleted { static constexpr ::std::uintptr_t rva = 0xF018AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCompleted"; using Fn = Fn_set_IsCompleted; };
    ::System::Void set_IsCompleted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SET_ISCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SET_ISCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRewardGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardGot { static constexpr ::std::uintptr_t rva = 0xF018AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardGot"; using Fn = Fn_get_IsRewardGot; };
    ::System::Boolean get_IsRewardGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_ISREWARDGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_ISREWARDGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRewardGot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRewardGot { static constexpr ::std::uintptr_t rva = 0xF018AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRewardGot"; using Fn = Fn_set_IsRewardGot; };
    ::System::Void set_IsRewardGot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SET_ISREWARDGOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_SET_ISREWARDGOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Picture = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Picture { static constexpr ::std::uintptr_t rva = 0xF018B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Picture"; using Fn = Fn_get_Picture; };
    ::System::String* get_Picture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_PICTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_PICTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xF018B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescTextID { static constexpr ::std::uintptr_t rva = 0xF018BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescTextID"; using Fn = Fn_get_DescTextID; };
    ::RPG::Client::TextID get_DescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_DESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_DESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDesc { static constexpr ::std::uintptr_t rva = 0xF018C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDesc"; using Fn = Fn_get_BuffDesc; };
    ::RPG::Client::TextID get_BuffDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_BUFFDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_BUFFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressPermillage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressPermillage { static constexpr ::std::uintptr_t rva = 0xF018580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressPermillage"; using Fn = Fn_get_ProgressPermillage; };
    ::System::UInt32 get_ProgressPermillage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_PROGRESSPERMILLAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_PROGRESSPERMILLAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF017400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xF018A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasReward { static constexpr ::std::uintptr_t rva = 0xF018810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasReward"; using Fn = Fn_get_HasReward; };
    ::System::Boolean get_HasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_HASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_HASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xF016E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xF018CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESSPHASE_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesRegionProgressPhase) == 0x20, "PlanetFesRegionProgressPhase size mismatch");
static_assert(offsetof(PlanetFesRegionProgressPhase, m_Row) == 0x10, "PlanetFesRegionProgressPhase.m_Row offset mismatch");
static_assert(offsetof(PlanetFesRegionProgressPhase, m_IsCompleted_k_u_BackingField) == 0x18, "PlanetFesRegionProgressPhase.m_IsCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesRegionProgressPhase, m_IsRewardGot_k_u_BackingField) == 0x19, "PlanetFesRegionProgressPhase.m_IsRewardGot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
