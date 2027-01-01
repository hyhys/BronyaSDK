#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53643_METHOD_512535_OFFSET UNITYSDK_OFFSET(0x16330650)
#define TYPE_53643_METHOD_512536_OFFSET UNITYSDK_OFFSET(0x16330420)
#define TYPE_53643_METHOD_512537_OFFSET UNITYSDK_OFFSET(0x16330020)

namespace offsets {
struct Type_53643_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53643u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512535 = 0x16330650u;
    static constexpr ::std::uintptr_t kRva_Method_512536 = 0x16330420u;
    static constexpr ::std::uintptr_t kRva_Method_512537 = 0x16330020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53643_TypeDefinitionIndex = 53643u;
#pragma pack(push, 1)
class Type_53643 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512535 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512535 { static constexpr ::std::uintptr_t rva = 0x16330650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512535"; using Fn = Fn_Method_512535; };
    ::System::Void Method_512535(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53643_METHOD_512535_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53643_METHOD_512535_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512536 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512536 { static constexpr ::std::uintptr_t rva = 0x16330420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512536"; using Fn = Fn_Method_512536; };
    static ::System::Void Method_512536(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53643_METHOD_512536_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53643_METHOD_512536_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512537 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512537 { static constexpr ::std::uintptr_t rva = 0x16330020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512537"; using Fn = Fn_Method_512537; };
    static ::System::Int32 Method_512537(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53643_METHOD_512537_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53643_METHOD_512537_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53643) == 0x10, "Type_53643 size mismatch");
UNITYSDK_DIAG_POP
