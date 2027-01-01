#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53731_METHOD_512799_OFFSET UNITYSDK_OFFSET(0x163533D0)
#define TYPE_53731_METHOD_512800_OFFSET UNITYSDK_OFFSET(0x16353180)
#define TYPE_53731_METHOD_512801_OFFSET UNITYSDK_OFFSET(0x16352D80)

namespace offsets {
struct Type_53731_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53731u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512799 = 0x163533D0u;
    static constexpr ::std::uintptr_t kRva_Method_512800 = 0x16353180u;
    static constexpr ::std::uintptr_t kRva_Method_512801 = 0x16352D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53731_TypeDefinitionIndex = 53731u;
#pragma pack(push, 1)
class Type_53731 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512799 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512799 { static constexpr ::std::uintptr_t rva = 0x163533D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512799"; using Fn = Fn_Method_512799; };
    ::System::Void Method_512799(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53731_METHOD_512799_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53731_METHOD_512799_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512800 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512800 { static constexpr ::std::uintptr_t rva = 0x16353180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512800"; using Fn = Fn_Method_512800; };
    static ::System::Void Method_512800(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53731_METHOD_512800_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53731_METHOD_512800_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512801 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512801 { static constexpr ::std::uintptr_t rva = 0x16352D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512801"; using Fn = Fn_Method_512801; };
    static ::System::Int32 Method_512801(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53731_METHOD_512801_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53731_METHOD_512801_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53731) == 0x10, "Type_53731 size mismatch");
UNITYSDK_DIAG_POP
