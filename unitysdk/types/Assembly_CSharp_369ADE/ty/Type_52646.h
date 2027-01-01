#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52646_METHOD_422419_OFFSET UNITYSDK_OFFSET(0xCF7C160)
#define TYPE_52646_METHOD_422420_OFFSET UNITYSDK_OFFSET(0xCF7BED0)
#define TYPE_52646_METHOD_422421_OFFSET UNITYSDK_OFFSET(0xCF7BAA0)

namespace offsets {
struct Type_52646_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52646u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422419 = 0xCF7C160u;
    static constexpr ::std::uintptr_t kRva_Method_422420 = 0xCF7BED0u;
    static constexpr ::std::uintptr_t kRva_Method_422421 = 0xCF7BAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52646_TypeDefinitionIndex = 52646u;
#pragma pack(push, 1)
class Type_52646 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422419 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422419 { static constexpr ::std::uintptr_t rva = 0xCF7C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422419"; using Fn = Fn_Method_422419; };
    ::System::Void Method_422419(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52646_METHOD_422419_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52646_METHOD_422419_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422420 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422420 { static constexpr ::std::uintptr_t rva = 0xCF7BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422420"; using Fn = Fn_Method_422420; };
    static ::System::Void Method_422420(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52646_METHOD_422420_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52646_METHOD_422420_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422421 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422421 { static constexpr ::std::uintptr_t rva = 0xCF7BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422421"; using Fn = Fn_Method_422421; };
    static ::System::Int32 Method_422421(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52646_METHOD_422421_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52646_METHOD_422421_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52646) == 0x10, "Type_52646 size mismatch");
UNITYSDK_DIAG_POP
