#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52494_METHOD_421963_OFFSET UNITYSDK_OFFSET(0xF5AD730)
#define TYPE_52494_METHOD_421964_OFFSET UNITYSDK_OFFSET(0xF5AD4A0)
#define TYPE_52494_METHOD_421965_OFFSET UNITYSDK_OFFSET(0xF5AD070)

namespace offsets {
struct Type_52494_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52494u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421963 = 0xF5AD730u;
    static constexpr ::std::uintptr_t kRva_Method_421964 = 0xF5AD4A0u;
    static constexpr ::std::uintptr_t kRva_Method_421965 = 0xF5AD070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52494_TypeDefinitionIndex = 52494u;
#pragma pack(push, 1)
class Type_52494 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421963 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421963 { static constexpr ::std::uintptr_t rva = 0xF5AD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421963"; using Fn = Fn_Method_421963; };
    ::System::Void Method_421963(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52494_METHOD_421963_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52494_METHOD_421963_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421964 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421964 { static constexpr ::std::uintptr_t rva = 0xF5AD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421964"; using Fn = Fn_Method_421964; };
    static ::System::Void Method_421964(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52494_METHOD_421964_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52494_METHOD_421964_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421965 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421965 { static constexpr ::std::uintptr_t rva = 0xF5AD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421965"; using Fn = Fn_Method_421965; };
    static ::System::Int32 Method_421965(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52494_METHOD_421965_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52494_METHOD_421965_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52494) == 0x10, "Type_52494 size mismatch");
UNITYSDK_DIAG_POP
