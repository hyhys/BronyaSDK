#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52933_METHOD_510357_OFFSET UNITYSDK_OFFSET(0x161C37A0)
#define TYPE_52933_METHOD_510358_OFFSET UNITYSDK_OFFSET(0x161C3550)
#define TYPE_52933_METHOD_510359_OFFSET UNITYSDK_OFFSET(0x161C3150)

namespace offsets {
struct Type_52933_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52933u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510357 = 0x161C37A0u;
    static constexpr ::std::uintptr_t kRva_Method_510358 = 0x161C3550u;
    static constexpr ::std::uintptr_t kRva_Method_510359 = 0x161C3150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52933_TypeDefinitionIndex = 52933u;
#pragma pack(push, 1)
class Type_52933 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510357 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510357 { static constexpr ::std::uintptr_t rva = 0x161C37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510357"; using Fn = Fn_Method_510357; };
    ::System::Void Method_510357(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52933_METHOD_510357_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52933_METHOD_510357_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510358 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510358 { static constexpr ::std::uintptr_t rva = 0x161C3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510358"; using Fn = Fn_Method_510358; };
    static ::System::Void Method_510358(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52933_METHOD_510358_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52933_METHOD_510358_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510359 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510359 { static constexpr ::std::uintptr_t rva = 0x161C3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510359"; using Fn = Fn_Method_510359; };
    static ::System::Int32 Method_510359(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52933_METHOD_510359_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52933_METHOD_510359_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52933) == 0x10, "Type_52933 size mismatch");
UNITYSDK_DIAG_POP
