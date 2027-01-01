#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53769_METHOD_512913_OFFSET UNITYSDK_OFFSET(0x16362510)
#define TYPE_53769_METHOD_512914_OFFSET UNITYSDK_OFFSET(0x163622C0)
#define TYPE_53769_METHOD_512915_OFFSET UNITYSDK_OFFSET(0x16361EC0)

namespace offsets {
struct Type_53769_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53769u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512913 = 0x16362510u;
    static constexpr ::std::uintptr_t kRva_Method_512914 = 0x163622C0u;
    static constexpr ::std::uintptr_t kRva_Method_512915 = 0x16361EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53769_TypeDefinitionIndex = 53769u;
#pragma pack(push, 1)
class Type_53769 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512913 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512913 { static constexpr ::std::uintptr_t rva = 0x16362510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512913"; using Fn = Fn_Method_512913; };
    ::System::Void Method_512913(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53769_METHOD_512913_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53769_METHOD_512913_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512914 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512914 { static constexpr ::std::uintptr_t rva = 0x163622C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512914"; using Fn = Fn_Method_512914; };
    static ::System::Void Method_512914(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53769_METHOD_512914_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53769_METHOD_512914_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512915 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512915 { static constexpr ::std::uintptr_t rva = 0x16361EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512915"; using Fn = Fn_Method_512915; };
    static ::System::Int32 Method_512915(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53769_METHOD_512915_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53769_METHOD_512915_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53769) == 0x10, "Type_53769 size mismatch");
UNITYSDK_DIAG_POP
