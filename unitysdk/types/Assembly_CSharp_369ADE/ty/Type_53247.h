#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53247_METHOD_511347_OFFSET UNITYSDK_OFFSET(0x1624F510)
#define TYPE_53247_METHOD_511348_OFFSET UNITYSDK_OFFSET(0x1624F2E0)
#define TYPE_53247_METHOD_511349_OFFSET UNITYSDK_OFFSET(0x1624EEE0)

namespace offsets {
struct Type_53247_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53247u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511347 = 0x1624F510u;
    static constexpr ::std::uintptr_t kRva_Method_511348 = 0x1624F2E0u;
    static constexpr ::std::uintptr_t kRva_Method_511349 = 0x1624EEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53247_TypeDefinitionIndex = 53247u;
#pragma pack(push, 1)
class Type_53247 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511347 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511347 { static constexpr ::std::uintptr_t rva = 0x1624F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511347"; using Fn = Fn_Method_511347; };
    ::System::Void Method_511347(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53247_METHOD_511347_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53247_METHOD_511347_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511348 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511348 { static constexpr ::std::uintptr_t rva = 0x1624F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511348"; using Fn = Fn_Method_511348; };
    static ::System::Void Method_511348(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53247_METHOD_511348_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53247_METHOD_511348_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511349 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511349 { static constexpr ::std::uintptr_t rva = 0x1624EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511349"; using Fn = Fn_Method_511349; };
    static ::System::Int32 Method_511349(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53247_METHOD_511349_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53247_METHOD_511349_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53247) == 0x10, "Type_53247 size mismatch");
UNITYSDK_DIAG_POP
