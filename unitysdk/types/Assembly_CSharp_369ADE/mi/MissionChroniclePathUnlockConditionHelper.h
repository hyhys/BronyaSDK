#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_COLLECTUNLOCKCONDITIONS_OFFSET UNITYSDK_OFFSET(0xEB166D0)
#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_INITUNLOCKCONDITIONCOLLECTORS_OFFSET UNITYSDK_OFFSET(0xEB16F60)
#define RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_GETLOCATIONTEXT_OFFSET UNITYSDK_OFFSET(0xEB14610)

namespace RPG::Client {
namespace offsets {
struct MissionChroniclePathUnlockConditionHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69251u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CollectUnlockConditions = 0xEB166D0u;
    static constexpr ::std::uintptr_t kRva_m_InitUnlockConditionCollectors = 0xEB16F60u;
    static constexpr ::std::uintptr_t kRva_GetLocationText = 0xEB14610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChroniclePathUnlockConditionHelper_TypeDefinitionIndex = 69251u;
#pragma pack(push, 1)
class MissionChroniclePathUnlockConditionHelper : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::MissionChroniclePathUnlockConditionHelper__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CollectUnlockConditions = ::Il2CppObject* (*)(::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*);
    struct Hook_CollectUnlockConditions { static constexpr ::std::uintptr_t rva = 0xEB166D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectUnlockConditions"; using Fn = Fn_CollectUnlockConditions; };
    static ::Il2CppObject* CollectUnlockConditions(::RPG::Client::MissionChronicleBasePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_COLLECTUNLOCKCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_COLLECTUNLOCKCONDITIONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitUnlockConditionCollectors = ::System::Void (*)(::RPG::Client::MissionChronicleBasePathData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitUnlockConditionCollectors { static constexpr ::std::uintptr_t rva = 0xEB16F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUnlockConditionCollectors"; using Fn = Fn_m_InitUnlockConditionCollectors; };
    static ::System::Void m_InitUnlockConditionCollectors(::RPG::Client::MissionChronicleBasePathData* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_INITUNLOCKCONDITIONCOLLECTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MissionChronicleBasePathData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_INITUNLOCKCONDITIONCOLLECTORS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLocationText = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLocationText { static constexpr ::std::uintptr_t rva = 0xEB14610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocationText"; using Fn = Fn_GetLocationText; };
    static ::System::String* GetLocationText(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_GETLOCATIONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEPATHUNLOCKCONDITIONHELPER_GETLOCATIONTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChroniclePathUnlockConditionHelper) == 0x10, "MissionChroniclePathUnlockConditionHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
