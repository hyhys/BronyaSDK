#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52711_METHOD_467835_OFFSET UNITYSDK_OFFSET(0xC196030)
#define TYPE_52711_METHOD_467836_OFFSET UNITYSDK_OFFSET(0xC195DA0)
#define TYPE_52711_METHOD_467837_OFFSET UNITYSDK_OFFSET(0xC195970)

namespace offsets {
struct Type_52711_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52711u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467835 = 0xC196030u;
    static constexpr ::std::uintptr_t kRva_Method_467836 = 0xC195DA0u;
    static constexpr ::std::uintptr_t kRva_Method_467837 = 0xC195970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52711_TypeDefinitionIndex = 52711u;
#pragma pack(push, 1)
class Type_52711 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467835 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467835 { static constexpr ::std::uintptr_t rva = 0xC196030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467835"; using Fn = Fn_Method_467835; };
    ::System::Void Method_467835(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52711_METHOD_467835_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52711_METHOD_467835_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467836 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467836 { static constexpr ::std::uintptr_t rva = 0xC195DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467836"; using Fn = Fn_Method_467836; };
    static ::System::Void Method_467836(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52711_METHOD_467836_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52711_METHOD_467836_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467837 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467837 { static constexpr ::std::uintptr_t rva = 0xC195970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467837"; using Fn = Fn_Method_467837; };
    static ::System::Int32 Method_467837(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52711_METHOD_467837_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52711_METHOD_467837_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52711) == 0x10, "Type_52711 size mismatch");
UNITYSDK_DIAG_POP
