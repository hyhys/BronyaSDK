#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"

#define HOUDINIENGINEUNITY_TEST_LAYERMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1D957150)
#define HOUDINIENGINEUNITY_TEST_LAYERMASK_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D957160)

namespace HoudiniEngineUnity {
namespace offsets {
struct Test_LayerMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42376u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D957150u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D957160u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Test_LayerMask_TypeDefinitionIndex = 42376u;
#pragma pack(push, 1)
class Test_LayerMask : public ::Il2CppObject {
public:
    ::UnityEngine::LayerMask self; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D957150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_LAYERMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_LAYERMASK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::Test_LayerMask*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D957160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::Test_LayerMask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_LAYERMASK_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::Test_LayerMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_LAYERMASK_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::Test_LayerMask* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Test_LayerMask) == 0x18, "Test_LayerMask size mismatch");
static_assert(offsetof(Test_LayerMask, self) == 0x10, "Test_LayerMask.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
