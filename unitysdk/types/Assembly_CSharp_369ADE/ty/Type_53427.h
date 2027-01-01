#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53427_METHOD_511887_OFFSET UNITYSDK_OFFSET(0x16296BF0)
#define TYPE_53427_METHOD_511888_OFFSET UNITYSDK_OFFSET(0x162969C0)
#define TYPE_53427_METHOD_511889_OFFSET UNITYSDK_OFFSET(0x162965C0)

namespace offsets {
struct Type_53427_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53427u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511887 = 0x16296BF0u;
    static constexpr ::std::uintptr_t kRva_Method_511888 = 0x162969C0u;
    static constexpr ::std::uintptr_t kRva_Method_511889 = 0x162965C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53427_TypeDefinitionIndex = 53427u;
#pragma pack(push, 1)
class Type_53427 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511887 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511887 { static constexpr ::std::uintptr_t rva = 0x16296BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511887"; using Fn = Fn_Method_511887; };
    ::System::Void Method_511887(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53427_METHOD_511887_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53427_METHOD_511887_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511888 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511888 { static constexpr ::std::uintptr_t rva = 0x162969C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511888"; using Fn = Fn_Method_511888; };
    static ::System::Void Method_511888(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53427_METHOD_511888_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53427_METHOD_511888_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511889 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511889 { static constexpr ::std::uintptr_t rva = 0x162965C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511889"; using Fn = Fn_Method_511889; };
    static ::System::Int32 Method_511889(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53427_METHOD_511889_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53427_METHOD_511889_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53427) == 0x10, "Type_53427 size mismatch");
UNITYSDK_DIAG_POP
