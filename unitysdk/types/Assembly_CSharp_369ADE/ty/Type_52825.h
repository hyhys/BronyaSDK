#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52825_METHOD_510033_OFFSET UNITYSDK_OFFSET(0x161988C0)
#define TYPE_52825_METHOD_510034_OFFSET UNITYSDK_OFFSET(0x16198690)
#define TYPE_52825_METHOD_510035_OFFSET UNITYSDK_OFFSET(0x16198290)

namespace offsets {
struct Type_52825_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52825u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510033 = 0x161988C0u;
    static constexpr ::std::uintptr_t kRva_Method_510034 = 0x16198690u;
    static constexpr ::std::uintptr_t kRva_Method_510035 = 0x16198290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52825_TypeDefinitionIndex = 52825u;
#pragma pack(push, 1)
class Type_52825 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510033 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510033 { static constexpr ::std::uintptr_t rva = 0x161988C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510033"; using Fn = Fn_Method_510033; };
    ::System::Void Method_510033(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52825_METHOD_510033_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52825_METHOD_510033_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510034 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510034 { static constexpr ::std::uintptr_t rva = 0x16198690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510034"; using Fn = Fn_Method_510034; };
    static ::System::Void Method_510034(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52825_METHOD_510034_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52825_METHOD_510034_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510035 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510035 { static constexpr ::std::uintptr_t rva = 0x16198290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510035"; using Fn = Fn_Method_510035; };
    static ::System::Int32 Method_510035(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52825_METHOD_510035_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52825_METHOD_510035_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52825) == 0x10, "Type_52825 size mismatch");
UNITYSDK_DIAG_POP
