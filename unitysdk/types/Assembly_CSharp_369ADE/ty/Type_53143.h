#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53143_METHOD_511035_OFFSET UNITYSDK_OFFSET(0x162261A0)
#define TYPE_53143_METHOD_511036_OFFSET UNITYSDK_OFFSET(0x16225F50)
#define TYPE_53143_METHOD_511037_OFFSET UNITYSDK_OFFSET(0x16225B50)

namespace offsets {
struct Type_53143_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53143u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511035 = 0x162261A0u;
    static constexpr ::std::uintptr_t kRva_Method_511036 = 0x16225F50u;
    static constexpr ::std::uintptr_t kRva_Method_511037 = 0x16225B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53143_TypeDefinitionIndex = 53143u;
#pragma pack(push, 1)
class Type_53143 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511035 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511035 { static constexpr ::std::uintptr_t rva = 0x162261A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511035"; using Fn = Fn_Method_511035; };
    ::System::Void Method_511035(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53143_METHOD_511035_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53143_METHOD_511035_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511036 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511036 { static constexpr ::std::uintptr_t rva = 0x16225F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511036"; using Fn = Fn_Method_511036; };
    static ::System::Void Method_511036(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53143_METHOD_511036_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53143_METHOD_511036_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511037 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511037 { static constexpr ::std::uintptr_t rva = 0x16225B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511037"; using Fn = Fn_Method_511037; };
    static ::System::Int32 Method_511037(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53143_METHOD_511037_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53143_METHOD_511037_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53143) == 0x10, "Type_53143 size mismatch");
UNITYSDK_DIAG_POP
