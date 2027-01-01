#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53709_METHOD_512733_OFFSET UNITYSDK_OFFSET(0x1634A850)
#define TYPE_53709_METHOD_512734_OFFSET UNITYSDK_OFFSET(0x1634A600)
#define TYPE_53709_METHOD_512735_OFFSET UNITYSDK_OFFSET(0x1634A200)

namespace offsets {
struct Type_53709_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53709u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512733 = 0x1634A850u;
    static constexpr ::std::uintptr_t kRva_Method_512734 = 0x1634A600u;
    static constexpr ::std::uintptr_t kRva_Method_512735 = 0x1634A200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53709_TypeDefinitionIndex = 53709u;
#pragma pack(push, 1)
class Type_53709 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512733 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512733 { static constexpr ::std::uintptr_t rva = 0x1634A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512733"; using Fn = Fn_Method_512733; };
    ::System::Void Method_512733(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53709_METHOD_512733_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53709_METHOD_512733_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512734 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512734 { static constexpr ::std::uintptr_t rva = 0x1634A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512734"; using Fn = Fn_Method_512734; };
    static ::System::Void Method_512734(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53709_METHOD_512734_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53709_METHOD_512734_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512735 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512735 { static constexpr ::std::uintptr_t rva = 0x1634A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512735"; using Fn = Fn_Method_512735; };
    static ::System::Int32 Method_512735(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53709_METHOD_512735_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53709_METHOD_512735_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53709) == 0x10, "Type_53709 size mismatch");
UNITYSDK_DIAG_POP
