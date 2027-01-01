#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COMPLIANCESCENE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBF5920)

namespace MiHoYo::SDK {
namespace offsets {
struct ComplianceScene_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7952u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_compliance_experiment_id = 0x10u;
    static constexpr ::std::size_t kField_compliance_scene_id = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBF5920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplianceScene_TypeDefinitionIndex = 7952u;
#pragma pack(push, 1)
class ComplianceScene : public ::Il2CppObject {
public:
    ::System::String* compliance_experiment_id; // 0x10
    ::System::String* compliance_scene_id; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBF5920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMPLIANCESCENE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMPLIANCESCENE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplianceScene) == 0x20, "ComplianceScene size mismatch");
static_assert(offsetof(ComplianceScene, compliance_experiment_id) == 0x10, "ComplianceScene.compliance_experiment_id offset mismatch");
static_assert(offsetof(ComplianceScene, compliance_scene_id) == 0x18, "ComplianceScene.compliance_scene_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
