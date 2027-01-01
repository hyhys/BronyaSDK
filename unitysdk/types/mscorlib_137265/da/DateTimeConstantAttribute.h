#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/cu/CustomConstantAttribute.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_DATETIMECONSTANTATTRIBUTE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E271350)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct DateTimeConstantAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1383u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_date = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E271350u;
    static constexpr int kSlot_get_Value = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeConstantAttribute_TypeDefinitionIndex = 1383u;
#pragma pack(push, 1)
class DateTimeConstantAttribute : public ::System::Runtime::CompilerServices::CustomConstantAttribute {
public:
    ::System::DateTime date; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E271350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_DATETIMECONSTANTATTRIBUTE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_DATETIMECONSTANTATTRIBUTE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeConstantAttribute) == 0x18, "DateTimeConstantAttribute size mismatch");
static_assert(offsetof(DateTimeConstantAttribute, date) == 0x10, "DateTimeConstantAttribute.date offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
