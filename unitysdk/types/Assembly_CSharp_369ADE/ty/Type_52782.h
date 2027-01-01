#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52782_METHOD_509904_OFFSET UNITYSDK_OFFSET(0x161878C0)
#define TYPE_52782_METHOD_509905_OFFSET UNITYSDK_OFFSET(0x16187670)
#define TYPE_52782_METHOD_509906_OFFSET UNITYSDK_OFFSET(0x16187270)

namespace offsets {
struct Type_52782_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509904 = 0x161878C0u;
    static constexpr ::std::uintptr_t kRva_Method_509905 = 0x16187670u;
    static constexpr ::std::uintptr_t kRva_Method_509906 = 0x16187270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52782_TypeDefinitionIndex = 52782u;
#pragma pack(push, 1)
class Type_52782 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509904 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509904 { static constexpr ::std::uintptr_t rva = 0x161878C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509904"; using Fn = Fn_Method_509904; };
    ::System::Void Method_509904(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52782_METHOD_509904_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52782_METHOD_509904_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509905 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509905 { static constexpr ::std::uintptr_t rva = 0x16187670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509905"; using Fn = Fn_Method_509905; };
    static ::System::Void Method_509905(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52782_METHOD_509905_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52782_METHOD_509905_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509906 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509906 { static constexpr ::std::uintptr_t rva = 0x16187270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509906"; using Fn = Fn_Method_509906; };
    static ::System::Int32 Method_509906(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52782_METHOD_509906_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52782_METHOD_509906_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52782) == 0x10, "Type_52782 size mismatch");
UNITYSDK_DIAG_POP
