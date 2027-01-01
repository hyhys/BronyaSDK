#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53318_METHOD_511560_OFFSET UNITYSDK_OFFSET(0x1626B7B0)
#define TYPE_53318_METHOD_511561_OFFSET UNITYSDK_OFFSET(0x1626B560)
#define TYPE_53318_METHOD_511562_OFFSET UNITYSDK_OFFSET(0x1626B160)

namespace offsets {
struct Type_53318_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511560 = 0x1626B7B0u;
    static constexpr ::std::uintptr_t kRva_Method_511561 = 0x1626B560u;
    static constexpr ::std::uintptr_t kRva_Method_511562 = 0x1626B160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53318_TypeDefinitionIndex = 53318u;
#pragma pack(push, 1)
class Type_53318 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511560 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511560 { static constexpr ::std::uintptr_t rva = 0x1626B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511560"; using Fn = Fn_Method_511560; };
    ::System::Void Method_511560(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53318_METHOD_511560_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53318_METHOD_511560_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511561 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511561 { static constexpr ::std::uintptr_t rva = 0x1626B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511561"; using Fn = Fn_Method_511561; };
    static ::System::Void Method_511561(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53318_METHOD_511561_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53318_METHOD_511561_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511562 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511562 { static constexpr ::std::uintptr_t rva = 0x1626B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511562"; using Fn = Fn_Method_511562; };
    static ::System::Int32 Method_511562(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53318_METHOD_511562_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53318_METHOD_511562_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53318) == 0x10, "Type_53318 size mismatch");
UNITYSDK_DIAG_POP
