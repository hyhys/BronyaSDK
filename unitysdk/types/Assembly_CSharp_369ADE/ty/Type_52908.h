#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52908_METHOD_510282_OFFSET UNITYSDK_OFFSET(0x161B9880)
#define TYPE_52908_METHOD_510283_OFFSET UNITYSDK_OFFSET(0x161B9630)
#define TYPE_52908_METHOD_510284_OFFSET UNITYSDK_OFFSET(0x161B9230)

namespace offsets {
struct Type_52908_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52908u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510282 = 0x161B9880u;
    static constexpr ::std::uintptr_t kRva_Method_510283 = 0x161B9630u;
    static constexpr ::std::uintptr_t kRva_Method_510284 = 0x161B9230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52908_TypeDefinitionIndex = 52908u;
#pragma pack(push, 1)
class Type_52908 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510282 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510282 { static constexpr ::std::uintptr_t rva = 0x161B9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510282"; using Fn = Fn_Method_510282; };
    ::System::Void Method_510282(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52908_METHOD_510282_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52908_METHOD_510282_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510283 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510283 { static constexpr ::std::uintptr_t rva = 0x161B9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510283"; using Fn = Fn_Method_510283; };
    static ::System::Void Method_510283(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52908_METHOD_510283_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52908_METHOD_510283_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510284 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510284 { static constexpr ::std::uintptr_t rva = 0x161B9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510284"; using Fn = Fn_Method_510284; };
    static ::System::Int32 Method_510284(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52908_METHOD_510284_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52908_METHOD_510284_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52908) == 0x10, "Type_52908 size mismatch");
UNITYSDK_DIAG_POP
