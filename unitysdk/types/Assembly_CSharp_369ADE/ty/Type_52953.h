#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52953_METHOD_510417_OFFSET UNITYSDK_OFFSET(0x161CB6E0)
#define TYPE_52953_METHOD_510418_OFFSET UNITYSDK_OFFSET(0x161CB490)
#define TYPE_52953_METHOD_510419_OFFSET UNITYSDK_OFFSET(0x161CB090)

namespace offsets {
struct Type_52953_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510417 = 0x161CB6E0u;
    static constexpr ::std::uintptr_t kRva_Method_510418 = 0x161CB490u;
    static constexpr ::std::uintptr_t kRva_Method_510419 = 0x161CB090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52953_TypeDefinitionIndex = 52953u;
#pragma pack(push, 1)
class Type_52953 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510417 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510417 { static constexpr ::std::uintptr_t rva = 0x161CB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510417"; using Fn = Fn_Method_510417; };
    ::System::Void Method_510417(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52953_METHOD_510417_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52953_METHOD_510417_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510418 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510418 { static constexpr ::std::uintptr_t rva = 0x161CB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510418"; using Fn = Fn_Method_510418; };
    static ::System::Void Method_510418(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52953_METHOD_510418_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52953_METHOD_510418_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510419 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510419 { static constexpr ::std::uintptr_t rva = 0x161CB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510419"; using Fn = Fn_Method_510419; };
    static ::System::Int32 Method_510419(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52953_METHOD_510419_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52953_METHOD_510419_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52953) == 0x10, "Type_52953 size mismatch");
UNITYSDK_DIAG_POP
