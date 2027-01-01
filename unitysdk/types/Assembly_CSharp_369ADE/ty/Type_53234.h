#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53234_METHOD_511308_OFFSET UNITYSDK_OFFSET(0x1624A2B0)
#define TYPE_53234_METHOD_511309_OFFSET UNITYSDK_OFFSET(0x1624A060)
#define TYPE_53234_METHOD_511310_OFFSET UNITYSDK_OFFSET(0x16249C60)

namespace offsets {
struct Type_53234_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53234u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511308 = 0x1624A2B0u;
    static constexpr ::std::uintptr_t kRva_Method_511309 = 0x1624A060u;
    static constexpr ::std::uintptr_t kRva_Method_511310 = 0x16249C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53234_TypeDefinitionIndex = 53234u;
#pragma pack(push, 1)
class Type_53234 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511308 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511308 { static constexpr ::std::uintptr_t rva = 0x1624A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511308"; using Fn = Fn_Method_511308; };
    ::System::Void Method_511308(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53234_METHOD_511308_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53234_METHOD_511308_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511309 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511309 { static constexpr ::std::uintptr_t rva = 0x1624A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511309"; using Fn = Fn_Method_511309; };
    static ::System::Void Method_511309(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53234_METHOD_511309_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53234_METHOD_511309_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511310 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511310 { static constexpr ::std::uintptr_t rva = 0x16249C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511310"; using Fn = Fn_Method_511310; };
    static ::System::Int32 Method_511310(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53234_METHOD_511310_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53234_METHOD_511310_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53234) == 0x10, "Type_53234 size mismatch");
UNITYSDK_DIAG_POP
