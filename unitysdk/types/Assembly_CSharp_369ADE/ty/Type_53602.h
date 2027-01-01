#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53602_METHOD_512412_OFFSET UNITYSDK_OFFSET(0x16320270)
#define TYPE_53602_METHOD_512413_OFFSET UNITYSDK_OFFSET(0x16320020)
#define TYPE_53602_METHOD_512414_OFFSET UNITYSDK_OFFSET(0x1631FC20)

namespace offsets {
struct Type_53602_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53602u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512412 = 0x16320270u;
    static constexpr ::std::uintptr_t kRva_Method_512413 = 0x16320020u;
    static constexpr ::std::uintptr_t kRva_Method_512414 = 0x1631FC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53602_TypeDefinitionIndex = 53602u;
#pragma pack(push, 1)
class Type_53602 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512412 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512412 { static constexpr ::std::uintptr_t rva = 0x16320270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512412"; using Fn = Fn_Method_512412; };
    ::System::Void Method_512412(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53602_METHOD_512412_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53602_METHOD_512412_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512413 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512413 { static constexpr ::std::uintptr_t rva = 0x16320020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512413"; using Fn = Fn_Method_512413; };
    static ::System::Void Method_512413(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53602_METHOD_512413_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53602_METHOD_512413_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512414 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512414 { static constexpr ::std::uintptr_t rva = 0x1631FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512414"; using Fn = Fn_Method_512414; };
    static ::System::Int32 Method_512414(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53602_METHOD_512414_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53602_METHOD_512414_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53602) == 0x10, "Type_53602 size mismatch");
UNITYSDK_DIAG_POP
