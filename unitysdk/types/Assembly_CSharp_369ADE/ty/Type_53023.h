#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53023_METHOD_510672_OFFSET UNITYSDK_OFFSET(0x161F5FC0)
#define TYPE_53023_METHOD_510673_OFFSET UNITYSDK_OFFSET(0x161F5D90)
#define TYPE_53023_METHOD_510674_OFFSET UNITYSDK_OFFSET(0x161F5990)

namespace offsets {
struct Type_53023_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53023u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510672 = 0x161F5FC0u;
    static constexpr ::std::uintptr_t kRva_Method_510673 = 0x161F5D90u;
    static constexpr ::std::uintptr_t kRva_Method_510674 = 0x161F5990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53023_TypeDefinitionIndex = 53023u;
#pragma pack(push, 1)
class Type_53023 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510672 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510672 { static constexpr ::std::uintptr_t rva = 0x161F5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510672"; using Fn = Fn_Method_510672; };
    ::System::Void Method_510672(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53023_METHOD_510672_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53023_METHOD_510672_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510673 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510673 { static constexpr ::std::uintptr_t rva = 0x161F5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510673"; using Fn = Fn_Method_510673; };
    static ::System::Void Method_510673(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53023_METHOD_510673_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53023_METHOD_510673_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510674 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510674 { static constexpr ::std::uintptr_t rva = 0x161F5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510674"; using Fn = Fn_Method_510674; };
    static ::System::Int32 Method_510674(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53023_METHOD_510674_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53023_METHOD_510674_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53023) == 0x10, "Type_53023 size mismatch");
UNITYSDK_DIAG_POP
