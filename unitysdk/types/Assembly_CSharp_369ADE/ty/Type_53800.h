#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53800_METHOD_513022_OFFSET UNITYSDK_OFFSET(0x16375470)
#define TYPE_53800_METHOD_513023_OFFSET UNITYSDK_OFFSET(0x16375220)
#define TYPE_53800_METHOD_513024_OFFSET UNITYSDK_OFFSET(0x16374E20)

namespace offsets {
struct Type_53800_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53800u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513022 = 0x16375470u;
    static constexpr ::std::uintptr_t kRva_Method_513023 = 0x16375220u;
    static constexpr ::std::uintptr_t kRva_Method_513024 = 0x16374E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53800_TypeDefinitionIndex = 53800u;
#pragma pack(push, 1)
class Type_53800 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513022 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513022 { static constexpr ::std::uintptr_t rva = 0x16375470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513022"; using Fn = Fn_Method_513022; };
    ::System::Void Method_513022(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53800_METHOD_513022_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53800_METHOD_513022_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513023 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513023 { static constexpr ::std::uintptr_t rva = 0x16375220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513023"; using Fn = Fn_Method_513023; };
    static ::System::Void Method_513023(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53800_METHOD_513023_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53800_METHOD_513023_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513024 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513024 { static constexpr ::std::uintptr_t rva = 0x16374E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513024"; using Fn = Fn_Method_513024; };
    static ::System::Int32 Method_513024(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53800_METHOD_513024_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53800_METHOD_513024_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53800) == 0x10, "Type_53800 size mismatch");
UNITYSDK_DIAG_POP
