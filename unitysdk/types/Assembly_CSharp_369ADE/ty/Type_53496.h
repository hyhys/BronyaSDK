#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53496_METHOD_512094_OFFSET UNITYSDK_OFFSET(0x162B2290)
#define TYPE_53496_METHOD_512095_OFFSET UNITYSDK_OFFSET(0x162B2060)
#define TYPE_53496_METHOD_512096_OFFSET UNITYSDK_OFFSET(0x162B1C60)

namespace offsets {
struct Type_53496_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53496u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512094 = 0x162B2290u;
    static constexpr ::std::uintptr_t kRva_Method_512095 = 0x162B2060u;
    static constexpr ::std::uintptr_t kRva_Method_512096 = 0x162B1C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53496_TypeDefinitionIndex = 53496u;
#pragma pack(push, 1)
class Type_53496 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512094 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512094 { static constexpr ::std::uintptr_t rva = 0x162B2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512094"; using Fn = Fn_Method_512094; };
    ::System::Void Method_512094(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53496_METHOD_512094_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53496_METHOD_512094_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512095 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512095 { static constexpr ::std::uintptr_t rva = 0x162B2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512095"; using Fn = Fn_Method_512095; };
    static ::System::Void Method_512095(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53496_METHOD_512095_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53496_METHOD_512095_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512096 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512096 { static constexpr ::std::uintptr_t rva = 0x162B1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512096"; using Fn = Fn_Method_512096; };
    static ::System::Int32 Method_512096(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53496_METHOD_512096_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53496_METHOD_512096_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53496) == 0x10, "Type_53496 size mismatch");
UNITYSDK_DIAG_POP
