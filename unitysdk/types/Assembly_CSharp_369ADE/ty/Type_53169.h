#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53169_METHOD_511113_OFFSET UNITYSDK_OFFSET(0x162306C0)
#define TYPE_53169_METHOD_511114_OFFSET UNITYSDK_OFFSET(0x16230470)
#define TYPE_53169_METHOD_511115_OFFSET UNITYSDK_OFFSET(0x16230070)

namespace offsets {
struct Type_53169_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53169u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511113 = 0x162306C0u;
    static constexpr ::std::uintptr_t kRva_Method_511114 = 0x16230470u;
    static constexpr ::std::uintptr_t kRva_Method_511115 = 0x16230070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53169_TypeDefinitionIndex = 53169u;
#pragma pack(push, 1)
class Type_53169 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511113 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511113 { static constexpr ::std::uintptr_t rva = 0x162306C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511113"; using Fn = Fn_Method_511113; };
    ::System::Void Method_511113(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53169_METHOD_511113_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53169_METHOD_511113_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511114 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511114 { static constexpr ::std::uintptr_t rva = 0x16230470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511114"; using Fn = Fn_Method_511114; };
    static ::System::Void Method_511114(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53169_METHOD_511114_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53169_METHOD_511114_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511115 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511115 { static constexpr ::std::uintptr_t rva = 0x16230070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511115"; using Fn = Fn_Method_511115; };
    static ::System::Int32 Method_511115(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53169_METHOD_511115_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53169_METHOD_511115_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53169) == 0x10, "Type_53169 size mismatch");
UNITYSDK_DIAG_POP
