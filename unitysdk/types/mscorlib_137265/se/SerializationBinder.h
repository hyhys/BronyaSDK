#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E303480)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONBINDER_BINDTONAME_OFFSET UNITYSDK_OFFSET(0x1E303470)

namespace System::Runtime::Serialization {
namespace offsets {
struct SerializationBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1125u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E303480u;
    static constexpr ::std::uintptr_t kRva_BindToName = 0x1E303470u;
    static constexpr int kSlot_BindToName = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializationBinder_TypeDefinitionIndex = 1125u;
#pragma pack(push, 1)
class SerializationBinder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E303480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindToName = ::System::Void (*)(void*, ::System::Type*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_BindToName { static constexpr ::std::uintptr_t rva = 0x1E303470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BindToName"; using Fn = Fn_BindToName; };
    ::System::Void BindToName(::System::Type* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONBINDER_BINDTONAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONBINDER_BINDTONAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_BindToName(::System::Type* a1, ::System::String** a2, ::System::String** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializationBinder) == 0x10, "SerializationBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
