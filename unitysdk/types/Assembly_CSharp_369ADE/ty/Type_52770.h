#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52770_METHOD_509868_OFFSET UNITYSDK_OFFSET(0x16182CA0)
#define TYPE_52770_METHOD_509869_OFFSET UNITYSDK_OFFSET(0x16182A50)
#define TYPE_52770_METHOD_509870_OFFSET UNITYSDK_OFFSET(0x16182650)

namespace offsets {
struct Type_52770_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52770u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509868 = 0x16182CA0u;
    static constexpr ::std::uintptr_t kRva_Method_509869 = 0x16182A50u;
    static constexpr ::std::uintptr_t kRva_Method_509870 = 0x16182650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52770_TypeDefinitionIndex = 52770u;
#pragma pack(push, 1)
class Type_52770 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509868 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509868 { static constexpr ::std::uintptr_t rva = 0x16182CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509868"; using Fn = Fn_Method_509868; };
    ::System::Void Method_509868(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52770_METHOD_509868_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52770_METHOD_509868_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509869 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509869 { static constexpr ::std::uintptr_t rva = 0x16182A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509869"; using Fn = Fn_Method_509869; };
    static ::System::Void Method_509869(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52770_METHOD_509869_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52770_METHOD_509869_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509870 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509870 { static constexpr ::std::uintptr_t rva = 0x16182650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509870"; using Fn = Fn_Method_509870; };
    static ::System::Int32 Method_509870(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52770_METHOD_509870_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52770_METHOD_509870_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52770) == 0x10, "Type_52770 size mismatch");
UNITYSDK_DIAG_POP
