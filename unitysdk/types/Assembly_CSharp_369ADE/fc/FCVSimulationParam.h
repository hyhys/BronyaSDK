#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_FCVSIMULATIONPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFDABB30)

namespace RPGTools::Timeline {
namespace offsets {
struct FCVSimulationParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50009u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_PropID = 0x18u;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::size_t kField__groups = 0x28u;
    static constexpr ::std::size_t kField__props = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDABB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCVSimulationParam_TypeDefinitionIndex = 50009u;
#pragma pack(push, 1)
class FCVSimulationParam : public ::Il2CppObject {
public:
    ::System::String* GroupID; // 0x10
    ::System::String* PropID; // 0x18
    ::RPGTools::Timeline::AnimatorParam* Param; // 0x20
    ::Il2CppList<::Il2CppObject*>* _groups; // 0x28
    ::Il2CppList<::Il2CppObject*>* _props; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDABB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_FCVSIMULATIONPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_FCVSIMULATIONPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCVSimulationParam) == 0x38, "FCVSimulationParam size mismatch");
static_assert(offsetof(FCVSimulationParam, GroupID) == 0x10, "FCVSimulationParam.GroupID offset mismatch");
static_assert(offsetof(FCVSimulationParam, PropID) == 0x18, "FCVSimulationParam.PropID offset mismatch");
static_assert(offsetof(FCVSimulationParam, Param) == 0x20, "FCVSimulationParam.Param offset mismatch");
static_assert(offsetof(FCVSimulationParam, _groups) == 0x28, "FCVSimulationParam._groups offset mismatch");
static_assert(offsetof(FCVSimulationParam, _props) == 0x30, "FCVSimulationParam._props offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
