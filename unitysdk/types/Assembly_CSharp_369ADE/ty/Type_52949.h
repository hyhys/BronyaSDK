#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52949_METHOD_510405_OFFSET UNITYSDK_OFFSET(0x161C9DA0)
#define TYPE_52949_METHOD_510406_OFFSET UNITYSDK_OFFSET(0x161C9B50)
#define TYPE_52949_METHOD_510407_OFFSET UNITYSDK_OFFSET(0x161C9750)

namespace offsets {
struct Type_52949_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52949u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510405 = 0x161C9DA0u;
    static constexpr ::std::uintptr_t kRva_Method_510406 = 0x161C9B50u;
    static constexpr ::std::uintptr_t kRva_Method_510407 = 0x161C9750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52949_TypeDefinitionIndex = 52949u;
#pragma pack(push, 1)
class Type_52949 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510405 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510405 { static constexpr ::std::uintptr_t rva = 0x161C9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510405"; using Fn = Fn_Method_510405; };
    ::System::Void Method_510405(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52949_METHOD_510405_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52949_METHOD_510405_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510406 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510406 { static constexpr ::std::uintptr_t rva = 0x161C9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510406"; using Fn = Fn_Method_510406; };
    static ::System::Void Method_510406(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52949_METHOD_510406_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52949_METHOD_510406_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510407 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510407 { static constexpr ::std::uintptr_t rva = 0x161C9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510407"; using Fn = Fn_Method_510407; };
    static ::System::Int32 Method_510407(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52949_METHOD_510407_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52949_METHOD_510407_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52949) == 0x10, "Type_52949 size mismatch");
UNITYSDK_DIAG_POP
