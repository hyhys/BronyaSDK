#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52943_METHOD_510387_OFFSET UNITYSDK_OFFSET(0x161C7760)
#define TYPE_52943_METHOD_510388_OFFSET UNITYSDK_OFFSET(0x161C7510)
#define TYPE_52943_METHOD_510389_OFFSET UNITYSDK_OFFSET(0x161C7110)

namespace offsets {
struct Type_52943_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52943u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510387 = 0x161C7760u;
    static constexpr ::std::uintptr_t kRva_Method_510388 = 0x161C7510u;
    static constexpr ::std::uintptr_t kRva_Method_510389 = 0x161C7110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52943_TypeDefinitionIndex = 52943u;
#pragma pack(push, 1)
class Type_52943 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510387 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510387 { static constexpr ::std::uintptr_t rva = 0x161C7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510387"; using Fn = Fn_Method_510387; };
    ::System::Void Method_510387(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52943_METHOD_510387_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52943_METHOD_510387_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510388 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510388 { static constexpr ::std::uintptr_t rva = 0x161C7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510388"; using Fn = Fn_Method_510388; };
    static ::System::Void Method_510388(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52943_METHOD_510388_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52943_METHOD_510388_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510389 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510389 { static constexpr ::std::uintptr_t rva = 0x161C7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510389"; using Fn = Fn_Method_510389; };
    static ::System::Int32 Method_510389(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52943_METHOD_510389_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52943_METHOD_510389_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52943) == 0x10, "Type_52943 size mismatch");
UNITYSDK_DIAG_POP
