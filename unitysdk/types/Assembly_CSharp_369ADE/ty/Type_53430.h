#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53430_METHOD_511896_OFFSET UNITYSDK_OFFSET(0x16297EF0)
#define TYPE_53430_METHOD_511897_OFFSET UNITYSDK_OFFSET(0x16297CA0)
#define TYPE_53430_METHOD_511898_OFFSET UNITYSDK_OFFSET(0x162978A0)

namespace offsets {
struct Type_53430_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53430u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511896 = 0x16297EF0u;
    static constexpr ::std::uintptr_t kRva_Method_511897 = 0x16297CA0u;
    static constexpr ::std::uintptr_t kRva_Method_511898 = 0x162978A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53430_TypeDefinitionIndex = 53430u;
#pragma pack(push, 1)
class Type_53430 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511896 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511896 { static constexpr ::std::uintptr_t rva = 0x16297EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511896"; using Fn = Fn_Method_511896; };
    ::System::Void Method_511896(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53430_METHOD_511896_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53430_METHOD_511896_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511897 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511897 { static constexpr ::std::uintptr_t rva = 0x16297CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511897"; using Fn = Fn_Method_511897; };
    static ::System::Void Method_511897(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53430_METHOD_511897_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53430_METHOD_511897_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511898 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511898 { static constexpr ::std::uintptr_t rva = 0x162978A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511898"; using Fn = Fn_Method_511898; };
    static ::System::Int32 Method_511898(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53430_METHOD_511898_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53430_METHOD_511898_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53430) == 0x10, "Type_53430 size mismatch");
UNITYSDK_DIAG_POP
