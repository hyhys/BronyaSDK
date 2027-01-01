#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52938_METHOD_510372_OFFSET UNITYSDK_OFFSET(0x161C5780)
#define TYPE_52938_METHOD_510373_OFFSET UNITYSDK_OFFSET(0x161C5530)
#define TYPE_52938_METHOD_510374_OFFSET UNITYSDK_OFFSET(0x161C5130)

namespace offsets {
struct Type_52938_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52938u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510372 = 0x161C5780u;
    static constexpr ::std::uintptr_t kRva_Method_510373 = 0x161C5530u;
    static constexpr ::std::uintptr_t kRva_Method_510374 = 0x161C5130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52938_TypeDefinitionIndex = 52938u;
#pragma pack(push, 1)
class Type_52938 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510372 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510372 { static constexpr ::std::uintptr_t rva = 0x161C5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510372"; using Fn = Fn_Method_510372; };
    ::System::Void Method_510372(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52938_METHOD_510372_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52938_METHOD_510372_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510373 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510373 { static constexpr ::std::uintptr_t rva = 0x161C5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510373"; using Fn = Fn_Method_510373; };
    static ::System::Void Method_510373(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52938_METHOD_510373_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52938_METHOD_510373_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510374 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510374 { static constexpr ::std::uintptr_t rva = 0x161C5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510374"; using Fn = Fn_Method_510374; };
    static ::System::Int32 Method_510374(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52938_METHOD_510374_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52938_METHOD_510374_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52938) == 0x10, "Type_52938 size mismatch");
UNITYSDK_DIAG_POP
