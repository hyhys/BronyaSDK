#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53076_METHOD_510831_OFFSET UNITYSDK_OFFSET(0x1620A9E0)
#define TYPE_53076_METHOD_510832_OFFSET UNITYSDK_OFFSET(0x1620A790)
#define TYPE_53076_METHOD_510833_OFFSET UNITYSDK_OFFSET(0x1620A390)

namespace offsets {
struct Type_53076_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53076u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510831 = 0x1620A9E0u;
    static constexpr ::std::uintptr_t kRva_Method_510832 = 0x1620A790u;
    static constexpr ::std::uintptr_t kRva_Method_510833 = 0x1620A390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53076_TypeDefinitionIndex = 53076u;
#pragma pack(push, 1)
class Type_53076 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510831 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510831 { static constexpr ::std::uintptr_t rva = 0x1620A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510831"; using Fn = Fn_Method_510831; };
    ::System::Void Method_510831(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53076_METHOD_510831_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53076_METHOD_510831_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510832 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510832 { static constexpr ::std::uintptr_t rva = 0x1620A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510832"; using Fn = Fn_Method_510832; };
    static ::System::Void Method_510832(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53076_METHOD_510832_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53076_METHOD_510832_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510833 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510833 { static constexpr ::std::uintptr_t rva = 0x1620A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510833"; using Fn = Fn_Method_510833; };
    static ::System::Int32 Method_510833(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53076_METHOD_510833_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53076_METHOD_510833_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53076) == 0x10, "Type_53076 size mismatch");
UNITYSDK_DIAG_POP
