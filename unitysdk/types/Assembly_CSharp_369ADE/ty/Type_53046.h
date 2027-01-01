#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53046_METHOD_510741_OFFSET UNITYSDK_OFFSET(0x161FF1C0)
#define TYPE_53046_METHOD_510742_OFFSET UNITYSDK_OFFSET(0x161FEF70)
#define TYPE_53046_METHOD_510743_OFFSET UNITYSDK_OFFSET(0x161FEB70)

namespace offsets {
struct Type_53046_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53046u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510741 = 0x161FF1C0u;
    static constexpr ::std::uintptr_t kRva_Method_510742 = 0x161FEF70u;
    static constexpr ::std::uintptr_t kRva_Method_510743 = 0x161FEB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53046_TypeDefinitionIndex = 53046u;
#pragma pack(push, 1)
class Type_53046 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510741 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510741 { static constexpr ::std::uintptr_t rva = 0x161FF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510741"; using Fn = Fn_Method_510741; };
    ::System::Void Method_510741(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53046_METHOD_510741_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53046_METHOD_510741_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510742 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510742 { static constexpr ::std::uintptr_t rva = 0x161FEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510742"; using Fn = Fn_Method_510742; };
    static ::System::Void Method_510742(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53046_METHOD_510742_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53046_METHOD_510742_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510743 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510743 { static constexpr ::std::uintptr_t rva = 0x161FEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510743"; using Fn = Fn_Method_510743; };
    static ::System::Int32 Method_510743(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53046_METHOD_510743_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53046_METHOD_510743_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53046) == 0x10, "Type_53046 size mismatch");
UNITYSDK_DIAG_POP
