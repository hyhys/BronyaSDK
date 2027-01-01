#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53040_METHOD_510723_OFFSET UNITYSDK_OFFSET(0x161FCB80)
#define TYPE_53040_METHOD_510724_OFFSET UNITYSDK_OFFSET(0x161FC930)
#define TYPE_53040_METHOD_510725_OFFSET UNITYSDK_OFFSET(0x161FC530)

namespace offsets {
struct Type_53040_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53040u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510723 = 0x161FCB80u;
    static constexpr ::std::uintptr_t kRva_Method_510724 = 0x161FC930u;
    static constexpr ::std::uintptr_t kRva_Method_510725 = 0x161FC530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53040_TypeDefinitionIndex = 53040u;
#pragma pack(push, 1)
class Type_53040 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510723 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510723 { static constexpr ::std::uintptr_t rva = 0x161FCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510723"; using Fn = Fn_Method_510723; };
    ::System::Void Method_510723(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53040_METHOD_510723_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53040_METHOD_510723_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510724 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510724 { static constexpr ::std::uintptr_t rva = 0x161FC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510724"; using Fn = Fn_Method_510724; };
    static ::System::Void Method_510724(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53040_METHOD_510724_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53040_METHOD_510724_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510725 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510725 { static constexpr ::std::uintptr_t rva = 0x161FC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510725"; using Fn = Fn_Method_510725; };
    static ::System::Int32 Method_510725(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53040_METHOD_510725_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53040_METHOD_510725_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53040) == 0x10, "Type_53040 size mismatch");
UNITYSDK_DIAG_POP
