#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53813_METHOD_513061_OFFSET UNITYSDK_OFFSET(0x1637A6B0)
#define TYPE_53813_METHOD_513062_OFFSET UNITYSDK_OFFSET(0x1637A460)
#define TYPE_53813_METHOD_513063_OFFSET UNITYSDK_OFFSET(0x1637A060)

namespace offsets {
struct Type_53813_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53813u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513061 = 0x1637A6B0u;
    static constexpr ::std::uintptr_t kRva_Method_513062 = 0x1637A460u;
    static constexpr ::std::uintptr_t kRva_Method_513063 = 0x1637A060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53813_TypeDefinitionIndex = 53813u;
#pragma pack(push, 1)
class Type_53813 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513061 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513061 { static constexpr ::std::uintptr_t rva = 0x1637A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513061"; using Fn = Fn_Method_513061; };
    ::System::Void Method_513061(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53813_METHOD_513061_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53813_METHOD_513061_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513062 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513062 { static constexpr ::std::uintptr_t rva = 0x1637A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513062"; using Fn = Fn_Method_513062; };
    static ::System::Void Method_513062(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53813_METHOD_513062_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53813_METHOD_513062_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513063 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513063 { static constexpr ::std::uintptr_t rva = 0x1637A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513063"; using Fn = Fn_Method_513063; };
    static ::System::Int32 Method_513063(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53813_METHOD_513063_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53813_METHOD_513063_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53813) == 0x10, "Type_53813 size mismatch");
UNITYSDK_DIAG_POP
