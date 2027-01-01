#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52695_METHOD_467787_OFFSET UNITYSDK_OFFSET(0xCD0B480)
#define TYPE_52695_METHOD_467788_OFFSET UNITYSDK_OFFSET(0xCD0B1F0)
#define TYPE_52695_METHOD_467789_OFFSET UNITYSDK_OFFSET(0xCD0ADC0)

namespace offsets {
struct Type_52695_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52695u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467787 = 0xCD0B480u;
    static constexpr ::std::uintptr_t kRva_Method_467788 = 0xCD0B1F0u;
    static constexpr ::std::uintptr_t kRva_Method_467789 = 0xCD0ADC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52695_TypeDefinitionIndex = 52695u;
#pragma pack(push, 1)
class Type_52695 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467787 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467787 { static constexpr ::std::uintptr_t rva = 0xCD0B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467787"; using Fn = Fn_Method_467787; };
    ::System::Void Method_467787(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52695_METHOD_467787_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52695_METHOD_467787_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467788 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467788 { static constexpr ::std::uintptr_t rva = 0xCD0B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467788"; using Fn = Fn_Method_467788; };
    static ::System::Void Method_467788(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52695_METHOD_467788_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52695_METHOD_467788_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467789 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467789 { static constexpr ::std::uintptr_t rva = 0xCD0ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467789"; using Fn = Fn_Method_467789; };
    static ::System::Int32 Method_467789(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52695_METHOD_467789_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52695_METHOD_467789_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52695) == 0x10, "Type_52695 size mismatch");
UNITYSDK_DIAG_POP
