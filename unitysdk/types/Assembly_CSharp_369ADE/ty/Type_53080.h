#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53080_METHOD_510843_OFFSET UNITYSDK_OFFSET(0x1620C340)
#define TYPE_53080_METHOD_510844_OFFSET UNITYSDK_OFFSET(0x1620C0F0)
#define TYPE_53080_METHOD_510845_OFFSET UNITYSDK_OFFSET(0x1620BCF0)

namespace offsets {
struct Type_53080_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53080u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510843 = 0x1620C340u;
    static constexpr ::std::uintptr_t kRva_Method_510844 = 0x1620C0F0u;
    static constexpr ::std::uintptr_t kRva_Method_510845 = 0x1620BCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53080_TypeDefinitionIndex = 53080u;
#pragma pack(push, 1)
class Type_53080 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510843 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510843 { static constexpr ::std::uintptr_t rva = 0x1620C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510843"; using Fn = Fn_Method_510843; };
    ::System::Void Method_510843(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53080_METHOD_510843_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53080_METHOD_510843_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510844 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510844 { static constexpr ::std::uintptr_t rva = 0x1620C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510844"; using Fn = Fn_Method_510844; };
    static ::System::Void Method_510844(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53080_METHOD_510844_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53080_METHOD_510844_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510845 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510845 { static constexpr ::std::uintptr_t rva = 0x1620BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510845"; using Fn = Fn_Method_510845; };
    static ::System::Int32 Method_510845(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53080_METHOD_510845_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53080_METHOD_510845_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53080) == 0x10, "Type_53080 size mismatch");
UNITYSDK_DIAG_POP
