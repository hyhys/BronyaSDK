#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53428_METHOD_511890_OFFSET UNITYSDK_OFFSET(0x16297230)
#define TYPE_53428_METHOD_511891_OFFSET UNITYSDK_OFFSET(0x16297000)
#define TYPE_53428_METHOD_511892_OFFSET UNITYSDK_OFFSET(0x16296C00)

namespace offsets {
struct Type_53428_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53428u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511890 = 0x16297230u;
    static constexpr ::std::uintptr_t kRva_Method_511891 = 0x16297000u;
    static constexpr ::std::uintptr_t kRva_Method_511892 = 0x16296C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53428_TypeDefinitionIndex = 53428u;
#pragma pack(push, 1)
class Type_53428 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511890 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511890 { static constexpr ::std::uintptr_t rva = 0x16297230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511890"; using Fn = Fn_Method_511890; };
    ::System::Void Method_511890(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53428_METHOD_511890_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53428_METHOD_511890_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511891 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511891 { static constexpr ::std::uintptr_t rva = 0x16297000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511891"; using Fn = Fn_Method_511891; };
    static ::System::Void Method_511891(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53428_METHOD_511891_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53428_METHOD_511891_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511892 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511892 { static constexpr ::std::uintptr_t rva = 0x16296C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511892"; using Fn = Fn_Method_511892; };
    static ::System::Int32 Method_511892(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53428_METHOD_511892_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53428_METHOD_511892_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53428) == 0x10, "Type_53428 size mismatch");
UNITYSDK_DIAG_POP
