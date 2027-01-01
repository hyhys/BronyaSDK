#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53750_METHOD_512856_OFFSET UNITYSDK_OFFSET(0x1635AC30)
#define TYPE_53750_METHOD_512857_OFFSET UNITYSDK_OFFSET(0x1635A9E0)
#define TYPE_53750_METHOD_512858_OFFSET UNITYSDK_OFFSET(0x1635A5E0)

namespace offsets {
struct Type_53750_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53750u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512856 = 0x1635AC30u;
    static constexpr ::std::uintptr_t kRva_Method_512857 = 0x1635A9E0u;
    static constexpr ::std::uintptr_t kRva_Method_512858 = 0x1635A5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53750_TypeDefinitionIndex = 53750u;
#pragma pack(push, 1)
class Type_53750 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512856 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512856 { static constexpr ::std::uintptr_t rva = 0x1635AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512856"; using Fn = Fn_Method_512856; };
    ::System::Void Method_512856(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53750_METHOD_512856_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53750_METHOD_512856_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512857 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512857 { static constexpr ::std::uintptr_t rva = 0x1635A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512857"; using Fn = Fn_Method_512857; };
    static ::System::Void Method_512857(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53750_METHOD_512857_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53750_METHOD_512857_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512858 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512858 { static constexpr ::std::uintptr_t rva = 0x1635A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512858"; using Fn = Fn_Method_512858; };
    static ::System::Int32 Method_512858(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53750_METHOD_512858_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53750_METHOD_512858_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53750) == 0x10, "Type_53750 size mismatch");
UNITYSDK_DIAG_POP
