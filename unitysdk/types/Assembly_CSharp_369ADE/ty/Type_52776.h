#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52776_METHOD_509886_OFFSET UNITYSDK_OFFSET(0x161852C0)
#define TYPE_52776_METHOD_509887_OFFSET UNITYSDK_OFFSET(0x16185070)
#define TYPE_52776_METHOD_509888_OFFSET UNITYSDK_OFFSET(0x16184C70)

namespace offsets {
struct Type_52776_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52776u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509886 = 0x161852C0u;
    static constexpr ::std::uintptr_t kRva_Method_509887 = 0x16185070u;
    static constexpr ::std::uintptr_t kRva_Method_509888 = 0x16184C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52776_TypeDefinitionIndex = 52776u;
#pragma pack(push, 1)
class Type_52776 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509886 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509886 { static constexpr ::std::uintptr_t rva = 0x161852C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509886"; using Fn = Fn_Method_509886; };
    ::System::Void Method_509886(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52776_METHOD_509886_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52776_METHOD_509886_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509887 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509887 { static constexpr ::std::uintptr_t rva = 0x16185070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509887"; using Fn = Fn_Method_509887; };
    static ::System::Void Method_509887(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52776_METHOD_509887_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52776_METHOD_509887_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509888 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509888 { static constexpr ::std::uintptr_t rva = 0x16184C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509888"; using Fn = Fn_Method_509888; };
    static ::System::Int32 Method_509888(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52776_METHOD_509888_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52776_METHOD_509888_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52776) == 0x10, "Type_52776 size mismatch");
UNITYSDK_DIAG_POP
