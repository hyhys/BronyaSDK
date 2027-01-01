#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF36D0)
#define RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_GET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xDDF36B0)
#define RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_GET_INTERVAL_OFFSET UNITYSDK_OFFSET(0xDDF36C0)
#define RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_SAMPLE_OFFSET UNITYSDK_OFFSET(0xDDF39D0)

namespace RPG::Client {
namespace offsets {
struct ChimeraPeriodRandomTalkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66119u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AccWeightedTalks = 0x10u;
    static constexpr ::std::size_t kField_m_Interval_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChimeraID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF36D0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraID = 0xDDF36B0u;
    static constexpr ::std::uintptr_t kRva_get_Interval = 0xDDF36C0u;
    static constexpr ::std::uintptr_t kRva_Sample = 0xDDF39D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraPeriodRandomTalkData_TypeDefinitionIndex = 66119u;
#pragma pack(push, 1)
class ChimeraPeriodRandomTalkData : public ::Il2CppObject {
public:
    using AccWeightedTalkData = ::RPG::Client::ChimeraPeriodRandomTalkData__AccWeightedTalkData;
    ::Il2CppArray<::RPG::Client::ChimeraPeriodRandomTalkData__AccWeightedTalkData*>* m_AccWeightedTalks; // 0x10
    ::System::Single m_Interval_k_u_BackingField; // 0x18
    ::System::UInt32 m_ChimeraID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraPeriodicRandomTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ChimeraPeriodicRandomTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraPeriodicRandomTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraID { static constexpr ::std::uintptr_t rva = 0xDDF36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraID"; using Fn = Fn_get_ChimeraID; };
    ::System::UInt32 get_ChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_GET_CHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_GET_CHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Interval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interval { static constexpr ::std::uintptr_t rva = 0xDDF36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interval"; using Fn = Fn_get_Interval; };
    ::System::Single get_Interval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_GET_INTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_GET_INTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sample = ::RPG::Client::ChimeraTalkData* (*)(void*, const ::MethodInfo*);
    struct Hook_Sample { static constexpr ::std::uintptr_t rva = 0xDDF39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sample"; using Fn = Fn_Sample; };
    ::RPG::Client::ChimeraTalkData* Sample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_SAMPLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTalkData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPERIODRANDOMTALKDATA_SAMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraPeriodRandomTalkData) == 0x20, "ChimeraPeriodRandomTalkData size mismatch");
static_assert(offsetof(ChimeraPeriodRandomTalkData, m_AccWeightedTalks) == 0x10, "ChimeraPeriodRandomTalkData.m_AccWeightedTalks offset mismatch");
static_assert(offsetof(ChimeraPeriodRandomTalkData, m_Interval_k_u_BackingField) == 0x18, "ChimeraPeriodRandomTalkData.m_Interval_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraPeriodRandomTalkData, m_ChimeraID_k_u_BackingField) == 0x1C, "ChimeraPeriodRandomTalkData.m_ChimeraID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
