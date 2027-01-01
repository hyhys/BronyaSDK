#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52832_METHOD_510054_OFFSET UNITYSDK_OFFSET(0x1619B4E0)
#define TYPE_52832_METHOD_510055_OFFSET UNITYSDK_OFFSET(0x1619B290)
#define TYPE_52832_METHOD_510056_OFFSET UNITYSDK_OFFSET(0x1619AE90)

namespace offsets {
struct Type_52832_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52832u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510054 = 0x1619B4E0u;
    static constexpr ::std::uintptr_t kRva_Method_510055 = 0x1619B290u;
    static constexpr ::std::uintptr_t kRva_Method_510056 = 0x1619AE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52832_TypeDefinitionIndex = 52832u;
#pragma pack(push, 1)
class Type_52832 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510054 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510054 { static constexpr ::std::uintptr_t rva = 0x1619B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510054"; using Fn = Fn_Method_510054; };
    ::System::Void Method_510054(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52832_METHOD_510054_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52832_METHOD_510054_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510055 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510055 { static constexpr ::std::uintptr_t rva = 0x1619B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510055"; using Fn = Fn_Method_510055; };
    static ::System::Void Method_510055(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52832_METHOD_510055_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52832_METHOD_510055_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510056 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510056 { static constexpr ::std::uintptr_t rva = 0x1619AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510056"; using Fn = Fn_Method_510056; };
    static ::System::Int32 Method_510056(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52832_METHOD_510056_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52832_METHOD_510056_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52832) == 0x10, "Type_52832 size mismatch");
UNITYSDK_DIAG_POP
