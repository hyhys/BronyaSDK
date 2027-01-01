#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52927_METHOD_510339_OFFSET UNITYSDK_OFFSET(0x161C1160)
#define TYPE_52927_METHOD_510340_OFFSET UNITYSDK_OFFSET(0x161C0F10)
#define TYPE_52927_METHOD_510341_OFFSET UNITYSDK_OFFSET(0x161C0B10)

namespace offsets {
struct Type_52927_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52927u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510339 = 0x161C1160u;
    static constexpr ::std::uintptr_t kRva_Method_510340 = 0x161C0F10u;
    static constexpr ::std::uintptr_t kRva_Method_510341 = 0x161C0B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52927_TypeDefinitionIndex = 52927u;
#pragma pack(push, 1)
class Type_52927 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510339 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510339 { static constexpr ::std::uintptr_t rva = 0x161C1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510339"; using Fn = Fn_Method_510339; };
    ::System::Void Method_510339(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52927_METHOD_510339_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52927_METHOD_510339_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510340 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510340 { static constexpr ::std::uintptr_t rva = 0x161C0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510340"; using Fn = Fn_Method_510340; };
    static ::System::Void Method_510340(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52927_METHOD_510340_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52927_METHOD_510340_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510341 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510341 { static constexpr ::std::uintptr_t rva = 0x161C0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510341"; using Fn = Fn_Method_510341; };
    static ::System::Int32 Method_510341(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52927_METHOD_510341_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52927_METHOD_510341_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52927) == 0x10, "Type_52927 size mismatch");
UNITYSDK_DIAG_POP
