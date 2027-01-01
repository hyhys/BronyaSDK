#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53400_METHOD_511806_OFFSET UNITYSDK_OFFSET(0x1628C0B0)
#define TYPE_53400_METHOD_511807_OFFSET UNITYSDK_OFFSET(0x1628BE60)
#define TYPE_53400_METHOD_511808_OFFSET UNITYSDK_OFFSET(0x1628BA60)

namespace offsets {
struct Type_53400_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53400u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511806 = 0x1628C0B0u;
    static constexpr ::std::uintptr_t kRva_Method_511807 = 0x1628BE60u;
    static constexpr ::std::uintptr_t kRva_Method_511808 = 0x1628BA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53400_TypeDefinitionIndex = 53400u;
#pragma pack(push, 1)
class Type_53400 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511806 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511806 { static constexpr ::std::uintptr_t rva = 0x1628C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511806"; using Fn = Fn_Method_511806; };
    ::System::Void Method_511806(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53400_METHOD_511806_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53400_METHOD_511806_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511807 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511807 { static constexpr ::std::uintptr_t rva = 0x1628BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511807"; using Fn = Fn_Method_511807; };
    static ::System::Void Method_511807(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53400_METHOD_511807_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53400_METHOD_511807_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511808 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511808 { static constexpr ::std::uintptr_t rva = 0x1628BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511808"; using Fn = Fn_Method_511808; };
    static ::System::Int32 Method_511808(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53400_METHOD_511808_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53400_METHOD_511808_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53400) == 0x10, "Type_53400 size mismatch");
UNITYSDK_DIAG_POP
