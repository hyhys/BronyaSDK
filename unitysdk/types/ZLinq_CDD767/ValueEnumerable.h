#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZLINQ_VALUEENUMERABLE_ASVALUEENUMERABLE_OFFSET UNITYSDK_OFFSET(0x21838DC0)
#define ZLINQ_VALUEENUMERABLE_RANGE_OFFSET UNITYSDK_OFFSET(0x21838E30)

namespace ZLinq {
namespace offsets {
struct ValueEnumerable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6112u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AsValueEnumerable = 0x21838DC0u;
    static constexpr ::std::uintptr_t kRva_Range = 0x21838E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValueEnumerable_TypeDefinitionIndex = 6112u;
#pragma pack(push, 1)
class ValueEnumerable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AsValueEnumerable = ::Il2CppObject* (*)(::System::Collections::IEnumerable*, const ::MethodInfo*);
    struct Hook_AsValueEnumerable { static constexpr ::std::uintptr_t rva = 0x21838DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsValueEnumerable"; using Fn = Fn_AsValueEnumerable; };
    static ::Il2CppObject* AsValueEnumerable(::System::Collections::IEnumerable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_VALUEENUMERABLE_ASVALUEENUMERABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Collections::IEnumerable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_VALUEENUMERABLE_ASVALUEENUMERABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Range = ::Il2CppObject* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Range { static constexpr ::std::uintptr_t rva = 0x21838E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Range"; using Fn = Fn_Range; };
    static ::Il2CppObject* Range(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_VALUEENUMERABLE_RANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_VALUEENUMERABLE_RANGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValueEnumerable) == 0x10, "ValueEnumerable size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZLinq
