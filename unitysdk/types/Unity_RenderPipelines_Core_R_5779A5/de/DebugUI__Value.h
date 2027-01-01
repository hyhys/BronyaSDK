#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUI__Widget.h"

#define UNITYENGINE_RENDERING_DEBUGUI_VALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x21468CC0)
#define UNITYENGINE_RENDERING_DEBUGUI_VALUE_GET_GETTER_OFFSET UNITYSDK_OFFSET(0x21468C70)
#define UNITYENGINE_RENDERING_DEBUGUI_VALUE_SET_GETTER_OFFSET UNITYSDK_OFFSET(0x21468C80)
#define UNITYENGINE_RENDERING_DEBUGUI_VALUE_GETVALUE_OFFSET UNITYSDK_OFFSET(0x21468C90)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__Value_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37236u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__getter_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_refreshRate = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21468CC0u;
    static constexpr ::std::uintptr_t kRva_get_getter = 0x21468C70u;
    static constexpr ::std::uintptr_t kRva_set_getter = 0x21468C80u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x21468C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__Value_TypeDefinitionIndex = 37236u;
#pragma pack(push, 1)
class DebugUI__Value : public ::UnityEngine::Rendering::DebugUI__Widget {
public:
    ::Il2CppObject* _getter_k_u_BackingField; // 0x38
    ::System::Single refreshRate; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21468CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_VALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_VALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_getter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_getter { static constexpr ::std::uintptr_t rva = 0x21468C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_getter"; using Fn = Fn_get_getter; };
    ::Il2CppObject* get_getter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_VALUE_GET_GETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_VALUE_GET_GETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_getter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_getter { static constexpr ::std::uintptr_t rva = 0x21468C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_getter"; using Fn = Fn_set_getter; };
    ::System::Void set_getter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_VALUE_SET_GETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_VALUE_SET_GETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x21468C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_VALUE_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_VALUE_GETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__Value) == 0x48, "DebugUI__Value size mismatch");
static_assert(offsetof(DebugUI__Value, _getter_k_u_BackingField) == 0x38, "DebugUI__Value._getter_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugUI__Value, refreshRate) == 0x40, "DebugUI__Value.refreshRate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
