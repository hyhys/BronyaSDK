#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53231_METHOD_511299_OFFSET UNITYSDK_OFFSET(0x16248F90)
#define TYPE_53231_METHOD_511300_OFFSET UNITYSDK_OFFSET(0x16248D40)
#define TYPE_53231_METHOD_511301_OFFSET UNITYSDK_OFFSET(0x16248940)

namespace offsets {
struct Type_53231_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511299 = 0x16248F90u;
    static constexpr ::std::uintptr_t kRva_Method_511300 = 0x16248D40u;
    static constexpr ::std::uintptr_t kRva_Method_511301 = 0x16248940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53231_TypeDefinitionIndex = 53231u;
#pragma pack(push, 1)
class Type_53231 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511299 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511299 { static constexpr ::std::uintptr_t rva = 0x16248F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511299"; using Fn = Fn_Method_511299; };
    ::System::Void Method_511299(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53231_METHOD_511299_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53231_METHOD_511299_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511300 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511300 { static constexpr ::std::uintptr_t rva = 0x16248D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511300"; using Fn = Fn_Method_511300; };
    static ::System::Void Method_511300(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53231_METHOD_511300_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53231_METHOD_511300_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511301 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511301 { static constexpr ::std::uintptr_t rva = 0x16248940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511301"; using Fn = Fn_Method_511301; };
    static ::System::Int32 Method_511301(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53231_METHOD_511301_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53231_METHOD_511301_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53231) == 0x10, "Type_53231 size mismatch");
UNITYSDK_DIAG_POP
