#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKEVENT_CALLBACKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x21736F10)
#define AKEVENT_CALLBACKDATA_CALLFUNCTION_OFFSET UNITYSDK_OFFSET(0x21736B80)

namespace offsets {
struct AkEvent__CallbackData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46826u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Flags = 0x10u;
    static constexpr ::std::size_t kField_FunctionName = 0x18u;
    static constexpr ::std::size_t kField_GameObject = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21736F10u;
    static constexpr ::std::uintptr_t kRva_CallFunction = 0x21736B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkEvent__CallbackData_TypeDefinitionIndex = 46826u;
#pragma pack(push, 1)
class AkEvent__CallbackData : public ::Il2CppObject {
public:
    ::AK::Wwise::CallbackFlags* Flags; // 0x10
    ::System::String* FunctionName; // 0x18
    ::UnityEngine::GameObject* GameObject; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21736F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_CALLBACKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_CALLBACKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallFunction = ::System::Void (*)(void*, ::AkEventCallbackMsg*, const ::MethodInfo*);
    struct Hook_CallFunction { static constexpr ::std::uintptr_t rva = 0x21736B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallFunction"; using Fn = Fn_CallFunction; };
    ::System::Void CallFunction(::AkEventCallbackMsg* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_CALLBACKDATA_CALLFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkEventCallbackMsg*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_CALLBACKDATA_CALLFUNCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkEvent__CallbackData) == 0x28, "AkEvent__CallbackData size mismatch");
static_assert(offsetof(AkEvent__CallbackData, Flags) == 0x10, "AkEvent__CallbackData.Flags offset mismatch");
static_assert(offsetof(AkEvent__CallbackData, FunctionName) == 0x18, "AkEvent__CallbackData.FunctionName offset mismatch");
static_assert(offsetof(AkEvent__CallbackData, GameObject) == 0x20, "AkEvent__CallbackData.GameObject offset mismatch");
UNITYSDK_DIAG_POP
