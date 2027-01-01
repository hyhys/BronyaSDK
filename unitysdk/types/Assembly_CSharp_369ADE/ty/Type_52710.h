#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52710_METHOD_467832_OFFSET UNITYSDK_OFFSET(0xCEB5DF0)
#define TYPE_52710_METHOD_467833_OFFSET UNITYSDK_OFFSET(0xCEB5B60)
#define TYPE_52710_METHOD_467834_OFFSET UNITYSDK_OFFSET(0xCEB5730)

namespace offsets {
struct Type_52710_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52710u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467832 = 0xCEB5DF0u;
    static constexpr ::std::uintptr_t kRva_Method_467833 = 0xCEB5B60u;
    static constexpr ::std::uintptr_t kRva_Method_467834 = 0xCEB5730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52710_TypeDefinitionIndex = 52710u;
#pragma pack(push, 1)
class Type_52710 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467832 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467832 { static constexpr ::std::uintptr_t rva = 0xCEB5DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467832"; using Fn = Fn_Method_467832; };
    ::System::Void Method_467832(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52710_METHOD_467832_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52710_METHOD_467832_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467833 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467833 { static constexpr ::std::uintptr_t rva = 0xCEB5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467833"; using Fn = Fn_Method_467833; };
    static ::System::Void Method_467833(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52710_METHOD_467833_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52710_METHOD_467833_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467834 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467834 { static constexpr ::std::uintptr_t rva = 0xCEB5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467834"; using Fn = Fn_Method_467834; };
    static ::System::Int32 Method_467834(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52710_METHOD_467834_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52710_METHOD_467834_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52710) == 0x10, "Type_52710 size mismatch");
UNITYSDK_DIAG_POP
