#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53448_METHOD_511950_OFFSET UNITYSDK_OFFSET(0x1629F170)
#define TYPE_53448_METHOD_511951_OFFSET UNITYSDK_OFFSET(0x1629EF20)
#define TYPE_53448_METHOD_511952_OFFSET UNITYSDK_OFFSET(0x1629EB20)

namespace offsets {
struct Type_53448_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53448u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511950 = 0x1629F170u;
    static constexpr ::std::uintptr_t kRva_Method_511951 = 0x1629EF20u;
    static constexpr ::std::uintptr_t kRva_Method_511952 = 0x1629EB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53448_TypeDefinitionIndex = 53448u;
#pragma pack(push, 1)
class Type_53448 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511950 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511950 { static constexpr ::std::uintptr_t rva = 0x1629F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511950"; using Fn = Fn_Method_511950; };
    ::System::Void Method_511950(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53448_METHOD_511950_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53448_METHOD_511950_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511951 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511951 { static constexpr ::std::uintptr_t rva = 0x1629EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511951"; using Fn = Fn_Method_511951; };
    static ::System::Void Method_511951(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53448_METHOD_511951_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53448_METHOD_511951_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511952 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511952 { static constexpr ::std::uintptr_t rva = 0x1629EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511952"; using Fn = Fn_Method_511952; };
    static ::System::Int32 Method_511952(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53448_METHOD_511952_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53448_METHOD_511952_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53448) == 0x10, "Type_53448 size mismatch");
UNITYSDK_DIAG_POP
