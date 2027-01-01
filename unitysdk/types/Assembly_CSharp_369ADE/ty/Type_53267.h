#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53267_METHOD_511407_OFFSET UNITYSDK_OFFSET(0x162573D0)
#define TYPE_53267_METHOD_511408_OFFSET UNITYSDK_OFFSET(0x16257180)
#define TYPE_53267_METHOD_511409_OFFSET UNITYSDK_OFFSET(0x16256D80)

namespace offsets {
struct Type_53267_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53267u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511407 = 0x162573D0u;
    static constexpr ::std::uintptr_t kRva_Method_511408 = 0x16257180u;
    static constexpr ::std::uintptr_t kRva_Method_511409 = 0x16256D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53267_TypeDefinitionIndex = 53267u;
#pragma pack(push, 1)
class Type_53267 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511407 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511407 { static constexpr ::std::uintptr_t rva = 0x162573D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511407"; using Fn = Fn_Method_511407; };
    ::System::Void Method_511407(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53267_METHOD_511407_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53267_METHOD_511407_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511408 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511408 { static constexpr ::std::uintptr_t rva = 0x16257180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511408"; using Fn = Fn_Method_511408; };
    static ::System::Void Method_511408(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53267_METHOD_511408_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53267_METHOD_511408_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511409 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511409 { static constexpr ::std::uintptr_t rva = 0x16256D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511409"; using Fn = Fn_Method_511409; };
    static ::System::Int32 Method_511409(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53267_METHOD_511409_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53267_METHOD_511409_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53267) == 0x10, "Type_53267 size mismatch");
UNITYSDK_DIAG_POP
