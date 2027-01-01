#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53408_METHOD_511830_OFFSET UNITYSDK_OFFSET(0x1628F370)
#define TYPE_53408_METHOD_511831_OFFSET UNITYSDK_OFFSET(0x1628F120)
#define TYPE_53408_METHOD_511832_OFFSET UNITYSDK_OFFSET(0x1628ED20)

namespace offsets {
struct Type_53408_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53408u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511830 = 0x1628F370u;
    static constexpr ::std::uintptr_t kRva_Method_511831 = 0x1628F120u;
    static constexpr ::std::uintptr_t kRva_Method_511832 = 0x1628ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53408_TypeDefinitionIndex = 53408u;
#pragma pack(push, 1)
class Type_53408 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511830 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511830 { static constexpr ::std::uintptr_t rva = 0x1628F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511830"; using Fn = Fn_Method_511830; };
    ::System::Void Method_511830(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53408_METHOD_511830_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53408_METHOD_511830_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511831 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511831 { static constexpr ::std::uintptr_t rva = 0x1628F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511831"; using Fn = Fn_Method_511831; };
    static ::System::Void Method_511831(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53408_METHOD_511831_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53408_METHOD_511831_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511832 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511832 { static constexpr ::std::uintptr_t rva = 0x1628ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511832"; using Fn = Fn_Method_511832; };
    static ::System::Int32 Method_511832(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53408_METHOD_511832_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53408_METHOD_511832_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53408) == 0x10, "Type_53408 size mismatch");
UNITYSDK_DIAG_POP
