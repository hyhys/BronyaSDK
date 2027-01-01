#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2E12E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAPINFO_ISCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x1E2E1300)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct ObjectMapInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1181u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_memberTypes = 0x10u;
    static constexpr ::std::size_t kField_memberNames = 0x18u;
    static constexpr ::std::size_t kField_numMembers = 0x20u;
    static constexpr ::std::size_t kField_objectId = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2E12E0u;
    static constexpr ::std::uintptr_t kRva_isCompatible = 0x1E2E1300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectMapInfo_TypeDefinitionIndex = 1181u;
#pragma pack(push, 1)
class ObjectMapInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Type*>* memberTypes; // 0x10
    ::Il2CppArray<::System::String*>* memberNames; // 0x18
    ::System::Int32 numMembers; // 0x20
    ::System::Int32 objectId; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2E12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::System::Type*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAPINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_isCompatible = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_isCompatible { static constexpr ::std::uintptr_t rva = 0x1E2E1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isCompatible"; using Fn = Fn_isCompatible; };
    ::System::Boolean isCompatible(::System::Int32 a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAPINFO_ISCOMPATIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTMAPINFO_ISCOMPATIBLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectMapInfo) == 0x28, "ObjectMapInfo size mismatch");
static_assert(offsetof(ObjectMapInfo, memberTypes) == 0x10, "ObjectMapInfo.memberTypes offset mismatch");
static_assert(offsetof(ObjectMapInfo, memberNames) == 0x18, "ObjectMapInfo.memberNames offset mismatch");
static_assert(offsetof(ObjectMapInfo, numMembers) == 0x20, "ObjectMapInfo.numMembers offset mismatch");
static_assert(offsetof(ObjectMapInfo, objectId) == 0x24, "ObjectMapInfo.objectId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
