#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52708_METHOD_467826_OFFSET UNITYSDK_OFFSET(0xC86FA30)
#define TYPE_52708_METHOD_467827_OFFSET UNITYSDK_OFFSET(0xC86F7A0)
#define TYPE_52708_METHOD_467828_OFFSET UNITYSDK_OFFSET(0xC86F370)

namespace offsets {
struct Type_52708_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52708u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467826 = 0xC86FA30u;
    static constexpr ::std::uintptr_t kRva_Method_467827 = 0xC86F7A0u;
    static constexpr ::std::uintptr_t kRva_Method_467828 = 0xC86F370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52708_TypeDefinitionIndex = 52708u;
#pragma pack(push, 1)
class Type_52708 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467826 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467826 { static constexpr ::std::uintptr_t rva = 0xC86FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467826"; using Fn = Fn_Method_467826; };
    ::System::Void Method_467826(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52708_METHOD_467826_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52708_METHOD_467826_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467827 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467827 { static constexpr ::std::uintptr_t rva = 0xC86F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467827"; using Fn = Fn_Method_467827; };
    static ::System::Void Method_467827(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52708_METHOD_467827_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52708_METHOD_467827_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467828 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467828 { static constexpr ::std::uintptr_t rva = 0xC86F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467828"; using Fn = Fn_Method_467828; };
    static ::System::Int32 Method_467828(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52708_METHOD_467828_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52708_METHOD_467828_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52708) == 0x10, "Type_52708 size mismatch");
UNITYSDK_DIAG_POP
