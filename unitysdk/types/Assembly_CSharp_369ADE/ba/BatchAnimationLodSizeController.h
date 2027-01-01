#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BATCHANIMATIONLODSIZECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F6F60)
#define RPG_CLIENT_BATCHANIMATIONLODSIZECONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD9F6E20)

namespace RPG::Client {
namespace offsets {
struct BatchAnimationLodSizeController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72679u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BatchAnimation = 0x18u;
    static constexpr ::std::size_t kField_LodSize = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F6F60u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD9F6E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationLodSizeController_TypeDefinitionIndex = 72679u;
#pragma pack(push, 1)
class BatchAnimationLodSizeController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Rendering::BatchAnimation* BatchAnimation; // 0x18
    ::Il2CppArray<::UnityEngine::Vector2>* LodSize; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONLODSIZECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONLODSIZECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD9F6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONLODSIZECONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONLODSIZECONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationLodSizeController) == 0x28, "BatchAnimationLodSizeController size mismatch");
static_assert(offsetof(BatchAnimationLodSizeController, BatchAnimation) == 0x18, "BatchAnimationLodSizeController.BatchAnimation offset mismatch");
static_assert(offsetof(BatchAnimationLodSizeController, LodSize) == 0x20, "BatchAnimationLodSizeController.LodSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
