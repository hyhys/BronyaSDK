#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53293_METHOD_511485_OFFSET UNITYSDK_OFFSET(0x16261850)
#define TYPE_53293_METHOD_511486_OFFSET UNITYSDK_OFFSET(0x16261600)
#define TYPE_53293_METHOD_511487_OFFSET UNITYSDK_OFFSET(0x16261200)

namespace offsets {
struct Type_53293_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53293u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511485 = 0x16261850u;
    static constexpr ::std::uintptr_t kRva_Method_511486 = 0x16261600u;
    static constexpr ::std::uintptr_t kRva_Method_511487 = 0x16261200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53293_TypeDefinitionIndex = 53293u;
#pragma pack(push, 1)
class Type_53293 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511485 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511485 { static constexpr ::std::uintptr_t rva = 0x16261850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511485"; using Fn = Fn_Method_511485; };
    ::System::Void Method_511485(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53293_METHOD_511485_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53293_METHOD_511485_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511486 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511486 { static constexpr ::std::uintptr_t rva = 0x16261600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511486"; using Fn = Fn_Method_511486; };
    static ::System::Void Method_511486(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53293_METHOD_511486_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53293_METHOD_511486_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511487 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511487 { static constexpr ::std::uintptr_t rva = 0x16261200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511487"; using Fn = Fn_Method_511487; };
    static ::System::Int32 Method_511487(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53293_METHOD_511487_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53293_METHOD_511487_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53293) == 0x10, "Type_53293 size mismatch");
UNITYSDK_DIAG_POP
