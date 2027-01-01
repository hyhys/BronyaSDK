#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53013_METHOD_510642_OFFSET UNITYSDK_OFFSET(0x161F2060)
#define TYPE_53013_METHOD_510643_OFFSET UNITYSDK_OFFSET(0x161F1E10)
#define TYPE_53013_METHOD_510644_OFFSET UNITYSDK_OFFSET(0x161F1A10)

namespace offsets {
struct Type_53013_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53013u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510642 = 0x161F2060u;
    static constexpr ::std::uintptr_t kRva_Method_510643 = 0x161F1E10u;
    static constexpr ::std::uintptr_t kRva_Method_510644 = 0x161F1A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53013_TypeDefinitionIndex = 53013u;
#pragma pack(push, 1)
class Type_53013 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510642 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510642 { static constexpr ::std::uintptr_t rva = 0x161F2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510642"; using Fn = Fn_Method_510642; };
    ::System::Void Method_510642(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53013_METHOD_510642_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53013_METHOD_510642_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510643 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510643 { static constexpr ::std::uintptr_t rva = 0x161F1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510643"; using Fn = Fn_Method_510643; };
    static ::System::Void Method_510643(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53013_METHOD_510643_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53013_METHOD_510643_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510644 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510644 { static constexpr ::std::uintptr_t rva = 0x161F1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510644"; using Fn = Fn_Method_510644; };
    static ::System::Int32 Method_510644(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53013_METHOD_510644_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53013_METHOD_510644_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53013) == 0x10, "Type_53013 size mismatch");
UNITYSDK_DIAG_POP
