#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PrefabPropertyComponent.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_CTOR_OFFSET UNITYSDK_OFFSET(0x17044B50)
#define ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_ONFADING_OFFSET UNITYSDK_OFFSET(0x17044970)
#define ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_ONFADINGEND_OFFSET UNITYSDK_OFFSET(0x17044A20)
#define ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_INIT_OFFSET UNITYSDK_OFFSET(0x17044AC0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct TestPrefabPropertyCompoent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51244u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aaa = 0x18u;
    static constexpr ::std::size_t kField_tex = 0x20u;
    static constexpr ::std::size_t kField_EJCFLGHGNNB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17044B50u;
    static constexpr ::std::uintptr_t kRva_OnFading = 0x17044970u;
    static constexpr int kSlot_OnFading = 12;
    static constexpr ::std::uintptr_t kRva_OnFadingEnd = 0x17044A20u;
    static constexpr int kSlot_OnFadingEnd = 14;
    static constexpr ::std::uintptr_t kRva_Init = 0x17044AC0u;
    static constexpr int kSlot_Init = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TestPrefabPropertyCompoent_TypeDefinitionIndex = 51244u;
#pragma pack(push, 1)
class TestPrefabPropertyCompoent : public ::EnviromentSystemV2Space::PrefabPropertyComponent {
public:
    ::System::String* aaa; // 0x18
    ::UnityEngine::Texture2D* tex; // 0x20
    ::UnityEngine::Vector3 EJCFLGHGNNB; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17044B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFading { static constexpr ::std::uintptr_t rva = 0x17044970u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnFading"; using Fn = Fn_OnFading; };
    ::System::Void OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_ONFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_ONFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_OnFadingEnd = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingEnd { static constexpr ::std::uintptr_t rva = 0x17044A20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnFadingEnd"; using Fn = Fn_OnFadingEnd; };
    ::System::Void OnFadingEnd(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_ONFADINGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_ONFADINGEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingEnd(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x17044AC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TESTPREFABPROPERTYCOMPOENT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TestPrefabPropertyCompoent) == 0x38, "TestPrefabPropertyCompoent size mismatch");
static_assert(offsetof(TestPrefabPropertyCompoent, aaa) == 0x18, "TestPrefabPropertyCompoent.aaa offset mismatch");
static_assert(offsetof(TestPrefabPropertyCompoent, tex) == 0x20, "TestPrefabPropertyCompoent.tex offset mismatch");
static_assert(offsetof(TestPrefabPropertyCompoent, EJCFLGHGNNB) == 0x28, "TestPrefabPropertyCompoent.EJCFLGHGNNB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
