#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53156_METHOD_511074_OFFSET UNITYSDK_OFFSET(0x1622B460)
#define TYPE_53156_METHOD_511075_OFFSET UNITYSDK_OFFSET(0x1622B210)
#define TYPE_53156_METHOD_511076_OFFSET UNITYSDK_OFFSET(0x1622AE10)

namespace offsets {
struct Type_53156_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53156u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511074 = 0x1622B460u;
    static constexpr ::std::uintptr_t kRva_Method_511075 = 0x1622B210u;
    static constexpr ::std::uintptr_t kRva_Method_511076 = 0x1622AE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53156_TypeDefinitionIndex = 53156u;
#pragma pack(push, 1)
class Type_53156 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511074 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511074 { static constexpr ::std::uintptr_t rva = 0x1622B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511074"; using Fn = Fn_Method_511074; };
    ::System::Void Method_511074(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53156_METHOD_511074_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53156_METHOD_511074_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511075 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511075 { static constexpr ::std::uintptr_t rva = 0x1622B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511075"; using Fn = Fn_Method_511075; };
    static ::System::Void Method_511075(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53156_METHOD_511075_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53156_METHOD_511075_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511076 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511076 { static constexpr ::std::uintptr_t rva = 0x1622AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511076"; using Fn = Fn_Method_511076; };
    static ::System::Int32 Method_511076(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53156_METHOD_511076_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53156_METHOD_511076_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53156) == 0x10, "Type_53156 size mismatch");
UNITYSDK_DIAG_POP
