#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53070_METHOD_510813_OFFSET UNITYSDK_OFFSET(0x16208A00)
#define TYPE_53070_METHOD_510814_OFFSET UNITYSDK_OFFSET(0x162087B0)
#define TYPE_53070_METHOD_510815_OFFSET UNITYSDK_OFFSET(0x162083B0)

namespace offsets {
struct Type_53070_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53070u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510813 = 0x16208A00u;
    static constexpr ::std::uintptr_t kRva_Method_510814 = 0x162087B0u;
    static constexpr ::std::uintptr_t kRva_Method_510815 = 0x162083B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53070_TypeDefinitionIndex = 53070u;
#pragma pack(push, 1)
class Type_53070 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510813 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510813 { static constexpr ::std::uintptr_t rva = 0x16208A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510813"; using Fn = Fn_Method_510813; };
    ::System::Void Method_510813(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53070_METHOD_510813_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53070_METHOD_510813_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510814 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510814 { static constexpr ::std::uintptr_t rva = 0x162087B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510814"; using Fn = Fn_Method_510814; };
    static ::System::Void Method_510814(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53070_METHOD_510814_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53070_METHOD_510814_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510815 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510815 { static constexpr ::std::uintptr_t rva = 0x162083B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510815"; using Fn = Fn_Method_510815; };
    static ::System::Int32 Method_510815(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53070_METHOD_510815_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53070_METHOD_510815_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53070) == 0x10, "Type_53070 size mismatch");
UNITYSDK_DIAG_POP
