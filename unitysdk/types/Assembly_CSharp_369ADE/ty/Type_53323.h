#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53323_METHOD_511575_OFFSET UNITYSDK_OFFSET(0x1626D790)
#define TYPE_53323_METHOD_511576_OFFSET UNITYSDK_OFFSET(0x1626D540)
#define TYPE_53323_METHOD_511577_OFFSET UNITYSDK_OFFSET(0x1626D140)

namespace offsets {
struct Type_53323_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53323u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511575 = 0x1626D790u;
    static constexpr ::std::uintptr_t kRva_Method_511576 = 0x1626D540u;
    static constexpr ::std::uintptr_t kRva_Method_511577 = 0x1626D140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53323_TypeDefinitionIndex = 53323u;
#pragma pack(push, 1)
class Type_53323 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511575 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511575 { static constexpr ::std::uintptr_t rva = 0x1626D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511575"; using Fn = Fn_Method_511575; };
    ::System::Void Method_511575(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53323_METHOD_511575_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53323_METHOD_511575_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511576 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511576 { static constexpr ::std::uintptr_t rva = 0x1626D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511576"; using Fn = Fn_Method_511576; };
    static ::System::Void Method_511576(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53323_METHOD_511576_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53323_METHOD_511576_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511577 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511577 { static constexpr ::std::uintptr_t rva = 0x1626D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511577"; using Fn = Fn_Method_511577; };
    static ::System::Int32 Method_511577(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53323_METHOD_511577_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53323_METHOD_511577_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53323) == 0x10, "Type_53323 size mismatch");
UNITYSDK_DIAG_POP
