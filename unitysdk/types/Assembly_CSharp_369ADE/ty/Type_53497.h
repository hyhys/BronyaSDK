#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53497_METHOD_512097_OFFSET UNITYSDK_OFFSET(0x162B28D0)
#define TYPE_53497_METHOD_512098_OFFSET UNITYSDK_OFFSET(0x162B26A0)
#define TYPE_53497_METHOD_512099_OFFSET UNITYSDK_OFFSET(0x162B22A0)

namespace offsets {
struct Type_53497_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53497u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512097 = 0x162B28D0u;
    static constexpr ::std::uintptr_t kRva_Method_512098 = 0x162B26A0u;
    static constexpr ::std::uintptr_t kRva_Method_512099 = 0x162B22A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53497_TypeDefinitionIndex = 53497u;
#pragma pack(push, 1)
class Type_53497 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512097 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512097 { static constexpr ::std::uintptr_t rva = 0x162B28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512097"; using Fn = Fn_Method_512097; };
    ::System::Void Method_512097(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53497_METHOD_512097_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53497_METHOD_512097_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512098 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512098 { static constexpr ::std::uintptr_t rva = 0x162B26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512098"; using Fn = Fn_Method_512098; };
    static ::System::Void Method_512098(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53497_METHOD_512098_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53497_METHOD_512098_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512099 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512099 { static constexpr ::std::uintptr_t rva = 0x162B22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512099"; using Fn = Fn_Method_512099; };
    static ::System::Int32 Method_512099(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53497_METHOD_512099_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53497_METHOD_512099_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53497) == 0x10, "Type_53497 size mismatch");
UNITYSDK_DIAG_POP
