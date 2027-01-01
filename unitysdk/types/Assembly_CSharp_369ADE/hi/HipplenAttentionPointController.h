#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HIPPLENATTENTIONPOINTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x178C9960)
#define HIPPLENATTENTIONPOINTCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x178C91F0)

namespace offsets {
struct HipplenAttentionPointController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49073u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_camTrans = 0x18u;
    static constexpr ::std::size_t kField_movSpeed = 0x20u;
    static constexpr ::std::size_t kField_GGLGNGDEHFA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C9960u;
    static constexpr ::std::uintptr_t kRva_Update = 0x178C91F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenAttentionPointController_TypeDefinitionIndex = 49073u;
#pragma pack(push, 1)
class HipplenAttentionPointController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* camTrans; // 0x18
    ::System::Single movSpeed; // 0x20
    ::UnityEngine::Vector3 GGLGNGDEHFA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C9960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENATTENTIONPOINTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENATTENTIONPOINTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x178C91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENATTENTIONPOINTCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENATTENTIONPOINTCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenAttentionPointController) == 0x30, "HipplenAttentionPointController size mismatch");
static_assert(offsetof(HipplenAttentionPointController, camTrans) == 0x18, "HipplenAttentionPointController.camTrans offset mismatch");
static_assert(offsetof(HipplenAttentionPointController, movSpeed) == 0x20, "HipplenAttentionPointController.movSpeed offset mismatch");
static_assert(offsetof(HipplenAttentionPointController, GGLGNGDEHFA) == 0x24, "HipplenAttentionPointController.GGLGNGDEHFA offset mismatch");
UNITYSDK_DIAG_POP
