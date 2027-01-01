#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53063_METHOD_510792_OFFSET UNITYSDK_OFFSET(0x16205700)
#define TYPE_53063_METHOD_510793_OFFSET UNITYSDK_OFFSET(0x162054B0)
#define TYPE_53063_METHOD_510794_OFFSET UNITYSDK_OFFSET(0x162050B0)

namespace offsets {
struct Type_53063_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53063u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510792 = 0x16205700u;
    static constexpr ::std::uintptr_t kRva_Method_510793 = 0x162054B0u;
    static constexpr ::std::uintptr_t kRva_Method_510794 = 0x162050B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53063_TypeDefinitionIndex = 53063u;
#pragma pack(push, 1)
class Type_53063 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510792 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510792 { static constexpr ::std::uintptr_t rva = 0x16205700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510792"; using Fn = Fn_Method_510792; };
    ::System::Void Method_510792(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53063_METHOD_510792_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53063_METHOD_510792_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510793 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510793 { static constexpr ::std::uintptr_t rva = 0x162054B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510793"; using Fn = Fn_Method_510793; };
    static ::System::Void Method_510793(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53063_METHOD_510793_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53063_METHOD_510793_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510794 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510794 { static constexpr ::std::uintptr_t rva = 0x162050B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510794"; using Fn = Fn_Method_510794; };
    static ::System::Int32 Method_510794(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53063_METHOD_510794_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53063_METHOD_510794_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53063) == 0x10, "Type_53063 size mismatch");
UNITYSDK_DIAG_POP
