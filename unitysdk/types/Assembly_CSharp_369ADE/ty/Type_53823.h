#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53823_METHOD_513091_OFFSET UNITYSDK_OFFSET(0x1637E5F0)
#define TYPE_53823_METHOD_513092_OFFSET UNITYSDK_OFFSET(0x1637E3A0)
#define TYPE_53823_METHOD_513093_OFFSET UNITYSDK_OFFSET(0x1637DFA0)

namespace offsets {
struct Type_53823_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53823u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513091 = 0x1637E5F0u;
    static constexpr ::std::uintptr_t kRva_Method_513092 = 0x1637E3A0u;
    static constexpr ::std::uintptr_t kRva_Method_513093 = 0x1637DFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53823_TypeDefinitionIndex = 53823u;
#pragma pack(push, 1)
class Type_53823 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513091 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513091 { static constexpr ::std::uintptr_t rva = 0x1637E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513091"; using Fn = Fn_Method_513091; };
    ::System::Void Method_513091(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53823_METHOD_513091_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53823_METHOD_513091_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513092 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513092 { static constexpr ::std::uintptr_t rva = 0x1637E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513092"; using Fn = Fn_Method_513092; };
    static ::System::Void Method_513092(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53823_METHOD_513092_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53823_METHOD_513092_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513093 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513093 { static constexpr ::std::uintptr_t rva = 0x1637DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513093"; using Fn = Fn_Method_513093; };
    static ::System::Int32 Method_513093(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53823_METHOD_513093_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53823_METHOD_513093_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53823) == 0x10, "Type_53823 size mismatch");
UNITYSDK_DIAG_POP
