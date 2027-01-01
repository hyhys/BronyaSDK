#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53511_METHOD_512139_OFFSET UNITYSDK_OFFSET(0x162B81A0)
#define TYPE_53511_METHOD_512140_OFFSET UNITYSDK_OFFSET(0x162B7F50)
#define TYPE_53511_METHOD_512141_OFFSET UNITYSDK_OFFSET(0x162B7B50)

namespace offsets {
struct Type_53511_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53511u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512139 = 0x162B81A0u;
    static constexpr ::std::uintptr_t kRva_Method_512140 = 0x162B7F50u;
    static constexpr ::std::uintptr_t kRva_Method_512141 = 0x162B7B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53511_TypeDefinitionIndex = 53511u;
#pragma pack(push, 1)
class Type_53511 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512139 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512139 { static constexpr ::std::uintptr_t rva = 0x162B81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512139"; using Fn = Fn_Method_512139; };
    ::System::Void Method_512139(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53511_METHOD_512139_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53511_METHOD_512139_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512140 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512140 { static constexpr ::std::uintptr_t rva = 0x162B7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512140"; using Fn = Fn_Method_512140; };
    static ::System::Void Method_512140(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53511_METHOD_512140_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53511_METHOD_512140_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512141 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512141 { static constexpr ::std::uintptr_t rva = 0x162B7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512141"; using Fn = Fn_Method_512141; };
    static ::System::Int32 Method_512141(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53511_METHOD_512141_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53511_METHOD_512141_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53511) == 0x10, "Type_53511 size mismatch");
UNITYSDK_DIAG_POP
