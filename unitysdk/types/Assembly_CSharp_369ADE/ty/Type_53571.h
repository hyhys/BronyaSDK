#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53571_METHOD_512319_OFFSET UNITYSDK_OFFSET(0x16313DB0)
#define TYPE_53571_METHOD_512320_OFFSET UNITYSDK_OFFSET(0x16313B60)
#define TYPE_53571_METHOD_512321_OFFSET UNITYSDK_OFFSET(0x16313760)

namespace offsets {
struct Type_53571_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53571u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512319 = 0x16313DB0u;
    static constexpr ::std::uintptr_t kRva_Method_512320 = 0x16313B60u;
    static constexpr ::std::uintptr_t kRva_Method_512321 = 0x16313760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53571_TypeDefinitionIndex = 53571u;
#pragma pack(push, 1)
class Type_53571 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512319 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512319 { static constexpr ::std::uintptr_t rva = 0x16313DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512319"; using Fn = Fn_Method_512319; };
    ::System::Void Method_512319(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53571_METHOD_512319_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53571_METHOD_512319_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512320 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512320 { static constexpr ::std::uintptr_t rva = 0x16313B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512320"; using Fn = Fn_Method_512320; };
    static ::System::Void Method_512320(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53571_METHOD_512320_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53571_METHOD_512320_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512321 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512321 { static constexpr ::std::uintptr_t rva = 0x16313760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512321"; using Fn = Fn_Method_512321; };
    static ::System::Int32 Method_512321(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53571_METHOD_512321_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53571_METHOD_512321_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53571) == 0x10, "Type_53571 size mismatch");
UNITYSDK_DIAG_POP
