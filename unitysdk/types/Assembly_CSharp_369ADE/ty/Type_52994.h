#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52994_METHOD_510585_OFFSET UNITYSDK_OFFSET(0x161EA7A0)
#define TYPE_52994_METHOD_510586_OFFSET UNITYSDK_OFFSET(0x161EA550)
#define TYPE_52994_METHOD_510587_OFFSET UNITYSDK_OFFSET(0x161EA150)

namespace offsets {
struct Type_52994_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52994u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510585 = 0x161EA7A0u;
    static constexpr ::std::uintptr_t kRva_Method_510586 = 0x161EA550u;
    static constexpr ::std::uintptr_t kRva_Method_510587 = 0x161EA150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52994_TypeDefinitionIndex = 52994u;
#pragma pack(push, 1)
class Type_52994 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510585 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510585 { static constexpr ::std::uintptr_t rva = 0x161EA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510585"; using Fn = Fn_Method_510585; };
    ::System::Void Method_510585(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52994_METHOD_510585_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52994_METHOD_510585_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510586 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510586 { static constexpr ::std::uintptr_t rva = 0x161EA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510586"; using Fn = Fn_Method_510586; };
    static ::System::Void Method_510586(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52994_METHOD_510586_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52994_METHOD_510586_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510587 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510587 { static constexpr ::std::uintptr_t rva = 0x161EA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510587"; using Fn = Fn_Method_510587; };
    static ::System::Int32 Method_510587(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52994_METHOD_510587_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52994_METHOD_510587_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52994) == 0x10, "Type_52994 size mismatch");
UNITYSDK_DIAG_POP
