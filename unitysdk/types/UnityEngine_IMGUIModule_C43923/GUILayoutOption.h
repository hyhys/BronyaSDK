#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_IMGUIModule_C43923/GUILayoutOption__Type.h"

#define UNITYENGINE_GUILAYOUTOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x215FD770)

namespace UnityEngine {
namespace offsets {
struct GUILayoutOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5191u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215FD770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUILayoutOption_TypeDefinitionIndex = 5191u;
#pragma pack(push, 1)
class GUILayoutOption : public ::Il2CppObject {
public:
    using Type = ::UnityEngine::GUILayoutOption__Type;
    ::UnityEngine::GUILayoutOption__Type type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppObject* value; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GUILayoutOption__Type, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215FD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GUILayoutOption__Type a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUILayoutOption__Type, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTOPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUILayoutOption) == 0x20, "GUILayoutOption size mismatch");
static_assert(offsetof(GUILayoutOption, type) == 0x10, "GUILayoutOption.type offset mismatch");
static_assert(offsetof(GUILayoutOption, value) == 0x18, "GUILayoutOption.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
