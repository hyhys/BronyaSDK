#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53248_METHOD_511350_OFFSET UNITYSDK_OFFSET(0x1624FB50)
#define TYPE_53248_METHOD_511351_OFFSET UNITYSDK_OFFSET(0x1624F920)
#define TYPE_53248_METHOD_511352_OFFSET UNITYSDK_OFFSET(0x1624F520)

namespace offsets {
struct Type_53248_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53248u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511350 = 0x1624FB50u;
    static constexpr ::std::uintptr_t kRva_Method_511351 = 0x1624F920u;
    static constexpr ::std::uintptr_t kRva_Method_511352 = 0x1624F520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53248_TypeDefinitionIndex = 53248u;
#pragma pack(push, 1)
class Type_53248 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511350 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511350 { static constexpr ::std::uintptr_t rva = 0x1624FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511350"; using Fn = Fn_Method_511350; };
    ::System::Void Method_511350(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53248_METHOD_511350_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53248_METHOD_511350_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511351 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511351 { static constexpr ::std::uintptr_t rva = 0x1624F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511351"; using Fn = Fn_Method_511351; };
    static ::System::Void Method_511351(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53248_METHOD_511351_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53248_METHOD_511351_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511352 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511352 { static constexpr ::std::uintptr_t rva = 0x1624F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511352"; using Fn = Fn_Method_511352; };
    static ::System::Int32 Method_511352(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53248_METHOD_511352_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53248_METHOD_511352_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53248) == 0x10, "Type_53248 size mismatch");
UNITYSDK_DIAG_POP
