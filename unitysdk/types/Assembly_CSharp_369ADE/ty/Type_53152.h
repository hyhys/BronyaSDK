#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53152_METHOD_511062_OFFSET UNITYSDK_OFFSET(0x16229AE0)
#define TYPE_53152_METHOD_511063_OFFSET UNITYSDK_OFFSET(0x16229890)
#define TYPE_53152_METHOD_511064_OFFSET UNITYSDK_OFFSET(0x16229490)

namespace offsets {
struct Type_53152_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53152u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511062 = 0x16229AE0u;
    static constexpr ::std::uintptr_t kRva_Method_511063 = 0x16229890u;
    static constexpr ::std::uintptr_t kRva_Method_511064 = 0x16229490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53152_TypeDefinitionIndex = 53152u;
#pragma pack(push, 1)
class Type_53152 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511062 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511062 { static constexpr ::std::uintptr_t rva = 0x16229AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511062"; using Fn = Fn_Method_511062; };
    ::System::Void Method_511062(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53152_METHOD_511062_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53152_METHOD_511062_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511063 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511063 { static constexpr ::std::uintptr_t rva = 0x16229890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511063"; using Fn = Fn_Method_511063; };
    static ::System::Void Method_511063(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53152_METHOD_511063_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53152_METHOD_511063_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511064 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511064 { static constexpr ::std::uintptr_t rva = 0x16229490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511064"; using Fn = Fn_Method_511064; };
    static ::System::Int32 Method_511064(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53152_METHOD_511064_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53152_METHOD_511064_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53152) == 0x10, "Type_53152 size mismatch");
UNITYSDK_DIAG_POP
