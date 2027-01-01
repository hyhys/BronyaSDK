#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53406_METHOD_511824_OFFSET UNITYSDK_OFFSET(0x1628E6D0)
#define TYPE_53406_METHOD_511825_OFFSET UNITYSDK_OFFSET(0x1628E4A0)
#define TYPE_53406_METHOD_511826_OFFSET UNITYSDK_OFFSET(0x1628E0A0)

namespace offsets {
struct Type_53406_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53406u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511824 = 0x1628E6D0u;
    static constexpr ::std::uintptr_t kRva_Method_511825 = 0x1628E4A0u;
    static constexpr ::std::uintptr_t kRva_Method_511826 = 0x1628E0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53406_TypeDefinitionIndex = 53406u;
#pragma pack(push, 1)
class Type_53406 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511824 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511824 { static constexpr ::std::uintptr_t rva = 0x1628E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511824"; using Fn = Fn_Method_511824; };
    ::System::Void Method_511824(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53406_METHOD_511824_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53406_METHOD_511824_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511825 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511825 { static constexpr ::std::uintptr_t rva = 0x1628E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511825"; using Fn = Fn_Method_511825; };
    static ::System::Void Method_511825(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53406_METHOD_511825_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53406_METHOD_511825_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511826 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511826 { static constexpr ::std::uintptr_t rva = 0x1628E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511826"; using Fn = Fn_Method_511826; };
    static ::System::Int32 Method_511826(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53406_METHOD_511826_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53406_METHOD_511826_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53406) == 0x10, "Type_53406 size mismatch");
UNITYSDK_DIAG_POP
