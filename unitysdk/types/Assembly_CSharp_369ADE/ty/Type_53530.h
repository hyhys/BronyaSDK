#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53530_METHOD_512196_OFFSET UNITYSDK_OFFSET(0x162BFAC0)
#define TYPE_53530_METHOD_512197_OFFSET UNITYSDK_OFFSET(0x162BF870)
#define TYPE_53530_METHOD_512198_OFFSET UNITYSDK_OFFSET(0x162BF470)

namespace offsets {
struct Type_53530_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53530u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512196 = 0x162BFAC0u;
    static constexpr ::std::uintptr_t kRva_Method_512197 = 0x162BF870u;
    static constexpr ::std::uintptr_t kRva_Method_512198 = 0x162BF470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53530_TypeDefinitionIndex = 53530u;
#pragma pack(push, 1)
class Type_53530 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512196 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512196 { static constexpr ::std::uintptr_t rva = 0x162BFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512196"; using Fn = Fn_Method_512196; };
    ::System::Void Method_512196(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53530_METHOD_512196_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53530_METHOD_512196_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512197 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512197 { static constexpr ::std::uintptr_t rva = 0x162BF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512197"; using Fn = Fn_Method_512197; };
    static ::System::Void Method_512197(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53530_METHOD_512197_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53530_METHOD_512197_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512198 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512198 { static constexpr ::std::uintptr_t rva = 0x162BF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512198"; using Fn = Fn_Method_512198; };
    static ::System::Int32 Method_512198(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53530_METHOD_512198_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53530_METHOD_512198_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53530) == 0x10, "Type_53530 size mismatch");
UNITYSDK_DIAG_POP
