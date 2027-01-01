#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52862_METHOD_510144_OFFSET UNITYSDK_OFFSET(0x161A73A0)
#define TYPE_52862_METHOD_510145_OFFSET UNITYSDK_OFFSET(0x161A7170)
#define TYPE_52862_METHOD_510146_OFFSET UNITYSDK_OFFSET(0x161A6D70)

namespace offsets {
struct Type_52862_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52862u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510144 = 0x161A73A0u;
    static constexpr ::std::uintptr_t kRva_Method_510145 = 0x161A7170u;
    static constexpr ::std::uintptr_t kRva_Method_510146 = 0x161A6D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52862_TypeDefinitionIndex = 52862u;
#pragma pack(push, 1)
class Type_52862 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510144 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510144 { static constexpr ::std::uintptr_t rva = 0x161A73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510144"; using Fn = Fn_Method_510144; };
    ::System::Void Method_510144(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52862_METHOD_510144_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52862_METHOD_510144_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510145 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510145 { static constexpr ::std::uintptr_t rva = 0x161A7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510145"; using Fn = Fn_Method_510145; };
    static ::System::Void Method_510145(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52862_METHOD_510145_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52862_METHOD_510145_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510146 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510146 { static constexpr ::std::uintptr_t rva = 0x161A6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510146"; using Fn = Fn_Method_510146; };
    static ::System::Int32 Method_510146(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52862_METHOD_510146_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52862_METHOD_510146_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52862) == 0x10, "Type_52862 size mismatch");
UNITYSDK_DIAG_POP
