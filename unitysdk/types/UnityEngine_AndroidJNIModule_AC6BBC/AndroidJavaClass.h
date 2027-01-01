#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AndroidJNIModule_AC6BBC/AndroidJavaObject.h"

#define UNITYENGINE_ANDROIDJAVACLASS_CTOR_OFFSET UNITYSDK_OFFSET(0x215576D0)
#define UNITYENGINE_ANDROIDJAVACLASS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21557970)
#define UNITYENGINE_ANDROIDJAVACLASS_ANDROIDJAVACLASS_OFFSET UNITYSDK_OFFSET(0x215576F0)

namespace UnityEngine {
namespace offsets {
struct AndroidJavaClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5701u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215576D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21557970u;
    static constexpr ::std::uintptr_t kRva_m_AndroidJavaClass = 0x215576F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidJavaClass_TypeDefinitionIndex = 5701u;
#pragma pack(push, 1)
class AndroidJavaClass : public ::UnityEngine::AndroidJavaObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215576D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVACLASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVACLASS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21557970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVACLASS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVACLASS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AndroidJavaClass = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AndroidJavaClass { static constexpr ::std::uintptr_t rva = 0x215576F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AndroidJavaClass"; using Fn = Fn_m_AndroidJavaClass; };
    ::System::Void m_AndroidJavaClass(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVACLASS_ANDROIDJAVACLASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVACLASS_ANDROIDJAVACLASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidJavaClass) == 0x20, "AndroidJavaClass size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
