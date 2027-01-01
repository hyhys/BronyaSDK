#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52830_METHOD_510048_OFFSET UNITYSDK_OFFSET(0x1619A840)
#define TYPE_52830_METHOD_510049_OFFSET UNITYSDK_OFFSET(0x1619A5F0)
#define TYPE_52830_METHOD_510050_OFFSET UNITYSDK_OFFSET(0x1619A1F0)

namespace offsets {
struct Type_52830_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52830u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510048 = 0x1619A840u;
    static constexpr ::std::uintptr_t kRva_Method_510049 = 0x1619A5F0u;
    static constexpr ::std::uintptr_t kRva_Method_510050 = 0x1619A1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52830_TypeDefinitionIndex = 52830u;
#pragma pack(push, 1)
class Type_52830 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510048 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510048 { static constexpr ::std::uintptr_t rva = 0x1619A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510048"; using Fn = Fn_Method_510048; };
    ::System::Void Method_510048(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52830_METHOD_510048_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52830_METHOD_510048_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510049 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510049 { static constexpr ::std::uintptr_t rva = 0x1619A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510049"; using Fn = Fn_Method_510049; };
    static ::System::Void Method_510049(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52830_METHOD_510049_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52830_METHOD_510049_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510050 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510050 { static constexpr ::std::uintptr_t rva = 0x1619A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510050"; using Fn = Fn_Method_510050; };
    static ::System::Int32 Method_510050(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52830_METHOD_510050_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52830_METHOD_510050_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52830) == 0x10, "Type_52830 size mismatch");
UNITYSDK_DIAG_POP
