#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52553_METHOD_422140_OFFSET UNITYSDK_OFFSET(0x16EFF8A0)
#define TYPE_52553_METHOD_422141_OFFSET UNITYSDK_OFFSET(0x16EFF610)
#define TYPE_52553_METHOD_422142_OFFSET UNITYSDK_OFFSET(0x16EFF1E0)

namespace offsets {
struct Type_52553_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52553u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422140 = 0x16EFF8A0u;
    static constexpr ::std::uintptr_t kRva_Method_422141 = 0x16EFF610u;
    static constexpr ::std::uintptr_t kRva_Method_422142 = 0x16EFF1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52553_TypeDefinitionIndex = 52553u;
#pragma pack(push, 1)
class Type_52553 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422140 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422140 { static constexpr ::std::uintptr_t rva = 0x16EFF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422140"; using Fn = Fn_Method_422140; };
    ::System::Void Method_422140(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52553_METHOD_422140_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52553_METHOD_422140_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422141 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422141 { static constexpr ::std::uintptr_t rva = 0x16EFF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422141"; using Fn = Fn_Method_422141; };
    static ::System::Void Method_422141(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52553_METHOD_422141_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52553_METHOD_422141_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422142 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422142 { static constexpr ::std::uintptr_t rva = 0x16EFF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422142"; using Fn = Fn_Method_422142; };
    static ::System::Int32 Method_422142(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52553_METHOD_422142_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52553_METHOD_422142_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52553) == 0x10, "Type_52553 size mismatch");
UNITYSDK_DIAG_POP
