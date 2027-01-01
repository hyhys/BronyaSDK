#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53670_METHOD_512616_OFFSET UNITYSDK_OFFSET(0x1633B1B0)
#define TYPE_53670_METHOD_512617_OFFSET UNITYSDK_OFFSET(0x1633AF60)
#define TYPE_53670_METHOD_512618_OFFSET UNITYSDK_OFFSET(0x1633AB60)

namespace offsets {
struct Type_53670_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53670u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512616 = 0x1633B1B0u;
    static constexpr ::std::uintptr_t kRva_Method_512617 = 0x1633AF60u;
    static constexpr ::std::uintptr_t kRva_Method_512618 = 0x1633AB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53670_TypeDefinitionIndex = 53670u;
#pragma pack(push, 1)
class Type_53670 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512616 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512616 { static constexpr ::std::uintptr_t rva = 0x1633B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512616"; using Fn = Fn_Method_512616; };
    ::System::Void Method_512616(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53670_METHOD_512616_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53670_METHOD_512616_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512617 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512617 { static constexpr ::std::uintptr_t rva = 0x1633AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512617"; using Fn = Fn_Method_512617; };
    static ::System::Void Method_512617(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53670_METHOD_512617_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53670_METHOD_512617_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512618 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512618 { static constexpr ::std::uintptr_t rva = 0x1633AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512618"; using Fn = Fn_Method_512618; };
    static ::System::Int32 Method_512618(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53670_METHOD_512618_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53670_METHOD_512618_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53670) == 0x10, "Type_53670 size mismatch");
UNITYSDK_DIAG_POP
