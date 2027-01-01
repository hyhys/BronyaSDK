#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52724_METHOD_469836_OFFSET UNITYSDK_OFFSET(0xC41D0F0)
#define TYPE_52724_METHOD_469837_OFFSET UNITYSDK_OFFSET(0xC41CE80)
#define TYPE_52724_METHOD_469838_OFFSET UNITYSDK_OFFSET(0xC41CA50)

namespace offsets {
struct Type_52724_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52724u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469836 = 0xC41D0F0u;
    static constexpr ::std::uintptr_t kRva_Method_469837 = 0xC41CE80u;
    static constexpr ::std::uintptr_t kRva_Method_469838 = 0xC41CA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52724_TypeDefinitionIndex = 52724u;
#pragma pack(push, 1)
class Type_52724 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469836 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469836 { static constexpr ::std::uintptr_t rva = 0xC41D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469836"; using Fn = Fn_Method_469836; };
    ::System::Void Method_469836(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52724_METHOD_469836_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52724_METHOD_469836_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469837 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469837 { static constexpr ::std::uintptr_t rva = 0xC41CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469837"; using Fn = Fn_Method_469837; };
    static ::System::Void Method_469837(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52724_METHOD_469837_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52724_METHOD_469837_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469838 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469838 { static constexpr ::std::uintptr_t rva = 0xC41CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469838"; using Fn = Fn_Method_469838; };
    static ::System::Int32 Method_469838(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52724_METHOD_469838_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52724_METHOD_469838_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52724) == 0x10, "Type_52724 size mismatch");
UNITYSDK_DIAG_POP
