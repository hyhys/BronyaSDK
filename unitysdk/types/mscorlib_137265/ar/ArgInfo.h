#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A6DA0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO_GETINOUTARGS_OFFSET UNITYSDK_OFFSET(0x1E2A71F0)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct ArgInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1297u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__paramMap = 0x10u;
    static constexpr ::std::size_t kField__method = 0x18u;
    static constexpr ::std::size_t kField__inoutArgCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A6DA0u;
    static constexpr ::std::uintptr_t kRva_GetInOutArgs = 0x1E2A71F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArgInfo_TypeDefinitionIndex = 1297u;
#pragma pack(push, 1)
class ArgInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* _paramMap; // 0x10
    ::System::Reflection::MethodBase* _method; // 0x18
    ::System::Int32 _inoutArgCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::MethodBase*, ::System::Runtime::Remoting::Messaging::ArgInfoType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::MethodBase* a1, ::System::Runtime::Remoting::Messaging::ArgInfoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodBase*, ::System::Runtime::Remoting::Messaging::ArgInfoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetInOutArgs = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetInOutArgs { static constexpr ::std::uintptr_t rva = 0x1E2A71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInOutArgs"; using Fn = Fn_GetInOutArgs; };
    ::Il2CppArray<::Il2CppObject*>* GetInOutArgs(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO_GETINOUTARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO_GETINOUTARGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArgInfo) == 0x28, "ArgInfo size mismatch");
static_assert(offsetof(ArgInfo, _paramMap) == 0x10, "ArgInfo._paramMap offset mismatch");
static_assert(offsetof(ArgInfo, _method) == 0x18, "ArgInfo._method offset mismatch");
static_assert(offsetof(ArgInfo, _inoutArgCount) == 0x20, "ArgInfo._inoutArgCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
