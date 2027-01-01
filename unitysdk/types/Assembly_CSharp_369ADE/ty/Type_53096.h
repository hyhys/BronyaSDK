#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53096_METHOD_510894_OFFSET UNITYSDK_OFFSET(0x162137C0)
#define TYPE_53096_METHOD_510895_OFFSET UNITYSDK_OFFSET(0x16213570)
#define TYPE_53096_METHOD_510896_OFFSET UNITYSDK_OFFSET(0x16213170)

namespace offsets {
struct Type_53096_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510894 = 0x162137C0u;
    static constexpr ::std::uintptr_t kRva_Method_510895 = 0x16213570u;
    static constexpr ::std::uintptr_t kRva_Method_510896 = 0x16213170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53096_TypeDefinitionIndex = 53096u;
#pragma pack(push, 1)
class Type_53096 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510894 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510894 { static constexpr ::std::uintptr_t rva = 0x162137C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510894"; using Fn = Fn_Method_510894; };
    ::System::Void Method_510894(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53096_METHOD_510894_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53096_METHOD_510894_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510895 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510895 { static constexpr ::std::uintptr_t rva = 0x16213570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510895"; using Fn = Fn_Method_510895; };
    static ::System::Void Method_510895(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53096_METHOD_510895_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53096_METHOD_510895_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510896 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510896 { static constexpr ::std::uintptr_t rva = 0x16213170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510896"; using Fn = Fn_Method_510896; };
    static ::System::Int32 Method_510896(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53096_METHOD_510896_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53096_METHOD_510896_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53096) == 0x10, "Type_53096 size mismatch");
UNITYSDK_DIAG_POP
