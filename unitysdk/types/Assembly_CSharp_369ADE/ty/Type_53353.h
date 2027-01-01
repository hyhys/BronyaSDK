#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53353_METHOD_511665_OFFSET UNITYSDK_OFFSET(0x16279650)
#define TYPE_53353_METHOD_511666_OFFSET UNITYSDK_OFFSET(0x16279400)
#define TYPE_53353_METHOD_511667_OFFSET UNITYSDK_OFFSET(0x16279000)

namespace offsets {
struct Type_53353_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53353u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511665 = 0x16279650u;
    static constexpr ::std::uintptr_t kRva_Method_511666 = 0x16279400u;
    static constexpr ::std::uintptr_t kRva_Method_511667 = 0x16279000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53353_TypeDefinitionIndex = 53353u;
#pragma pack(push, 1)
class Type_53353 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511665 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511665 { static constexpr ::std::uintptr_t rva = 0x16279650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511665"; using Fn = Fn_Method_511665; };
    ::System::Void Method_511665(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53353_METHOD_511665_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53353_METHOD_511665_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511666 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511666 { static constexpr ::std::uintptr_t rva = 0x16279400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511666"; using Fn = Fn_Method_511666; };
    static ::System::Void Method_511666(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53353_METHOD_511666_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53353_METHOD_511666_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511667 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511667 { static constexpr ::std::uintptr_t rva = 0x16279000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511667"; using Fn = Fn_Method_511667; };
    static ::System::Int32 Method_511667(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53353_METHOD_511667_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53353_METHOD_511667_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53353) == 0x10, "Type_53353 size mismatch");
UNITYSDK_DIAG_POP
