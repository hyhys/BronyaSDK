#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53483_METHOD_512055_OFFSET UNITYSDK_OFFSET(0x162AD010)
#define TYPE_53483_METHOD_512056_OFFSET UNITYSDK_OFFSET(0x162ACDC0)
#define TYPE_53483_METHOD_512057_OFFSET UNITYSDK_OFFSET(0x162AC9C0)

namespace offsets {
struct Type_53483_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53483u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512055 = 0x162AD010u;
    static constexpr ::std::uintptr_t kRva_Method_512056 = 0x162ACDC0u;
    static constexpr ::std::uintptr_t kRva_Method_512057 = 0x162AC9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53483_TypeDefinitionIndex = 53483u;
#pragma pack(push, 1)
class Type_53483 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512055 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512055 { static constexpr ::std::uintptr_t rva = 0x162AD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512055"; using Fn = Fn_Method_512055; };
    ::System::Void Method_512055(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53483_METHOD_512055_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53483_METHOD_512055_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512056 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512056 { static constexpr ::std::uintptr_t rva = 0x162ACDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512056"; using Fn = Fn_Method_512056; };
    static ::System::Void Method_512056(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53483_METHOD_512056_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53483_METHOD_512056_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512057 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512057 { static constexpr ::std::uintptr_t rva = 0x162AC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512057"; using Fn = Fn_Method_512057; };
    static ::System::Int32 Method_512057(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53483_METHOD_512057_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53483_METHOD_512057_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53483) == 0x10, "Type_53483 size mismatch");
UNITYSDK_DIAG_POP
