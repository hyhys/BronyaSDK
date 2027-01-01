#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53780_METHOD_512946_OFFSET UNITYSDK_OFFSET(0x16368A50)
#define TYPE_53780_METHOD_512947_OFFSET UNITYSDK_OFFSET(0x16368820)
#define TYPE_53780_METHOD_512948_OFFSET UNITYSDK_OFFSET(0x16368420)

namespace offsets {
struct Type_53780_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53780u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512946 = 0x16368A50u;
    static constexpr ::std::uintptr_t kRva_Method_512947 = 0x16368820u;
    static constexpr ::std::uintptr_t kRva_Method_512948 = 0x16368420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53780_TypeDefinitionIndex = 53780u;
#pragma pack(push, 1)
class Type_53780 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512946 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512946 { static constexpr ::std::uintptr_t rva = 0x16368A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512946"; using Fn = Fn_Method_512946; };
    ::System::Void Method_512946(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53780_METHOD_512946_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53780_METHOD_512946_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512947 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512947 { static constexpr ::std::uintptr_t rva = 0x16368820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512947"; using Fn = Fn_Method_512947; };
    static ::System::Void Method_512947(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53780_METHOD_512947_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53780_METHOD_512947_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512948 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512948 { static constexpr ::std::uintptr_t rva = 0x16368420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512948"; using Fn = Fn_Method_512948; };
    static ::System::Int32 Method_512948(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53780_METHOD_512948_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53780_METHOD_512948_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53780) == 0x10, "Type_53780 size mismatch");
UNITYSDK_DIAG_POP
