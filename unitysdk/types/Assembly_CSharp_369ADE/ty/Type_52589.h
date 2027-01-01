#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52589_METHOD_422248_OFFSET UNITYSDK_OFFSET(0x16F90460)
#define TYPE_52589_METHOD_422249_OFFSET UNITYSDK_OFFSET(0x16F901D0)
#define TYPE_52589_METHOD_422250_OFFSET UNITYSDK_OFFSET(0x16F8FDA0)

namespace offsets {
struct Type_52589_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52589u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422248 = 0x16F90460u;
    static constexpr ::std::uintptr_t kRva_Method_422249 = 0x16F901D0u;
    static constexpr ::std::uintptr_t kRva_Method_422250 = 0x16F8FDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52589_TypeDefinitionIndex = 52589u;
#pragma pack(push, 1)
class Type_52589 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422248 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422248 { static constexpr ::std::uintptr_t rva = 0x16F90460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422248"; using Fn = Fn_Method_422248; };
    ::System::Void Method_422248(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52589_METHOD_422248_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52589_METHOD_422248_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422249 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422249 { static constexpr ::std::uintptr_t rva = 0x16F901D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422249"; using Fn = Fn_Method_422249; };
    static ::System::Void Method_422249(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52589_METHOD_422249_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52589_METHOD_422249_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422250 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422250 { static constexpr ::std::uintptr_t rva = 0x16F8FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422250"; using Fn = Fn_Method_422250; };
    static ::System::Int32 Method_422250(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52589_METHOD_422250_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52589_METHOD_422250_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52589) == 0x10, "Type_52589 size mismatch");
UNITYSDK_DIAG_POP
