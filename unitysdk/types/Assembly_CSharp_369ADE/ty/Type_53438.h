#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53438_METHOD_511920_OFFSET UNITYSDK_OFFSET(0x1629B1D0)
#define TYPE_53438_METHOD_511921_OFFSET UNITYSDK_OFFSET(0x1629AFA0)
#define TYPE_53438_METHOD_511922_OFFSET UNITYSDK_OFFSET(0x1629ABA0)

namespace offsets {
struct Type_53438_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53438u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511920 = 0x1629B1D0u;
    static constexpr ::std::uintptr_t kRva_Method_511921 = 0x1629AFA0u;
    static constexpr ::std::uintptr_t kRva_Method_511922 = 0x1629ABA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53438_TypeDefinitionIndex = 53438u;
#pragma pack(push, 1)
class Type_53438 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511920 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511920 { static constexpr ::std::uintptr_t rva = 0x1629B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511920"; using Fn = Fn_Method_511920; };
    ::System::Void Method_511920(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53438_METHOD_511920_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53438_METHOD_511920_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511921 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511921 { static constexpr ::std::uintptr_t rva = 0x1629AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511921"; using Fn = Fn_Method_511921; };
    static ::System::Void Method_511921(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53438_METHOD_511921_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53438_METHOD_511921_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511922 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511922 { static constexpr ::std::uintptr_t rva = 0x1629ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511922"; using Fn = Fn_Method_511922; };
    static ::System::Int32 Method_511922(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53438_METHOD_511922_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53438_METHOD_511922_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53438) == 0x10, "Type_53438 size mismatch");
UNITYSDK_DIAG_POP
