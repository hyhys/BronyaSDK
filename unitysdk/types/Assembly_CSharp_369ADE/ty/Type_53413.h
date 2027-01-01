#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53413_METHOD_511845_OFFSET UNITYSDK_OFFSET(0x16291350)
#define TYPE_53413_METHOD_511846_OFFSET UNITYSDK_OFFSET(0x16291100)
#define TYPE_53413_METHOD_511847_OFFSET UNITYSDK_OFFSET(0x16290D00)

namespace offsets {
struct Type_53413_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53413u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511845 = 0x16291350u;
    static constexpr ::std::uintptr_t kRva_Method_511846 = 0x16291100u;
    static constexpr ::std::uintptr_t kRva_Method_511847 = 0x16290D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53413_TypeDefinitionIndex = 53413u;
#pragma pack(push, 1)
class Type_53413 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511845 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511845 { static constexpr ::std::uintptr_t rva = 0x16291350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511845"; using Fn = Fn_Method_511845; };
    ::System::Void Method_511845(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53413_METHOD_511845_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53413_METHOD_511845_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511846 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511846 { static constexpr ::std::uintptr_t rva = 0x16291100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511846"; using Fn = Fn_Method_511846; };
    static ::System::Void Method_511846(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53413_METHOD_511846_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53413_METHOD_511846_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511847 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511847 { static constexpr ::std::uintptr_t rva = 0x16290D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511847"; using Fn = Fn_Method_511847; };
    static ::System::Int32 Method_511847(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53413_METHOD_511847_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53413_METHOD_511847_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53413) == 0x10, "Type_53413 size mismatch");
UNITYSDK_DIAG_POP
