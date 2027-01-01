#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53271_METHOD_511419_OFFSET UNITYSDK_OFFSET(0x16258D30)
#define TYPE_53271_METHOD_511420_OFFSET UNITYSDK_OFFSET(0x16258AE0)
#define TYPE_53271_METHOD_511421_OFFSET UNITYSDK_OFFSET(0x162586E0)

namespace offsets {
struct Type_53271_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53271u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511419 = 0x16258D30u;
    static constexpr ::std::uintptr_t kRva_Method_511420 = 0x16258AE0u;
    static constexpr ::std::uintptr_t kRva_Method_511421 = 0x162586E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53271_TypeDefinitionIndex = 53271u;
#pragma pack(push, 1)
class Type_53271 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511419 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511419 { static constexpr ::std::uintptr_t rva = 0x16258D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511419"; using Fn = Fn_Method_511419; };
    ::System::Void Method_511419(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53271_METHOD_511419_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53271_METHOD_511419_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511420 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511420 { static constexpr ::std::uintptr_t rva = 0x16258AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511420"; using Fn = Fn_Method_511420; };
    static ::System::Void Method_511420(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53271_METHOD_511420_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53271_METHOD_511420_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511421 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511421 { static constexpr ::std::uintptr_t rva = 0x162586E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511421"; using Fn = Fn_Method_511421; };
    static ::System::Int32 Method_511421(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53271_METHOD_511421_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53271_METHOD_511421_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53271) == 0x10, "Type_53271 size mismatch");
UNITYSDK_DIAG_POP
