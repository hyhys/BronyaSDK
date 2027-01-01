#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_5855_METHOD_43597_OFFSET UNITYSDK_OFFSET(0x216451C0)
#define TYPE_5855_METHOD_43598_OFFSET UNITYSDK_OFFSET(0x216451D0)
#define TYPE_5855_METHOD_43599_OFFSET UNITYSDK_OFFSET(0x216451E0)

namespace offsets {
struct Type_5855_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5855u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_43597 = 0x216451C0u;
    static constexpr ::std::uintptr_t kRva_Method_43598 = 0x216451D0u;
    static constexpr ::std::uintptr_t kRva_Method_43599 = 0x216451E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_5855_TypeDefinitionIndex = 5855u;
#pragma pack(push, 1)
class Type_5855 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_43597 = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Method_43597 { static constexpr ::std::uintptr_t rva = 0x216451C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_43597"; using Fn = Fn_Method_43597; };
    static ::System::Boolean Method_43597(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_5855_METHOD_43597_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_5855_METHOD_43597_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_43598 = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_Method_43598 { static constexpr ::std::uintptr_t rva = 0x216451D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_43598"; using Fn = Fn_Method_43598; };
    static ::System::UInt64 Method_43598(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_5855_METHOD_43598_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_5855_METHOD_43598_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Method_43599 = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_Method_43599 { static constexpr ::std::uintptr_t rva = 0x216451E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_43599"; using Fn = Fn_Method_43599; };
    static ::System::Int32 Method_43599(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_5855_METHOD_43599_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_5855_METHOD_43599_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_5855) == 0x10, "Type_5855 size mismatch");
UNITYSDK_DIAG_POP
