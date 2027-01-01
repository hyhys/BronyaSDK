#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53403_METHOD_511815_OFFSET UNITYSDK_OFFSET(0x1628D3D0)
#define TYPE_53403_METHOD_511816_OFFSET UNITYSDK_OFFSET(0x1628D180)
#define TYPE_53403_METHOD_511817_OFFSET UNITYSDK_OFFSET(0x1628CD80)

namespace offsets {
struct Type_53403_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53403u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511815 = 0x1628D3D0u;
    static constexpr ::std::uintptr_t kRva_Method_511816 = 0x1628D180u;
    static constexpr ::std::uintptr_t kRva_Method_511817 = 0x1628CD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53403_TypeDefinitionIndex = 53403u;
#pragma pack(push, 1)
class Type_53403 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511815 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511815 { static constexpr ::std::uintptr_t rva = 0x1628D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511815"; using Fn = Fn_Method_511815; };
    ::System::Void Method_511815(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53403_METHOD_511815_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53403_METHOD_511815_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511816 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511816 { static constexpr ::std::uintptr_t rva = 0x1628D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511816"; using Fn = Fn_Method_511816; };
    static ::System::Void Method_511816(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53403_METHOD_511816_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53403_METHOD_511816_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511817 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511817 { static constexpr ::std::uintptr_t rva = 0x1628CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511817"; using Fn = Fn_Method_511817; };
    static ::System::Int32 Method_511817(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53403_METHOD_511817_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53403_METHOD_511817_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53403) == 0x10, "Type_53403 size mismatch");
UNITYSDK_DIAG_POP
