#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53255_METHOD_511371_OFFSET UNITYSDK_OFFSET(0x162527F0)
#define TYPE_53255_METHOD_511372_OFFSET UNITYSDK_OFFSET(0x162525A0)
#define TYPE_53255_METHOD_511373_OFFSET UNITYSDK_OFFSET(0x162521A0)

namespace offsets {
struct Type_53255_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53255u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511371 = 0x162527F0u;
    static constexpr ::std::uintptr_t kRva_Method_511372 = 0x162525A0u;
    static constexpr ::std::uintptr_t kRva_Method_511373 = 0x162521A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53255_TypeDefinitionIndex = 53255u;
#pragma pack(push, 1)
class Type_53255 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511371 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511371 { static constexpr ::std::uintptr_t rva = 0x162527F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511371"; using Fn = Fn_Method_511371; };
    ::System::Void Method_511371(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53255_METHOD_511371_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53255_METHOD_511371_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511372 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511372 { static constexpr ::std::uintptr_t rva = 0x162525A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511372"; using Fn = Fn_Method_511372; };
    static ::System::Void Method_511372(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53255_METHOD_511372_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53255_METHOD_511372_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511373 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511373 { static constexpr ::std::uintptr_t rva = 0x162521A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511373"; using Fn = Fn_Method_511373; };
    static ::System::Int32 Method_511373(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53255_METHOD_511373_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53255_METHOD_511373_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53255) == 0x10, "Type_53255 size mismatch");
UNITYSDK_DIAG_POP
