#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53555_METHOD_512271_OFFSET UNITYSDK_OFFSET(0x162C99C0)
#define TYPE_53555_METHOD_512272_OFFSET UNITYSDK_OFFSET(0x162C9790)
#define TYPE_53555_METHOD_512273_OFFSET UNITYSDK_OFFSET(0x162C9390)

namespace offsets {
struct Type_53555_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53555u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512271 = 0x162C99C0u;
    static constexpr ::std::uintptr_t kRva_Method_512272 = 0x162C9790u;
    static constexpr ::std::uintptr_t kRva_Method_512273 = 0x162C9390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53555_TypeDefinitionIndex = 53555u;
#pragma pack(push, 1)
class Type_53555 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512271 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512271 { static constexpr ::std::uintptr_t rva = 0x162C99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512271"; using Fn = Fn_Method_512271; };
    ::System::Void Method_512271(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53555_METHOD_512271_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53555_METHOD_512271_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512272 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512272 { static constexpr ::std::uintptr_t rva = 0x162C9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512272"; using Fn = Fn_Method_512272; };
    static ::System::Void Method_512272(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53555_METHOD_512272_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53555_METHOD_512272_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512273 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512273 { static constexpr ::std::uintptr_t rva = 0x162C9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512273"; using Fn = Fn_Method_512273; };
    static ::System::Int32 Method_512273(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53555_METHOD_512273_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53555_METHOD_512273_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53555) == 0x10, "Type_53555 size mismatch");
UNITYSDK_DIAG_POP
