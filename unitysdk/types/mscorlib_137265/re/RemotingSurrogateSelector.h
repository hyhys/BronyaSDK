#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_REMOTINGSURROGATESELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2BBB80)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_REMOTINGSURROGATESELECTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2BBEB0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_REMOTINGSURROGATESELECTOR_GETSURROGATE_OFFSET UNITYSDK_OFFSET(0x1E2BBB90)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct RemotingSurrogateSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1332u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__next = 0x10u;
    static constexpr ::std::uint32_t kStatic__objRemotingSurrogate = 0x1D7C0u;
    static constexpr ::std::uint32_t kStatic__objRefSurrogate = 0x1D7C8u;
    static constexpr ::std::uint32_t kStatic_s_cachedTypeObjRef = 0x1D7D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2BBB80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2BBEB0u;
    static constexpr ::std::uintptr_t kRva_GetSurrogate = 0x1E2BBB90u;
    static constexpr int kSlot_GetSurrogate = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemotingSurrogateSelector_TypeDefinitionIndex = 1332u;
#pragma pack(push, 1)
class RemotingSurrogateSelector : public ::Il2CppObject {
public:
    ::System::Runtime::Serialization::ISurrogateSelector* _next; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Runtime::Remoting::Messaging::RemotingSurrogate** StaticGet__objRemotingSurrogate() noexcept {
        return reinterpret_cast<::System::Runtime::Remoting::Messaging::RemotingSurrogate**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingSurrogateSelector_TypeDefinitionIndex, 0x1D7C0u));
    }
    [[nodiscard]] static ::System::Runtime::Remoting::Messaging::ObjRefSurrogate** StaticGet__objRefSurrogate() noexcept {
        return reinterpret_cast<::System::Runtime::Remoting::Messaging::ObjRefSurrogate**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingSurrogateSelector_TypeDefinitionIndex, 0x1D7C8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_s_cachedTypeObjRef() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingSurrogateSelector_TypeDefinitionIndex, 0x1D7D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2BBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_REMOTINGSURROGATESELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_REMOTINGSURROGATESELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2BBEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_REMOTINGSURROGATESELECTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_REMOTINGSURROGATESELECTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetSurrogate = ::System::Runtime::Serialization::ISerializationSurrogate* (*)(void*, ::System::Type*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ISurrogateSelector**, const ::MethodInfo*);
    struct Hook_GetSurrogate { static constexpr ::std::uintptr_t rva = 0x1E2BBB90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetSurrogate"; using Fn = Fn_GetSurrogate; };
    ::System::Runtime::Serialization::ISerializationSurrogate* GetSurrogate(::System::Type* a1, ::System::Runtime::Serialization::StreamingContext a2, ::System::Runtime::Serialization::ISurrogateSelector** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_REMOTINGSURROGATESELECTOR_GETSURROGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::ISerializationSurrogate* (*)(void*, ::System::Type*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ISurrogateSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_REMOTINGSURROGATESELECTOR_GETSURROGATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Runtime::Serialization::ISerializationSurrogate* CallVirtual_GetSurrogate(::System::Type* a1, ::System::Runtime::Serialization::StreamingContext a2, ::System::Runtime::Serialization::ISurrogateSelector** a3) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Serialization::ISerializationSurrogate*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemotingSurrogateSelector) == 0x18, "RemotingSurrogateSelector size mismatch");
static_assert(offsetof(RemotingSurrogateSelector, _next) == 0x10, "RemotingSurrogateSelector._next offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
