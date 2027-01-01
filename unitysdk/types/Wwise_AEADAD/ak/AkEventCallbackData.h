#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define AKEVENTCALLBACKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x21736F20)

namespace offsets {
struct AkEventCallbackData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46827u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callbackFlags = 0x18u;
    static constexpr ::std::size_t kField_callbackFunc = 0x20u;
    static constexpr ::std::size_t kField_callbackGameObj = 0x28u;
    static constexpr ::std::size_t kField_uFlags = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21736F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkEventCallbackData_TypeDefinitionIndex = 46827u;
#pragma pack(push, 1)
class AkEventCallbackData : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::System::Int32>* callbackFlags; // 0x18
    ::Il2CppList<::System::String*>* callbackFunc; // 0x20
    ::Il2CppList<::UnityEngine::GameObject*>* callbackGameObj; // 0x28
    ::System::Int32 uFlags; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21736F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTCALLBACKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTCALLBACKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkEventCallbackData) == 0x38, "AkEventCallbackData size mismatch");
static_assert(offsetof(AkEventCallbackData, callbackFlags) == 0x18, "AkEventCallbackData.callbackFlags offset mismatch");
static_assert(offsetof(AkEventCallbackData, callbackFunc) == 0x20, "AkEventCallbackData.callbackFunc offset mismatch");
static_assert(offsetof(AkEventCallbackData, callbackGameObj) == 0x28, "AkEventCallbackData.callbackGameObj offset mismatch");
static_assert(offsetof(AkEventCallbackData, uFlags) == 0x30, "AkEventCallbackData.uFlags offset mismatch");
UNITYSDK_DIAG_POP
