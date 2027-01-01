#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52961_METHOD_510486_OFFSET UNITYSDK_OFFSET(0x161DD5C0)
#define TYPE_52961_METHOD_510487_OFFSET UNITYSDK_OFFSET(0x161DD370)
#define TYPE_52961_METHOD_510488_OFFSET UNITYSDK_OFFSET(0x161DCF70)

namespace offsets {
struct Type_52961_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52961u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510486 = 0x161DD5C0u;
    static constexpr ::std::uintptr_t kRva_Method_510487 = 0x161DD370u;
    static constexpr ::std::uintptr_t kRva_Method_510488 = 0x161DCF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52961_TypeDefinitionIndex = 52961u;
#pragma pack(push, 1)
class Type_52961 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510486 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510486 { static constexpr ::std::uintptr_t rva = 0x161DD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510486"; using Fn = Fn_Method_510486; };
    ::System::Void Method_510486(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52961_METHOD_510486_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52961_METHOD_510486_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510487 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510487 { static constexpr ::std::uintptr_t rva = 0x161DD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510487"; using Fn = Fn_Method_510487; };
    static ::System::Void Method_510487(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52961_METHOD_510487_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52961_METHOD_510487_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510488 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510488 { static constexpr ::std::uintptr_t rva = 0x161DCF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510488"; using Fn = Fn_Method_510488; };
    static ::System::Int32 Method_510488(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52961_METHOD_510488_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52961_METHOD_510488_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52961) == 0x10, "Type_52961 size mismatch");
UNITYSDK_DIAG_POP
