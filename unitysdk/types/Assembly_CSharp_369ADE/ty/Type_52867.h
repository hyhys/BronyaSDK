#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52867_METHOD_510159_OFFSET UNITYSDK_OFFSET(0x161A9360)
#define TYPE_52867_METHOD_510160_OFFSET UNITYSDK_OFFSET(0x161A9110)
#define TYPE_52867_METHOD_510161_OFFSET UNITYSDK_OFFSET(0x161A8D10)

namespace offsets {
struct Type_52867_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52867u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510159 = 0x161A9360u;
    static constexpr ::std::uintptr_t kRva_Method_510160 = 0x161A9110u;
    static constexpr ::std::uintptr_t kRva_Method_510161 = 0x161A8D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52867_TypeDefinitionIndex = 52867u;
#pragma pack(push, 1)
class Type_52867 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510159 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510159 { static constexpr ::std::uintptr_t rva = 0x161A9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510159"; using Fn = Fn_Method_510159; };
    ::System::Void Method_510159(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52867_METHOD_510159_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52867_METHOD_510159_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510160 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510160 { static constexpr ::std::uintptr_t rva = 0x161A9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510160"; using Fn = Fn_Method_510160; };
    static ::System::Void Method_510160(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52867_METHOD_510160_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52867_METHOD_510160_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510161 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510161 { static constexpr ::std::uintptr_t rva = 0x161A8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510161"; using Fn = Fn_Method_510161; };
    static ::System::Int32 Method_510161(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52867_METHOD_510161_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52867_METHOD_510161_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52867) == 0x10, "Type_52867 size mismatch");
UNITYSDK_DIAG_POP
