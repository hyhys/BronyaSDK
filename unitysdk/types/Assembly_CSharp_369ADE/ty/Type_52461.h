#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52461_METHOD_401608_OFFSET UNITYSDK_OFFSET(0x16177AA0)
#define TYPE_52461_METHOD_401609_OFFSET UNITYSDK_OFFSET(0x16177870)
#define TYPE_52461_METHOD_401610_OFFSET UNITYSDK_OFFSET(0x16177470)

namespace offsets {
struct Type_52461_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52461u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_401608 = 0x16177AA0u;
    static constexpr ::std::uintptr_t kRva_Method_401609 = 0x16177870u;
    static constexpr ::std::uintptr_t kRva_Method_401610 = 0x16177470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52461_TypeDefinitionIndex = 52461u;
#pragma pack(push, 1)
class Type_52461 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_401608 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_401608 { static constexpr ::std::uintptr_t rva = 0x16177AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_401608"; using Fn = Fn_Method_401608; };
    ::System::Void Method_401608(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52461_METHOD_401608_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52461_METHOD_401608_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_401609 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_401609 { static constexpr ::std::uintptr_t rva = 0x16177870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_401609"; using Fn = Fn_Method_401609; };
    static ::System::Void Method_401609(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52461_METHOD_401609_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52461_METHOD_401609_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_401610 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_401610 { static constexpr ::std::uintptr_t rva = 0x16177470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_401610"; using Fn = Fn_Method_401610; };
    static ::System::Int32 Method_401610(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52461_METHOD_401610_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52461_METHOD_401610_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52461) == 0x10, "Type_52461 size mismatch");
UNITYSDK_DIAG_POP
