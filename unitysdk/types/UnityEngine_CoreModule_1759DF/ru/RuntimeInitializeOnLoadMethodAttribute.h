#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PreserveAttribute.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ru/RuntimeInitializeLoadType.h"

#define UNITYENGINE_RUNTIMEINITIALIZEONLOADMETHODATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x215D1250)
#define UNITYENGINE_RUNTIMEINITIALIZEONLOADMETHODATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215D1280)
#define UNITYENGINE_RUNTIMEINITIALIZEONLOADMETHODATTRIBUTE_SET_LOADTYPE_OFFSET UNITYSDK_OFFSET(0x215D1270)

namespace UnityEngine {
namespace offsets {
struct RuntimeInitializeOnLoadMethodAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4338u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LoadType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D1250u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215D1280u;
    static constexpr ::std::uintptr_t kRva_set_loadType = 0x215D1270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeInitializeOnLoadMethodAttribute_TypeDefinitionIndex = 4338u;
#pragma pack(push, 1)
class RuntimeInitializeOnLoadMethodAttribute : public ::UnityEngine::Scripting::PreserveAttribute {
public:
    ::UnityEngine::RuntimeInitializeLoadType m_LoadType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMEINITIALIZEONLOADMETHODATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMEINITIALIZEONLOADMETHODATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::RuntimeInitializeLoadType, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215D1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::RuntimeInitializeLoadType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMEINITIALIZEONLOADMETHODATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RuntimeInitializeLoadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMEINITIALIZEONLOADMETHODATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_loadType = ::System::Void (*)(void*, ::UnityEngine::RuntimeInitializeLoadType, const ::MethodInfo*);
    struct Hook_set_loadType { static constexpr ::std::uintptr_t rva = 0x215D1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_loadType"; using Fn = Fn_set_loadType; };
    ::System::Void set_loadType(::UnityEngine::RuntimeInitializeLoadType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMEINITIALIZEONLOADMETHODATTRIBUTE_SET_LOADTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RuntimeInitializeLoadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMEINITIALIZEONLOADMETHODATTRIBUTE_SET_LOADTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeInitializeOnLoadMethodAttribute) == 0x18, "RuntimeInitializeOnLoadMethodAttribute size mismatch");
static_assert(offsetof(RuntimeInitializeOnLoadMethodAttribute, m_LoadType) == 0x10, "RuntimeInitializeOnLoadMethodAttribute.m_LoadType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
