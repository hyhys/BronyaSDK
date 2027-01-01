#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53148_METHOD_511050_OFFSET UNITYSDK_OFFSET(0x16228160)
#define TYPE_53148_METHOD_511051_OFFSET UNITYSDK_OFFSET(0x16227F10)
#define TYPE_53148_METHOD_511052_OFFSET UNITYSDK_OFFSET(0x16227B10)

namespace offsets {
struct Type_53148_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53148u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511050 = 0x16228160u;
    static constexpr ::std::uintptr_t kRva_Method_511051 = 0x16227F10u;
    static constexpr ::std::uintptr_t kRva_Method_511052 = 0x16227B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53148_TypeDefinitionIndex = 53148u;
#pragma pack(push, 1)
class Type_53148 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511050 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511050 { static constexpr ::std::uintptr_t rva = 0x16228160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511050"; using Fn = Fn_Method_511050; };
    ::System::Void Method_511050(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53148_METHOD_511050_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53148_METHOD_511050_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511051 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511051 { static constexpr ::std::uintptr_t rva = 0x16227F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511051"; using Fn = Fn_Method_511051; };
    static ::System::Void Method_511051(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53148_METHOD_511051_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53148_METHOD_511051_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511052 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511052 { static constexpr ::std::uintptr_t rva = 0x16227B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511052"; using Fn = Fn_Method_511052; };
    static ::System::Int32 Method_511052(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53148_METHOD_511052_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53148_METHOD_511052_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53148) == 0x10, "Type_53148 size mismatch");
UNITYSDK_DIAG_POP
