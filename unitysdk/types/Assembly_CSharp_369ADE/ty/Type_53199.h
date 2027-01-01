#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53199_METHOD_511203_OFFSET UNITYSDK_OFFSET(0x1623C580)
#define TYPE_53199_METHOD_511204_OFFSET UNITYSDK_OFFSET(0x1623C330)
#define TYPE_53199_METHOD_511205_OFFSET UNITYSDK_OFFSET(0x1623BF30)

namespace offsets {
struct Type_53199_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53199u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511203 = 0x1623C580u;
    static constexpr ::std::uintptr_t kRva_Method_511204 = 0x1623C330u;
    static constexpr ::std::uintptr_t kRva_Method_511205 = 0x1623BF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53199_TypeDefinitionIndex = 53199u;
#pragma pack(push, 1)
class Type_53199 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511203 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511203 { static constexpr ::std::uintptr_t rva = 0x1623C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511203"; using Fn = Fn_Method_511203; };
    ::System::Void Method_511203(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53199_METHOD_511203_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53199_METHOD_511203_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511204 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511204 { static constexpr ::std::uintptr_t rva = 0x1623C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511204"; using Fn = Fn_Method_511204; };
    static ::System::Void Method_511204(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53199_METHOD_511204_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53199_METHOD_511204_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511205 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511205 { static constexpr ::std::uintptr_t rva = 0x1623BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511205"; using Fn = Fn_Method_511205; };
    static ::System::Int32 Method_511205(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53199_METHOD_511205_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53199_METHOD_511205_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53199) == 0x10, "Type_53199 size mismatch");
UNITYSDK_DIAG_POP
