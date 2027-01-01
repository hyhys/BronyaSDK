#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53453_METHOD_511965_OFFSET UNITYSDK_OFFSET(0x162A1150)
#define TYPE_53453_METHOD_511966_OFFSET UNITYSDK_OFFSET(0x162A0F00)
#define TYPE_53453_METHOD_511967_OFFSET UNITYSDK_OFFSET(0x162A0B00)

namespace offsets {
struct Type_53453_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53453u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511965 = 0x162A1150u;
    static constexpr ::std::uintptr_t kRva_Method_511966 = 0x162A0F00u;
    static constexpr ::std::uintptr_t kRva_Method_511967 = 0x162A0B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53453_TypeDefinitionIndex = 53453u;
#pragma pack(push, 1)
class Type_53453 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511965 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511965 { static constexpr ::std::uintptr_t rva = 0x162A1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511965"; using Fn = Fn_Method_511965; };
    ::System::Void Method_511965(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53453_METHOD_511965_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53453_METHOD_511965_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511966 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511966 { static constexpr ::std::uintptr_t rva = 0x162A0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511966"; using Fn = Fn_Method_511966; };
    static ::System::Void Method_511966(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53453_METHOD_511966_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53453_METHOD_511966_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511967 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511967 { static constexpr ::std::uintptr_t rva = 0x162A0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511967"; using Fn = Fn_Method_511967; };
    static ::System::Int32 Method_511967(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53453_METHOD_511967_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53453_METHOD_511967_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53453) == 0x10, "Type_53453 size mismatch");
UNITYSDK_DIAG_POP
