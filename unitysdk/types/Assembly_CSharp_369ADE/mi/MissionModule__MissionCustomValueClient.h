#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONMODULE_MISSIONCUSTOMVALUECLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB4B6F0)

namespace RPG::Client {
namespace offsets {
struct MissionModule__MissionCustomValueClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69268u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MissionCustomValue = 0x10u;
    static constexpr ::std::size_t kField_SubMissionID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB4B6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionModule__MissionCustomValueClient_TypeDefinitionIndex = 69268u;
#pragma pack(push, 1)
class MissionModule__MissionCustomValueClient : public ::Il2CppObject {
public:
    ::FEBFJNFNBAP* MissionCustomValue; // 0x10
    ::System::UInt32 SubMissionID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FEBFJNFNBAP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB4B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FEBFJNFNBAP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONCUSTOMVALUECLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEBFJNFNBAP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONCUSTOMVALUECLIENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionModule__MissionCustomValueClient) == 0x20, "MissionModule__MissionCustomValueClient size mismatch");
static_assert(offsetof(MissionModule__MissionCustomValueClient, MissionCustomValue) == 0x10, "MissionModule__MissionCustomValueClient.MissionCustomValue offset mismatch");
static_assert(offsetof(MissionModule__MissionCustomValueClient, SubMissionID) == 0x18, "MissionModule__MissionCustomValueClient.SubMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
