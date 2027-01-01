#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimeSpaceCrisscrossGroupMonoPlugin__TimeSpac.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TIMESPACECRISSCROSSDEBUGMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF6F1770)

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossDebugMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73379u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConePotisionA = 0x30u;
    static constexpr ::std::size_t kField_ConeDirectionA = 0x3Cu;
    static constexpr ::std::size_t kField_ConeAngleA = 0x48u;
    static constexpr ::std::size_t kField_ConeDistanceA = 0x4Cu;
    static constexpr ::std::size_t kField_EnableConeA = 0x50u;
    static constexpr ::std::size_t kField_ConePotisionB = 0x54u;
    static constexpr ::std::size_t kField_ConeDirectionB = 0x60u;
    static constexpr ::std::size_t kField_ConeAngleB = 0x6Cu;
    static constexpr ::std::size_t kField_ConeDistanceB = 0x70u;
    static constexpr ::std::size_t kField_EnableConeB = 0x74u;
    static constexpr ::std::size_t kField_ConePotisionC = 0x78u;
    static constexpr ::std::size_t kField_ConeDirectionC = 0x84u;
    static constexpr ::std::size_t kField_ConeAngleC = 0x90u;
    static constexpr ::std::size_t kField_ConeDistanceC = 0x94u;
    static constexpr ::std::size_t kField_EnableConeC = 0x98u;
    static constexpr ::std::size_t kField_TSCState = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6F1770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpaceCrisscrossDebugMonoPlugin_TypeDefinitionIndex = 73379u;
#pragma pack(push, 1)
class TimeSpaceCrisscrossDebugMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Vector3 ConePotisionA; // 0x30
    ::UnityEngine::Vector3 ConeDirectionA; // 0x3C
    ::System::Single ConeAngleA; // 0x48
    ::System::Single ConeDistanceA; // 0x4C
    ::System::Boolean EnableConeA; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector3 ConePotisionB; // 0x54
    ::UnityEngine::Vector3 ConeDirectionB; // 0x60
    ::System::Single ConeAngleB; // 0x6C
    ::System::Single ConeDistanceB; // 0x70
    ::System::Boolean EnableConeB; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::UnityEngine::Vector3 ConePotisionC; // 0x78
    ::UnityEngine::Vector3 ConeDirectionC; // 0x84
    ::System::Single ConeAngleC; // 0x90
    ::System::Single ConeDistanceC; // 0x94
    ::System::Boolean EnableConeC; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState TSCState; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6F1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSDEBUGMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSDEBUGMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpaceCrisscrossDebugMonoPlugin) == 0xA0, "TimeSpaceCrisscrossDebugMonoPlugin size mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConePotisionA) == 0x30, "TimeSpaceCrisscrossDebugMonoPlugin.ConePotisionA offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConeDirectionA) == 0x3C, "TimeSpaceCrisscrossDebugMonoPlugin.ConeDirectionA offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConeAngleA) == 0x48, "TimeSpaceCrisscrossDebugMonoPlugin.ConeAngleA offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConeDistanceA) == 0x4C, "TimeSpaceCrisscrossDebugMonoPlugin.ConeDistanceA offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, EnableConeA) == 0x50, "TimeSpaceCrisscrossDebugMonoPlugin.EnableConeA offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConePotisionB) == 0x54, "TimeSpaceCrisscrossDebugMonoPlugin.ConePotisionB offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConeDirectionB) == 0x60, "TimeSpaceCrisscrossDebugMonoPlugin.ConeDirectionB offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConeAngleB) == 0x6C, "TimeSpaceCrisscrossDebugMonoPlugin.ConeAngleB offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConeDistanceB) == 0x70, "TimeSpaceCrisscrossDebugMonoPlugin.ConeDistanceB offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, EnableConeB) == 0x74, "TimeSpaceCrisscrossDebugMonoPlugin.EnableConeB offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConePotisionC) == 0x78, "TimeSpaceCrisscrossDebugMonoPlugin.ConePotisionC offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConeDirectionC) == 0x84, "TimeSpaceCrisscrossDebugMonoPlugin.ConeDirectionC offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConeAngleC) == 0x90, "TimeSpaceCrisscrossDebugMonoPlugin.ConeAngleC offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, ConeDistanceC) == 0x94, "TimeSpaceCrisscrossDebugMonoPlugin.ConeDistanceC offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, EnableConeC) == 0x98, "TimeSpaceCrisscrossDebugMonoPlugin.EnableConeC offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossDebugMonoPlugin, TSCState) == 0x9C, "TimeSpaceCrisscrossDebugMonoPlugin.TSCState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
