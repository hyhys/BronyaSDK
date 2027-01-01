#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53307_METHOD_511527_OFFSET UNITYSDK_OFFSET(0x16267190)
#define TYPE_53307_METHOD_511528_OFFSET UNITYSDK_OFFSET(0x16266F40)
#define TYPE_53307_METHOD_511529_OFFSET UNITYSDK_OFFSET(0x16266B40)

namespace offsets {
struct Type_53307_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53307u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511527 = 0x16267190u;
    static constexpr ::std::uintptr_t kRva_Method_511528 = 0x16266F40u;
    static constexpr ::std::uintptr_t kRva_Method_511529 = 0x16266B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53307_TypeDefinitionIndex = 53307u;
#pragma pack(push, 1)
class Type_53307 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511527 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511527 { static constexpr ::std::uintptr_t rva = 0x16267190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511527"; using Fn = Fn_Method_511527; };
    ::System::Void Method_511527(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53307_METHOD_511527_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53307_METHOD_511527_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511528 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511528 { static constexpr ::std::uintptr_t rva = 0x16266F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511528"; using Fn = Fn_Method_511528; };
    static ::System::Void Method_511528(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53307_METHOD_511528_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53307_METHOD_511528_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511529 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511529 { static constexpr ::std::uintptr_t rva = 0x16266B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511529"; using Fn = Fn_Method_511529; };
    static ::System::Int32 Method_511529(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53307_METHOD_511529_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53307_METHOD_511529_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53307) == 0x10, "Type_53307 size mismatch");
UNITYSDK_DIAG_POP
