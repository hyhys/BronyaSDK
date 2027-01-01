#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53415_METHOD_511851_OFFSET UNITYSDK_OFFSET(0x16292010)
#define TYPE_53415_METHOD_511852_OFFSET UNITYSDK_OFFSET(0x16291DC0)
#define TYPE_53415_METHOD_511853_OFFSET UNITYSDK_OFFSET(0x162919C0)

namespace offsets {
struct Type_53415_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53415u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511851 = 0x16292010u;
    static constexpr ::std::uintptr_t kRva_Method_511852 = 0x16291DC0u;
    static constexpr ::std::uintptr_t kRva_Method_511853 = 0x162919C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53415_TypeDefinitionIndex = 53415u;
#pragma pack(push, 1)
class Type_53415 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511851 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511851 { static constexpr ::std::uintptr_t rva = 0x16292010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511851"; using Fn = Fn_Method_511851; };
    ::System::Void Method_511851(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53415_METHOD_511851_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53415_METHOD_511851_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511852 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511852 { static constexpr ::std::uintptr_t rva = 0x16291DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511852"; using Fn = Fn_Method_511852; };
    static ::System::Void Method_511852(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53415_METHOD_511852_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53415_METHOD_511852_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511853 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511853 { static constexpr ::std::uintptr_t rva = 0x162919C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511853"; using Fn = Fn_Method_511853; };
    static ::System::Int32 Method_511853(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53415_METHOD_511853_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53415_METHOD_511853_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53415) == 0x10, "Type_53415 size mismatch");
UNITYSDK_DIAG_POP
