#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53869_METHOD_513229_OFFSET UNITYSDK_OFFSET(0x163906D0)
#define TYPE_53869_METHOD_513230_OFFSET UNITYSDK_OFFSET(0x16390480)
#define TYPE_53869_METHOD_513231_OFFSET UNITYSDK_OFFSET(0x16390080)

namespace offsets {
struct Type_53869_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53869u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513229 = 0x163906D0u;
    static constexpr ::std::uintptr_t kRva_Method_513230 = 0x16390480u;
    static constexpr ::std::uintptr_t kRva_Method_513231 = 0x16390080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53869_TypeDefinitionIndex = 53869u;
#pragma pack(push, 1)
class Type_53869 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513229 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513229 { static constexpr ::std::uintptr_t rva = 0x163906D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513229"; using Fn = Fn_Method_513229; };
    ::System::Void Method_513229(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53869_METHOD_513229_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53869_METHOD_513229_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513230 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513230 { static constexpr ::std::uintptr_t rva = 0x16390480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513230"; using Fn = Fn_Method_513230; };
    static ::System::Void Method_513230(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53869_METHOD_513230_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53869_METHOD_513230_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513231 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513231 { static constexpr ::std::uintptr_t rva = 0x16390080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513231"; using Fn = Fn_Method_513231; };
    static ::System::Int32 Method_513231(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53869_METHOD_513231_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53869_METHOD_513231_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53869) == 0x10, "Type_53869 size mismatch");
UNITYSDK_DIAG_POP
