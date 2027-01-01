#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53291_METHOD_511479_OFFSET UNITYSDK_OFFSET(0x16260B90)
#define TYPE_53291_METHOD_511480_OFFSET UNITYSDK_OFFSET(0x16260960)
#define TYPE_53291_METHOD_511481_OFFSET UNITYSDK_OFFSET(0x16260560)

namespace offsets {
struct Type_53291_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53291u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511479 = 0x16260B90u;
    static constexpr ::std::uintptr_t kRva_Method_511480 = 0x16260960u;
    static constexpr ::std::uintptr_t kRva_Method_511481 = 0x16260560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53291_TypeDefinitionIndex = 53291u;
#pragma pack(push, 1)
class Type_53291 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511479 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511479 { static constexpr ::std::uintptr_t rva = 0x16260B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511479"; using Fn = Fn_Method_511479; };
    ::System::Void Method_511479(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53291_METHOD_511479_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53291_METHOD_511479_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511480 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511480 { static constexpr ::std::uintptr_t rva = 0x16260960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511480"; using Fn = Fn_Method_511480; };
    static ::System::Void Method_511480(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53291_METHOD_511480_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53291_METHOD_511480_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511481 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511481 { static constexpr ::std::uintptr_t rva = 0x16260560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511481"; using Fn = Fn_Method_511481; };
    static ::System::Int32 Method_511481(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53291_METHOD_511481_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53291_METHOD_511481_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53291) == 0x10, "Type_53291 size mismatch");
UNITYSDK_DIAG_POP
