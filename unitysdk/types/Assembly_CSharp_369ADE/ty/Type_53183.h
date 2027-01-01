#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53183_METHOD_511155_OFFSET UNITYSDK_OFFSET(0x16235FA0)
#define TYPE_53183_METHOD_511156_OFFSET UNITYSDK_OFFSET(0x16235D50)
#define TYPE_53183_METHOD_511157_OFFSET UNITYSDK_OFFSET(0x16235950)

namespace offsets {
struct Type_53183_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53183u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511155 = 0x16235FA0u;
    static constexpr ::std::uintptr_t kRva_Method_511156 = 0x16235D50u;
    static constexpr ::std::uintptr_t kRva_Method_511157 = 0x16235950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53183_TypeDefinitionIndex = 53183u;
#pragma pack(push, 1)
class Type_53183 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511155 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511155 { static constexpr ::std::uintptr_t rva = 0x16235FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511155"; using Fn = Fn_Method_511155; };
    ::System::Void Method_511155(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53183_METHOD_511155_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53183_METHOD_511155_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511156 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511156 { static constexpr ::std::uintptr_t rva = 0x16235D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511156"; using Fn = Fn_Method_511156; };
    static ::System::Void Method_511156(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53183_METHOD_511156_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53183_METHOD_511156_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511157 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511157 { static constexpr ::std::uintptr_t rva = 0x16235950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511157"; using Fn = Fn_Method_511157; };
    static ::System::Int32 Method_511157(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53183_METHOD_511157_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53183_METHOD_511157_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53183) == 0x10, "Type_53183 size mismatch");
UNITYSDK_DIAG_POP
