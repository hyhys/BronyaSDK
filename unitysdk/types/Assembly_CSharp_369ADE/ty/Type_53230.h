#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53230_METHOD_511296_OFFSET UNITYSDK_OFFSET(0x16248930)
#define TYPE_53230_METHOD_511297_OFFSET UNITYSDK_OFFSET(0x162486E0)
#define TYPE_53230_METHOD_511298_OFFSET UNITYSDK_OFFSET(0x162482E0)

namespace offsets {
struct Type_53230_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53230u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511296 = 0x16248930u;
    static constexpr ::std::uintptr_t kRva_Method_511297 = 0x162486E0u;
    static constexpr ::std::uintptr_t kRva_Method_511298 = 0x162482E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53230_TypeDefinitionIndex = 53230u;
#pragma pack(push, 1)
class Type_53230 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511296 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511296 { static constexpr ::std::uintptr_t rva = 0x16248930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511296"; using Fn = Fn_Method_511296; };
    ::System::Void Method_511296(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53230_METHOD_511296_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53230_METHOD_511296_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511297 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511297 { static constexpr ::std::uintptr_t rva = 0x162486E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511297"; using Fn = Fn_Method_511297; };
    static ::System::Void Method_511297(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53230_METHOD_511297_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53230_METHOD_511297_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511298 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511298 { static constexpr ::std::uintptr_t rva = 0x162482E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511298"; using Fn = Fn_Method_511298; };
    static ::System::Int32 Method_511298(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53230_METHOD_511298_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53230_METHOD_511298_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53230) == 0x10, "Type_53230 size mismatch");
UNITYSDK_DIAG_POP
