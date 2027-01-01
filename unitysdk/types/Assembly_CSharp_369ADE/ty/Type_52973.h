#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52973_METHOD_510522_OFFSET UNITYSDK_OFFSET(0x161E21E0)
#define TYPE_52973_METHOD_510523_OFFSET UNITYSDK_OFFSET(0x161E1F90)
#define TYPE_52973_METHOD_510524_OFFSET UNITYSDK_OFFSET(0x161E1B90)

namespace offsets {
struct Type_52973_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52973u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510522 = 0x161E21E0u;
    static constexpr ::std::uintptr_t kRva_Method_510523 = 0x161E1F90u;
    static constexpr ::std::uintptr_t kRva_Method_510524 = 0x161E1B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52973_TypeDefinitionIndex = 52973u;
#pragma pack(push, 1)
class Type_52973 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510522 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510522 { static constexpr ::std::uintptr_t rva = 0x161E21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510522"; using Fn = Fn_Method_510522; };
    ::System::Void Method_510522(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52973_METHOD_510522_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52973_METHOD_510522_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510523 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510523 { static constexpr ::std::uintptr_t rva = 0x161E1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510523"; using Fn = Fn_Method_510523; };
    static ::System::Void Method_510523(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52973_METHOD_510523_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52973_METHOD_510523_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510524 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510524 { static constexpr ::std::uintptr_t rva = 0x161E1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510524"; using Fn = Fn_Method_510524; };
    static ::System::Int32 Method_510524(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52973_METHOD_510524_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52973_METHOD_510524_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52973) == 0x10, "Type_52973 size mismatch");
UNITYSDK_DIAG_POP
