#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52508_METHOD_422005_OFFSET UNITYSDK_OFFSET(0xC69DEA0)
#define TYPE_52508_METHOD_422006_OFFSET UNITYSDK_OFFSET(0xC69DC10)
#define TYPE_52508_METHOD_422007_OFFSET UNITYSDK_OFFSET(0xC69D7E0)

namespace offsets {
struct Type_52508_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52508u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422005 = 0xC69DEA0u;
    static constexpr ::std::uintptr_t kRva_Method_422006 = 0xC69DC10u;
    static constexpr ::std::uintptr_t kRva_Method_422007 = 0xC69D7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52508_TypeDefinitionIndex = 52508u;
#pragma pack(push, 1)
class Type_52508 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422005 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422005 { static constexpr ::std::uintptr_t rva = 0xC69DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422005"; using Fn = Fn_Method_422005; };
    ::System::Void Method_422005(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52508_METHOD_422005_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52508_METHOD_422005_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422006 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422006 { static constexpr ::std::uintptr_t rva = 0xC69DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422006"; using Fn = Fn_Method_422006; };
    static ::System::Void Method_422006(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52508_METHOD_422006_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52508_METHOD_422006_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422007 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422007 { static constexpr ::std::uintptr_t rva = 0xC69D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422007"; using Fn = Fn_Method_422007; };
    static ::System::Int32 Method_422007(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52508_METHOD_422007_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52508_METHOD_422007_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52508) == 0x10, "Type_52508 size mismatch");
UNITYSDK_DIAG_POP
