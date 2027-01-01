#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52709_METHOD_467829_OFFSET UNITYSDK_OFFSET(0xC5FC490)
#define TYPE_52709_METHOD_467830_OFFSET UNITYSDK_OFFSET(0xC5FC200)
#define TYPE_52709_METHOD_467831_OFFSET UNITYSDK_OFFSET(0xC5FBDD0)

namespace offsets {
struct Type_52709_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52709u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467829 = 0xC5FC490u;
    static constexpr ::std::uintptr_t kRva_Method_467830 = 0xC5FC200u;
    static constexpr ::std::uintptr_t kRva_Method_467831 = 0xC5FBDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52709_TypeDefinitionIndex = 52709u;
#pragma pack(push, 1)
class Type_52709 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467829 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467829 { static constexpr ::std::uintptr_t rva = 0xC5FC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467829"; using Fn = Fn_Method_467829; };
    ::System::Void Method_467829(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52709_METHOD_467829_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52709_METHOD_467829_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467830 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467830 { static constexpr ::std::uintptr_t rva = 0xC5FC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467830"; using Fn = Fn_Method_467830; };
    static ::System::Void Method_467830(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52709_METHOD_467830_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52709_METHOD_467830_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467831 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467831 { static constexpr ::std::uintptr_t rva = 0xC5FBDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467831"; using Fn = Fn_Method_467831; };
    static ::System::Int32 Method_467831(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52709_METHOD_467831_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52709_METHOD_467831_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52709) == 0x10, "Type_52709 size mismatch");
UNITYSDK_DIAG_POP
