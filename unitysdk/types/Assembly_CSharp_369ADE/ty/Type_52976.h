#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52976_METHOD_510531_OFFSET UNITYSDK_OFFSET(0x161E3500)
#define TYPE_52976_METHOD_510532_OFFSET UNITYSDK_OFFSET(0x161E32B0)
#define TYPE_52976_METHOD_510533_OFFSET UNITYSDK_OFFSET(0x161E2EB0)

namespace offsets {
struct Type_52976_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52976u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510531 = 0x161E3500u;
    static constexpr ::std::uintptr_t kRva_Method_510532 = 0x161E32B0u;
    static constexpr ::std::uintptr_t kRva_Method_510533 = 0x161E2EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52976_TypeDefinitionIndex = 52976u;
#pragma pack(push, 1)
class Type_52976 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510531 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510531 { static constexpr ::std::uintptr_t rva = 0x161E3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510531"; using Fn = Fn_Method_510531; };
    ::System::Void Method_510531(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52976_METHOD_510531_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52976_METHOD_510531_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510532 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510532 { static constexpr ::std::uintptr_t rva = 0x161E32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510532"; using Fn = Fn_Method_510532; };
    static ::System::Void Method_510532(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52976_METHOD_510532_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52976_METHOD_510532_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510533 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510533 { static constexpr ::std::uintptr_t rva = 0x161E2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510533"; using Fn = Fn_Method_510533; };
    static ::System::Int32 Method_510533(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52976_METHOD_510533_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52976_METHOD_510533_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52976) == 0x10, "Type_52976 size mismatch");
UNITYSDK_DIAG_POP
