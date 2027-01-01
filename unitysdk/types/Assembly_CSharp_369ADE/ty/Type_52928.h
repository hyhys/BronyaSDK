#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52928_METHOD_510342_OFFSET UNITYSDK_OFFSET(0x161C17C0)
#define TYPE_52928_METHOD_510343_OFFSET UNITYSDK_OFFSET(0x161C1570)
#define TYPE_52928_METHOD_510344_OFFSET UNITYSDK_OFFSET(0x161C1170)

namespace offsets {
struct Type_52928_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52928u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510342 = 0x161C17C0u;
    static constexpr ::std::uintptr_t kRva_Method_510343 = 0x161C1570u;
    static constexpr ::std::uintptr_t kRva_Method_510344 = 0x161C1170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52928_TypeDefinitionIndex = 52928u;
#pragma pack(push, 1)
class Type_52928 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510342 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510342 { static constexpr ::std::uintptr_t rva = 0x161C17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510342"; using Fn = Fn_Method_510342; };
    ::System::Void Method_510342(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52928_METHOD_510342_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52928_METHOD_510342_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510343 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510343 { static constexpr ::std::uintptr_t rva = 0x161C1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510343"; using Fn = Fn_Method_510343; };
    static ::System::Void Method_510343(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52928_METHOD_510343_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52928_METHOD_510343_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510344 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510344 { static constexpr ::std::uintptr_t rva = 0x161C1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510344"; using Fn = Fn_Method_510344; };
    static ::System::Int32 Method_510344(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52928_METHOD_510344_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52928_METHOD_510344_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52928) == 0x10, "Type_52928 size mismatch");
UNITYSDK_DIAG_POP
