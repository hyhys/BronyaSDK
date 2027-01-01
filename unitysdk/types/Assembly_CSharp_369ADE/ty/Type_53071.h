#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53071_METHOD_510816_OFFSET UNITYSDK_OFFSET(0x16209060)
#define TYPE_53071_METHOD_510817_OFFSET UNITYSDK_OFFSET(0x16208E10)
#define TYPE_53071_METHOD_510818_OFFSET UNITYSDK_OFFSET(0x16208A10)

namespace offsets {
struct Type_53071_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53071u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510816 = 0x16209060u;
    static constexpr ::std::uintptr_t kRva_Method_510817 = 0x16208E10u;
    static constexpr ::std::uintptr_t kRva_Method_510818 = 0x16208A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53071_TypeDefinitionIndex = 53071u;
#pragma pack(push, 1)
class Type_53071 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510816 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510816 { static constexpr ::std::uintptr_t rva = 0x16209060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510816"; using Fn = Fn_Method_510816; };
    ::System::Void Method_510816(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53071_METHOD_510816_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53071_METHOD_510816_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510817 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510817 { static constexpr ::std::uintptr_t rva = 0x16208E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510817"; using Fn = Fn_Method_510817; };
    static ::System::Void Method_510817(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53071_METHOD_510817_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53071_METHOD_510817_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510818 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510818 { static constexpr ::std::uintptr_t rva = 0x16208A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510818"; using Fn = Fn_Method_510818; };
    static ::System::Int32 Method_510818(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53071_METHOD_510818_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53071_METHOD_510818_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53071) == 0x10, "Type_53071 size mismatch");
UNITYSDK_DIAG_POP
