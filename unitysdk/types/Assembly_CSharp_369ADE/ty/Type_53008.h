#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53008_METHOD_510627_OFFSET UNITYSDK_OFFSET(0x161F0080)
#define TYPE_53008_METHOD_510628_OFFSET UNITYSDK_OFFSET(0x161EFE50)
#define TYPE_53008_METHOD_510629_OFFSET UNITYSDK_OFFSET(0x161EFA50)

namespace offsets {
struct Type_53008_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510627 = 0x161F0080u;
    static constexpr ::std::uintptr_t kRva_Method_510628 = 0x161EFE50u;
    static constexpr ::std::uintptr_t kRva_Method_510629 = 0x161EFA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53008_TypeDefinitionIndex = 53008u;
#pragma pack(push, 1)
class Type_53008 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510627 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510627 { static constexpr ::std::uintptr_t rva = 0x161F0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510627"; using Fn = Fn_Method_510627; };
    ::System::Void Method_510627(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53008_METHOD_510627_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53008_METHOD_510627_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510628 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510628 { static constexpr ::std::uintptr_t rva = 0x161EFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510628"; using Fn = Fn_Method_510628; };
    static ::System::Void Method_510628(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53008_METHOD_510628_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53008_METHOD_510628_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510629 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510629 { static constexpr ::std::uintptr_t rva = 0x161EFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510629"; using Fn = Fn_Method_510629; };
    static ::System::Int32 Method_510629(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53008_METHOD_510629_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53008_METHOD_510629_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53008) == 0x10, "Type_53008 size mismatch");
UNITYSDK_DIAG_POP
