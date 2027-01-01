#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53460_METHOD_511986_OFFSET UNITYSDK_OFFSET(0x162A3DD0)
#define TYPE_53460_METHOD_511987_OFFSET UNITYSDK_OFFSET(0x162A3B80)
#define TYPE_53460_METHOD_511988_OFFSET UNITYSDK_OFFSET(0x162A3780)

namespace offsets {
struct Type_53460_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53460u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511986 = 0x162A3DD0u;
    static constexpr ::std::uintptr_t kRva_Method_511987 = 0x162A3B80u;
    static constexpr ::std::uintptr_t kRva_Method_511988 = 0x162A3780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53460_TypeDefinitionIndex = 53460u;
#pragma pack(push, 1)
class Type_53460 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511986 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511986 { static constexpr ::std::uintptr_t rva = 0x162A3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511986"; using Fn = Fn_Method_511986; };
    ::System::Void Method_511986(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53460_METHOD_511986_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53460_METHOD_511986_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511987 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511987 { static constexpr ::std::uintptr_t rva = 0x162A3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511987"; using Fn = Fn_Method_511987; };
    static ::System::Void Method_511987(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53460_METHOD_511987_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53460_METHOD_511987_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511988 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511988 { static constexpr ::std::uintptr_t rva = 0x162A3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511988"; using Fn = Fn_Method_511988; };
    static ::System::Int32 Method_511988(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53460_METHOD_511988_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53460_METHOD_511988_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53460) == 0x10, "Type_53460 size mismatch");
UNITYSDK_DIAG_POP
