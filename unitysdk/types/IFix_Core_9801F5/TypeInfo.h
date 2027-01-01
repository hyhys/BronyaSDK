#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_TYPEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9741C0)

namespace IFix::Core {
namespace offsets {
struct TypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7153u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsEnum = 0x10u;
    static constexpr ::std::size_t kField_IsPrimitive = 0x11u;
    static constexpr ::std::size_t kField_IsValueType = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9741C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeInfo_TypeDefinitionIndex = 7153u;
#pragma pack(push, 1)
class TypeInfo : public ::Il2CppObject {
public:
    ::System::Boolean IsEnum; // 0x10
    ::System::Boolean IsPrimitive; // 0x11
    ::System::Boolean IsValueType; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9741C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_TYPEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_TYPEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeInfo) == 0x18, "TypeInfo size mismatch");
static_assert(offsetof(TypeInfo, IsEnum) == 0x10, "TypeInfo.IsEnum offset mismatch");
static_assert(offsetof(TypeInfo, IsPrimitive) == 0x11, "TypeInfo.IsPrimitive offset mismatch");
static_assert(offsetof(TypeInfo, IsValueType) == 0x12, "TypeInfo.IsValueType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
