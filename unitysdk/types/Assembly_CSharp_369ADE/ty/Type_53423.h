#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53423_METHOD_511875_OFFSET UNITYSDK_OFFSET(0x162952F0)
#define TYPE_53423_METHOD_511876_OFFSET UNITYSDK_OFFSET(0x162950A0)
#define TYPE_53423_METHOD_511877_OFFSET UNITYSDK_OFFSET(0x16294CA0)

namespace offsets {
struct Type_53423_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53423u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511875 = 0x162952F0u;
    static constexpr ::std::uintptr_t kRva_Method_511876 = 0x162950A0u;
    static constexpr ::std::uintptr_t kRva_Method_511877 = 0x16294CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53423_TypeDefinitionIndex = 53423u;
#pragma pack(push, 1)
class Type_53423 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511875 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511875 { static constexpr ::std::uintptr_t rva = 0x162952F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511875"; using Fn = Fn_Method_511875; };
    ::System::Void Method_511875(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53423_METHOD_511875_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53423_METHOD_511875_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511876 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511876 { static constexpr ::std::uintptr_t rva = 0x162950A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511876"; using Fn = Fn_Method_511876; };
    static ::System::Void Method_511876(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53423_METHOD_511876_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53423_METHOD_511876_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511877 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511877 { static constexpr ::std::uintptr_t rva = 0x16294CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511877"; using Fn = Fn_Method_511877; };
    static ::System::Int32 Method_511877(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53423_METHOD_511877_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53423_METHOD_511877_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53423) == 0x10, "Type_53423 size mismatch");
UNITYSDK_DIAG_POP
