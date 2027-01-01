#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52518_METHOD_422035_OFFSET UNITYSDK_OFFSET(0xC697BC0)
#define TYPE_52518_METHOD_422036_OFFSET UNITYSDK_OFFSET(0xC697930)
#define TYPE_52518_METHOD_422037_OFFSET UNITYSDK_OFFSET(0xC697500)

namespace offsets {
struct Type_52518_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52518u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422035 = 0xC697BC0u;
    static constexpr ::std::uintptr_t kRva_Method_422036 = 0xC697930u;
    static constexpr ::std::uintptr_t kRva_Method_422037 = 0xC697500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52518_TypeDefinitionIndex = 52518u;
#pragma pack(push, 1)
class Type_52518 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422035 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422035 { static constexpr ::std::uintptr_t rva = 0xC697BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422035"; using Fn = Fn_Method_422035; };
    ::System::Void Method_422035(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52518_METHOD_422035_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52518_METHOD_422035_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422036 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422036 { static constexpr ::std::uintptr_t rva = 0xC697930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422036"; using Fn = Fn_Method_422036; };
    static ::System::Void Method_422036(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52518_METHOD_422036_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52518_METHOD_422036_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422037 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422037 { static constexpr ::std::uintptr_t rva = 0xC697500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422037"; using Fn = Fn_Method_422037; };
    static ::System::Int32 Method_422037(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52518_METHOD_422037_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52518_METHOD_422037_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52518) == 0x10, "Type_52518 size mismatch");
UNITYSDK_DIAG_POP
