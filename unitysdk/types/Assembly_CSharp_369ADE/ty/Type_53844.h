#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53844_METHOD_513154_OFFSET UNITYSDK_OFFSET(0x16386A10)
#define TYPE_53844_METHOD_513155_OFFSET UNITYSDK_OFFSET(0x163867E0)
#define TYPE_53844_METHOD_513156_OFFSET UNITYSDK_OFFSET(0x163863E0)

namespace offsets {
struct Type_53844_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53844u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513154 = 0x16386A10u;
    static constexpr ::std::uintptr_t kRva_Method_513155 = 0x163867E0u;
    static constexpr ::std::uintptr_t kRva_Method_513156 = 0x163863E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53844_TypeDefinitionIndex = 53844u;
#pragma pack(push, 1)
class Type_53844 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513154 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513154 { static constexpr ::std::uintptr_t rva = 0x16386A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513154"; using Fn = Fn_Method_513154; };
    ::System::Void Method_513154(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53844_METHOD_513154_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53844_METHOD_513154_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513155 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513155 { static constexpr ::std::uintptr_t rva = 0x163867E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513155"; using Fn = Fn_Method_513155; };
    static ::System::Void Method_513155(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53844_METHOD_513155_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53844_METHOD_513155_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513156 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513156 { static constexpr ::std::uintptr_t rva = 0x163863E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513156"; using Fn = Fn_Method_513156; };
    static ::System::Int32 Method_513156(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53844_METHOD_513156_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53844_METHOD_513156_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53844) == 0x10, "Type_53844 size mismatch");
UNITYSDK_DIAG_POP
