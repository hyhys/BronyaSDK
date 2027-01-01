#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52456_METHOD_395893_OFFSET UNITYSDK_OFFSET(0x161767E0)
#define TYPE_52456_METHOD_395894_OFFSET UNITYSDK_OFFSET(0x161765B0)
#define TYPE_52456_METHOD_395895_OFFSET UNITYSDK_OFFSET(0x161761B0)

namespace offsets {
struct Type_52456_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52456u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_395893 = 0x161767E0u;
    static constexpr ::std::uintptr_t kRva_Method_395894 = 0x161765B0u;
    static constexpr ::std::uintptr_t kRva_Method_395895 = 0x161761B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52456_TypeDefinitionIndex = 52456u;
#pragma pack(push, 1)
class Type_52456 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_395893 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_395893 { static constexpr ::std::uintptr_t rva = 0x161767E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395893"; using Fn = Fn_Method_395893; };
    ::System::Void Method_395893(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52456_METHOD_395893_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52456_METHOD_395893_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_395894 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_395894 { static constexpr ::std::uintptr_t rva = 0x161765B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395894"; using Fn = Fn_Method_395894; };
    static ::System::Void Method_395894(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52456_METHOD_395894_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52456_METHOD_395894_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_395895 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_395895 { static constexpr ::std::uintptr_t rva = 0x161761B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395895"; using Fn = Fn_Method_395895; };
    static ::System::Int32 Method_395895(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52456_METHOD_395895_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52456_METHOD_395895_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52456) == 0x10, "Type_52456 size mismatch");
UNITYSDK_DIAG_POP
