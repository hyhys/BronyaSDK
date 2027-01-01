#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53163_METHOD_511095_OFFSET UNITYSDK_OFFSET(0x1622E0A0)
#define TYPE_53163_METHOD_511096_OFFSET UNITYSDK_OFFSET(0x1622DE50)
#define TYPE_53163_METHOD_511097_OFFSET UNITYSDK_OFFSET(0x1622DA50)

namespace offsets {
struct Type_53163_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511095 = 0x1622E0A0u;
    static constexpr ::std::uintptr_t kRva_Method_511096 = 0x1622DE50u;
    static constexpr ::std::uintptr_t kRva_Method_511097 = 0x1622DA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53163_TypeDefinitionIndex = 53163u;
#pragma pack(push, 1)
class Type_53163 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511095 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511095 { static constexpr ::std::uintptr_t rva = 0x1622E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511095"; using Fn = Fn_Method_511095; };
    ::System::Void Method_511095(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53163_METHOD_511095_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53163_METHOD_511095_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511096 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511096 { static constexpr ::std::uintptr_t rva = 0x1622DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511096"; using Fn = Fn_Method_511096; };
    static ::System::Void Method_511096(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53163_METHOD_511096_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53163_METHOD_511096_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511097 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511097 { static constexpr ::std::uintptr_t rva = 0x1622DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511097"; using Fn = Fn_Method_511097; };
    static ::System::Int32 Method_511097(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53163_METHOD_511097_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53163_METHOD_511097_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53163) == 0x10, "Type_53163 size mismatch");
UNITYSDK_DIAG_POP
