#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2EC2E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOCACHE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2EBE90)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct SerObjectInfoCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1185u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fullTypeName = 0x10u;
    static constexpr ::std::size_t kField_memberTypes = 0x18u;
    static constexpr ::std::size_t kField_memberInfos = 0x20u;
    static constexpr ::std::size_t kField_memberNames = 0x28u;
    static constexpr ::std::size_t kField_assemblyString = 0x30u;
    static constexpr ::std::size_t kField_hasTypeForwardedFrom = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2EC2E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2EBE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerObjectInfoCache_TypeDefinitionIndex = 1185u;
#pragma pack(push, 1)
class SerObjectInfoCache : public ::Il2CppObject {
public:
    ::System::String* fullTypeName; // 0x10
    ::Il2CppArray<::System::Type*>* memberTypes; // 0x18
    ::Il2CppArray<::System::Reflection::MemberInfo*>* memberInfos; // 0x20
    ::Il2CppArray<::System::String*>* memberNames; // 0x28
    ::System::String* assemblyString; // 0x30
    ::System::Boolean hasTypeForwardedFrom; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2EC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOCACHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2EBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOCACHE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOCACHE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerObjectInfoCache) == 0x40, "SerObjectInfoCache size mismatch");
static_assert(offsetof(SerObjectInfoCache, fullTypeName) == 0x10, "SerObjectInfoCache.fullTypeName offset mismatch");
static_assert(offsetof(SerObjectInfoCache, memberTypes) == 0x18, "SerObjectInfoCache.memberTypes offset mismatch");
static_assert(offsetof(SerObjectInfoCache, memberInfos) == 0x20, "SerObjectInfoCache.memberInfos offset mismatch");
static_assert(offsetof(SerObjectInfoCache, memberNames) == 0x28, "SerObjectInfoCache.memberNames offset mismatch");
static_assert(offsetof(SerObjectInfoCache, assemblyString) == 0x30, "SerObjectInfoCache.assemblyString offset mismatch");
static_assert(offsetof(SerObjectInfoCache, hasTypeForwardedFrom) == 0x38, "SerObjectInfoCache.hasTypeForwardedFrom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
