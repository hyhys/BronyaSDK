#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53221_METHOD_511269_OFFSET UNITYSDK_OFFSET(0x16244FF0)
#define TYPE_53221_METHOD_511270_OFFSET UNITYSDK_OFFSET(0x16244DA0)
#define TYPE_53221_METHOD_511271_OFFSET UNITYSDK_OFFSET(0x162449A0)

namespace offsets {
struct Type_53221_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53221u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511269 = 0x16244FF0u;
    static constexpr ::std::uintptr_t kRva_Method_511270 = 0x16244DA0u;
    static constexpr ::std::uintptr_t kRva_Method_511271 = 0x162449A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53221_TypeDefinitionIndex = 53221u;
#pragma pack(push, 1)
class Type_53221 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511269 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511269 { static constexpr ::std::uintptr_t rva = 0x16244FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511269"; using Fn = Fn_Method_511269; };
    ::System::Void Method_511269(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53221_METHOD_511269_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53221_METHOD_511269_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511270 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511270 { static constexpr ::std::uintptr_t rva = 0x16244DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511270"; using Fn = Fn_Method_511270; };
    static ::System::Void Method_511270(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53221_METHOD_511270_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53221_METHOD_511270_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511271 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511271 { static constexpr ::std::uintptr_t rva = 0x162449A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511271"; using Fn = Fn_Method_511271; };
    static ::System::Int32 Method_511271(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53221_METHOD_511271_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53221_METHOD_511271_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53221) == 0x10, "Type_53221 size mismatch");
UNITYSDK_DIAG_POP
