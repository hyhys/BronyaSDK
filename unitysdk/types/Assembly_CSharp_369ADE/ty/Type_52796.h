#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52796_METHOD_509946_OFFSET UNITYSDK_OFFSET(0x1618D180)
#define TYPE_52796_METHOD_509947_OFFSET UNITYSDK_OFFSET(0x1618CF30)
#define TYPE_52796_METHOD_509948_OFFSET UNITYSDK_OFFSET(0x1618CB30)

namespace offsets {
struct Type_52796_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52796u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509946 = 0x1618D180u;
    static constexpr ::std::uintptr_t kRva_Method_509947 = 0x1618CF30u;
    static constexpr ::std::uintptr_t kRva_Method_509948 = 0x1618CB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52796_TypeDefinitionIndex = 52796u;
#pragma pack(push, 1)
class Type_52796 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509946 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509946 { static constexpr ::std::uintptr_t rva = 0x1618D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509946"; using Fn = Fn_Method_509946; };
    ::System::Void Method_509946(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52796_METHOD_509946_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52796_METHOD_509946_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509947 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509947 { static constexpr ::std::uintptr_t rva = 0x1618CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509947"; using Fn = Fn_Method_509947; };
    static ::System::Void Method_509947(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52796_METHOD_509947_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52796_METHOD_509947_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509948 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509948 { static constexpr ::std::uintptr_t rva = 0x1618CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509948"; using Fn = Fn_Method_509948; };
    static ::System::Int32 Method_509948(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52796_METHOD_509948_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52796_METHOD_509948_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52796) == 0x10, "Type_52796 size mismatch");
UNITYSDK_DIAG_POP
