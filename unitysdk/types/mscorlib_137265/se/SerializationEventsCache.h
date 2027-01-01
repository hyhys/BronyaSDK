#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E303F50)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE_GETSERIALIZATIONEVENTSFORTYPE_OFFSET UNITYSDK_OFFSET(0x1E300DB0)

namespace System::Runtime::Serialization {
namespace offsets {
struct SerializationEventsCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1127u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_cache = 0x1FD50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E303F50u;
    static constexpr ::std::uintptr_t kRva_GetSerializationEventsForType = 0x1E300DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializationEventsCache_TypeDefinitionIndex = 1127u;
#pragma pack(push, 1)
class SerializationEventsCache : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_cache() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(SerializationEventsCache_TypeDefinitionIndex, 0x1FD50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E303F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetSerializationEventsForType = ::System::Runtime::Serialization::SerializationEvents* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetSerializationEventsForType { static constexpr ::std::uintptr_t rva = 0x1E300DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSerializationEventsForType"; using Fn = Fn_GetSerializationEventsForType; };
    static ::System::Runtime::Serialization::SerializationEvents* GetSerializationEventsForType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE_GETSERIALIZATIONEVENTSFORTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::SerializationEvents* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE_GETSERIALIZATIONEVENTSFORTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializationEventsCache) == 0x10, "SerializationEventsCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
