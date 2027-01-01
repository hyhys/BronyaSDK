#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define INSTANCETEST_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF85B0)
#define INSTANCETEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EBF8440)
#define INSTANCETEST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EBF8450)
#define INSTANCETEST_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EBF8490)
#define INSTANCETEST_APPLY_OFFSET UNITYSDK_OFFSET(0x1EBF84A0)
#define INSTANCETEST_UNAPPLY_OFFSET UNITYSDK_OFFSET(0x1EBF8470)

namespace offsets {
struct InstanceTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39074u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_customColor = 0x18u;
    static constexpr ::std::size_t kField_mpb = 0x28u;
    static constexpr ::std::size_t kField_renderCache = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF85B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EBF8440u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EBF8450u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EBF8490u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x1EBF84A0u;
    static constexpr ::std::uintptr_t kRva_UnApply = 0x1EBF8470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InstanceTest_TypeDefinitionIndex = 39074u;
#pragma pack(push, 1)
class InstanceTest : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Color customColor; // 0x18
    ::UnityEngine::MaterialPropertyBlock* mpb; // 0x28
    ::UnityEngine::Renderer* renderCache; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INSTANCETEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INSTANCETEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EBF8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INSTANCETEST_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INSTANCETEST_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EBF8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INSTANCETEST_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INSTANCETEST_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EBF8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INSTANCETEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INSTANCETEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x1EBF84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INSTANCETEST_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INSTANCETEST_APPLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnApply = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnApply { static constexpr ::std::uintptr_t rva = 0x1EBF8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnApply"; using Fn = Fn_UnApply; };
    ::System::Void UnApply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INSTANCETEST_UNAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INSTANCETEST_UNAPPLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InstanceTest) == 0x38, "InstanceTest size mismatch");
static_assert(offsetof(InstanceTest, customColor) == 0x18, "InstanceTest.customColor offset mismatch");
static_assert(offsetof(InstanceTest, mpb) == 0x28, "InstanceTest.mpb offset mismatch");
static_assert(offsetof(InstanceTest, renderCache) == 0x30, "InstanceTest.renderCache offset mismatch");
UNITYSDK_DIAG_POP
