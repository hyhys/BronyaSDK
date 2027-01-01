#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52701_METHOD_467805_OFFSET UNITYSDK_OFFSET(0x178FBA00)
#define TYPE_52701_METHOD_467806_OFFSET UNITYSDK_OFFSET(0x178FB790)
#define TYPE_52701_METHOD_467807_OFFSET UNITYSDK_OFFSET(0x178FB360)

namespace offsets {
struct Type_52701_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52701u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467805 = 0x178FBA00u;
    static constexpr ::std::uintptr_t kRva_Method_467806 = 0x178FB790u;
    static constexpr ::std::uintptr_t kRva_Method_467807 = 0x178FB360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52701_TypeDefinitionIndex = 52701u;
#pragma pack(push, 1)
class Type_52701 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467805 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467805 { static constexpr ::std::uintptr_t rva = 0x178FBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467805"; using Fn = Fn_Method_467805; };
    ::System::Void Method_467805(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52701_METHOD_467805_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52701_METHOD_467805_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467806 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467806 { static constexpr ::std::uintptr_t rva = 0x178FB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467806"; using Fn = Fn_Method_467806; };
    static ::System::Void Method_467806(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52701_METHOD_467806_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52701_METHOD_467806_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467807 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467807 { static constexpr ::std::uintptr_t rva = 0x178FB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467807"; using Fn = Fn_Method_467807; };
    static ::System::Int32 Method_467807(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52701_METHOD_467807_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52701_METHOD_467807_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52701) == 0x10, "Type_52701 size mismatch");
UNITYSDK_DIAG_POP
