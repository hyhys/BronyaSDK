#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53708_METHOD_512730_OFFSET UNITYSDK_OFFSET(0x1634A1F0)
#define TYPE_53708_METHOD_512731_OFFSET UNITYSDK_OFFSET(0x16349FA0)
#define TYPE_53708_METHOD_512732_OFFSET UNITYSDK_OFFSET(0x16349BA0)

namespace offsets {
struct Type_53708_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53708u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512730 = 0x1634A1F0u;
    static constexpr ::std::uintptr_t kRva_Method_512731 = 0x16349FA0u;
    static constexpr ::std::uintptr_t kRva_Method_512732 = 0x16349BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53708_TypeDefinitionIndex = 53708u;
#pragma pack(push, 1)
class Type_53708 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512730 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512730 { static constexpr ::std::uintptr_t rva = 0x1634A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512730"; using Fn = Fn_Method_512730; };
    ::System::Void Method_512730(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53708_METHOD_512730_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53708_METHOD_512730_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512731 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512731 { static constexpr ::std::uintptr_t rva = 0x16349FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512731"; using Fn = Fn_Method_512731; };
    static ::System::Void Method_512731(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53708_METHOD_512731_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53708_METHOD_512731_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512732 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512732 { static constexpr ::std::uintptr_t rva = 0x16349BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512732"; using Fn = Fn_Method_512732; };
    static ::System::Int32 Method_512732(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53708_METHOD_512732_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53708_METHOD_512732_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53708) == 0x10, "Type_53708 size mismatch");
UNITYSDK_DIAG_POP
