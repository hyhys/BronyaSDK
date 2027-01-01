#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52698_METHOD_467796_OFFSET UNITYSDK_OFFSET(0xBEA9E50)
#define TYPE_52698_METHOD_467797_OFFSET UNITYSDK_OFFSET(0xBEA9BE0)
#define TYPE_52698_METHOD_467798_OFFSET UNITYSDK_OFFSET(0xBEA97B0)

namespace offsets {
struct Type_52698_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52698u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467796 = 0xBEA9E50u;
    static constexpr ::std::uintptr_t kRva_Method_467797 = 0xBEA9BE0u;
    static constexpr ::std::uintptr_t kRva_Method_467798 = 0xBEA97B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52698_TypeDefinitionIndex = 52698u;
#pragma pack(push, 1)
class Type_52698 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467796 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467796 { static constexpr ::std::uintptr_t rva = 0xBEA9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467796"; using Fn = Fn_Method_467796; };
    ::System::Void Method_467796(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52698_METHOD_467796_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52698_METHOD_467796_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467797 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467797 { static constexpr ::std::uintptr_t rva = 0xBEA9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467797"; using Fn = Fn_Method_467797; };
    static ::System::Void Method_467797(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52698_METHOD_467797_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52698_METHOD_467797_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467798 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467798 { static constexpr ::std::uintptr_t rva = 0xBEA97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467798"; using Fn = Fn_Method_467798; };
    static ::System::Int32 Method_467798(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52698_METHOD_467798_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52698_METHOD_467798_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52698) == 0x10, "Type_52698 size mismatch");
UNITYSDK_DIAG_POP
