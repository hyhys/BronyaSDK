#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53402_METHOD_511812_OFFSET UNITYSDK_OFFSET(0x1628CD70)
#define TYPE_53402_METHOD_511813_OFFSET UNITYSDK_OFFSET(0x1628CB20)
#define TYPE_53402_METHOD_511814_OFFSET UNITYSDK_OFFSET(0x1628C720)

namespace offsets {
struct Type_53402_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53402u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511812 = 0x1628CD70u;
    static constexpr ::std::uintptr_t kRva_Method_511813 = 0x1628CB20u;
    static constexpr ::std::uintptr_t kRva_Method_511814 = 0x1628C720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53402_TypeDefinitionIndex = 53402u;
#pragma pack(push, 1)
class Type_53402 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511812 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511812 { static constexpr ::std::uintptr_t rva = 0x1628CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511812"; using Fn = Fn_Method_511812; };
    ::System::Void Method_511812(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53402_METHOD_511812_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53402_METHOD_511812_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511813 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511813 { static constexpr ::std::uintptr_t rva = 0x1628CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511813"; using Fn = Fn_Method_511813; };
    static ::System::Void Method_511813(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53402_METHOD_511813_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53402_METHOD_511813_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511814 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511814 { static constexpr ::std::uintptr_t rva = 0x1628C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511814"; using Fn = Fn_Method_511814; };
    static ::System::Int32 Method_511814(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53402_METHOD_511814_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53402_METHOD_511814_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53402) == 0x10, "Type_53402 size mismatch");
UNITYSDK_DIAG_POP
