#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52465_METHOD_404689_OFFSET UNITYSDK_OFFSET(0x16178D80)
#define TYPE_52465_METHOD_404690_OFFSET UNITYSDK_OFFSET(0x16178B30)
#define TYPE_52465_METHOD_404691_OFFSET UNITYSDK_OFFSET(0x16178730)

namespace offsets {
struct Type_52465_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52465u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_404689 = 0x16178D80u;
    static constexpr ::std::uintptr_t kRva_Method_404690 = 0x16178B30u;
    static constexpr ::std::uintptr_t kRva_Method_404691 = 0x16178730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52465_TypeDefinitionIndex = 52465u;
#pragma pack(push, 1)
class Type_52465 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_404689 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_404689 { static constexpr ::std::uintptr_t rva = 0x16178D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404689"; using Fn = Fn_Method_404689; };
    ::System::Void Method_404689(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52465_METHOD_404689_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52465_METHOD_404689_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_404690 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_404690 { static constexpr ::std::uintptr_t rva = 0x16178B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404690"; using Fn = Fn_Method_404690; };
    static ::System::Void Method_404690(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52465_METHOD_404690_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52465_METHOD_404690_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_404691 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_404691 { static constexpr ::std::uintptr_t rva = 0x16178730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404691"; using Fn = Fn_Method_404691; };
    static ::System::Int32 Method_404691(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52465_METHOD_404691_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52465_METHOD_404691_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52465) == 0x10, "Type_52465 size mismatch");
UNITYSDK_DIAG_POP
