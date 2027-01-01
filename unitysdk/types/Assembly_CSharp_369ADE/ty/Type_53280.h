#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53280_METHOD_511446_OFFSET UNITYSDK_OFFSET(0x1625C610)
#define TYPE_53280_METHOD_511447_OFFSET UNITYSDK_OFFSET(0x1625C3C0)
#define TYPE_53280_METHOD_511448_OFFSET UNITYSDK_OFFSET(0x1625BFC0)

namespace offsets {
struct Type_53280_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53280u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511446 = 0x1625C610u;
    static constexpr ::std::uintptr_t kRva_Method_511447 = 0x1625C3C0u;
    static constexpr ::std::uintptr_t kRva_Method_511448 = 0x1625BFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53280_TypeDefinitionIndex = 53280u;
#pragma pack(push, 1)
class Type_53280 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511446 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511446 { static constexpr ::std::uintptr_t rva = 0x1625C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511446"; using Fn = Fn_Method_511446; };
    ::System::Void Method_511446(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53280_METHOD_511446_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53280_METHOD_511446_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511447 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511447 { static constexpr ::std::uintptr_t rva = 0x1625C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511447"; using Fn = Fn_Method_511447; };
    static ::System::Void Method_511447(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53280_METHOD_511447_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53280_METHOD_511447_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511448 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511448 { static constexpr ::std::uintptr_t rva = 0x1625BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511448"; using Fn = Fn_Method_511448; };
    static ::System::Int32 Method_511448(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53280_METHOD_511448_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53280_METHOD_511448_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53280) == 0x10, "Type_53280 size mismatch");
UNITYSDK_DIAG_POP
