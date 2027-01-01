#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E244E10)
#define SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_GET_USAGE_OFFSET UNITYSDK_OFFSET(0x1E245F90)
#define SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_GET_INHERITANCELEVEL_OFFSET UNITYSDK_OFFSET(0x1E245FA0)

namespace System {
namespace offsets {
struct MonoCustomAttrs__AttributeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 407u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__usage = 0x10u;
    static constexpr ::std::size_t kField__inheritanceLevel = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E244E10u;
    static constexpr ::std::uintptr_t kRva_get_Usage = 0x1E245F90u;
    static constexpr ::std::uintptr_t kRva_get_InheritanceLevel = 0x1E245FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCustomAttrs__AttributeInfo_TypeDefinitionIndex = 407u;
#pragma pack(push, 1)
class MonoCustomAttrs__AttributeInfo : public ::Il2CppObject {
public:
    ::System::AttributeUsageAttribute* _usage; // 0x10
    ::System::Int32 _inheritanceLevel; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::AttributeUsageAttribute*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E244E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::AttributeUsageAttribute* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AttributeUsageAttribute*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Usage = ::System::AttributeUsageAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Usage { static constexpr ::std::uintptr_t rva = 0x1E245F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Usage"; using Fn = Fn_get_Usage; };
    ::System::AttributeUsageAttribute* get_Usage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_GET_USAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AttributeUsageAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_GET_USAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InheritanceLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InheritanceLevel { static constexpr ::std::uintptr_t rva = 0x1E245FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InheritanceLevel"; using Fn = Fn_get_InheritanceLevel; };
    ::System::Int32 get_InheritanceLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_GET_INHERITANCELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_GET_INHERITANCELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCustomAttrs__AttributeInfo) == 0x20, "MonoCustomAttrs__AttributeInfo size mismatch");
static_assert(offsetof(MonoCustomAttrs__AttributeInfo, _usage) == 0x10, "MonoCustomAttrs__AttributeInfo._usage offset mismatch");
static_assert(offsetof(MonoCustomAttrs__AttributeInfo, _inheritanceLevel) == 0x18, "MonoCustomAttrs__AttributeInfo._inheritanceLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
