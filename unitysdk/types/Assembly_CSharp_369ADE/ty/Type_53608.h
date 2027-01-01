#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53608_METHOD_512430_OFFSET UNITYSDK_OFFSET(0x16322850)
#define TYPE_53608_METHOD_512431_OFFSET UNITYSDK_OFFSET(0x16322600)
#define TYPE_53608_METHOD_512432_OFFSET UNITYSDK_OFFSET(0x16322200)

namespace offsets {
struct Type_53608_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53608u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512430 = 0x16322850u;
    static constexpr ::std::uintptr_t kRva_Method_512431 = 0x16322600u;
    static constexpr ::std::uintptr_t kRva_Method_512432 = 0x16322200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53608_TypeDefinitionIndex = 53608u;
#pragma pack(push, 1)
class Type_53608 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512430 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512430 { static constexpr ::std::uintptr_t rva = 0x16322850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512430"; using Fn = Fn_Method_512430; };
    ::System::Void Method_512430(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53608_METHOD_512430_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53608_METHOD_512430_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512431 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512431 { static constexpr ::std::uintptr_t rva = 0x16322600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512431"; using Fn = Fn_Method_512431; };
    static ::System::Void Method_512431(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53608_METHOD_512431_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53608_METHOD_512431_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512432 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512432 { static constexpr ::std::uintptr_t rva = 0x16322200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512432"; using Fn = Fn_Method_512432; };
    static ::System::Int32 Method_512432(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53608_METHOD_512432_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53608_METHOD_512432_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53608) == 0x10, "Type_53608 size mismatch");
UNITYSDK_DIAG_POP
