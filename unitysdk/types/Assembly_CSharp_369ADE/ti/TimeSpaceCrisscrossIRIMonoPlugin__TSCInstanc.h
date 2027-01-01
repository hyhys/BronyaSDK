#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ts/TSCRendererType.h"

#define RPG_CLIENT_TIMESPACECRISSCROSSIRIMONOPLUGIN_TSCINSTANCEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6FFEE0)

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73407u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mesh = 0x10u;
    static constexpr ::std::size_t kField_m_Mat = 0x18u;
    static constexpr ::std::size_t kField_m_SRT = 0x20u;
    static constexpr ::std::size_t kField_parentTransform = 0x28u;
    static constexpr ::std::size_t kField_isPositive = 0x30u;
    static constexpr ::std::size_t kField_state = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6FFEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData_TypeDefinitionIndex = 73407u;
#pragma pack(push, 1)
class TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* m_Mesh; // 0x10
    ::UnityEngine::Material* m_Mat; // 0x18
    ::Il2CppList<::UnityEngine::Matrix4x4>* m_SRT; // 0x20
    ::UnityEngine::Transform* parentTransform; // 0x28
    ::System::Boolean isPositive; // 0x30
    ::RPG::Client::TSCRendererType state; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6FFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIMONOPLUGIN_TSCINSTANCEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIMONOPLUGIN_TSCINSTANCEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData) == 0x38, "TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData size mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData, m_Mesh) == 0x10, "TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData.m_Mesh offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData, m_Mat) == 0x18, "TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData.m_Mat offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData, m_SRT) == 0x20, "TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData.m_SRT offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData, parentTransform) == 0x28, "TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData.parentTransform offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData, isPositive) == 0x30, "TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData.isPositive offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData, state) == 0x31, "TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData.state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
