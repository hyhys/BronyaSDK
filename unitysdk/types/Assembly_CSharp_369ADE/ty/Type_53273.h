#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53273_METHOD_511425_OFFSET UNITYSDK_OFFSET(0x162599F0)
#define TYPE_53273_METHOD_511426_OFFSET UNITYSDK_OFFSET(0x162597A0)
#define TYPE_53273_METHOD_511427_OFFSET UNITYSDK_OFFSET(0x162593A0)

namespace offsets {
struct Type_53273_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511425 = 0x162599F0u;
    static constexpr ::std::uintptr_t kRva_Method_511426 = 0x162597A0u;
    static constexpr ::std::uintptr_t kRva_Method_511427 = 0x162593A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53273_TypeDefinitionIndex = 53273u;
#pragma pack(push, 1)
class Type_53273 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511425 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511425 { static constexpr ::std::uintptr_t rva = 0x162599F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511425"; using Fn = Fn_Method_511425; };
    ::System::Void Method_511425(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53273_METHOD_511425_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53273_METHOD_511425_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511426 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511426 { static constexpr ::std::uintptr_t rva = 0x162597A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511426"; using Fn = Fn_Method_511426; };
    static ::System::Void Method_511426(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53273_METHOD_511426_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53273_METHOD_511426_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511427 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511427 { static constexpr ::std::uintptr_t rva = 0x162593A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511427"; using Fn = Fn_Method_511427; };
    static ::System::Int32 Method_511427(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53273_METHOD_511427_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53273_METHOD_511427_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53273) == 0x10, "Type_53273 size mismatch");
UNITYSDK_DIAG_POP
