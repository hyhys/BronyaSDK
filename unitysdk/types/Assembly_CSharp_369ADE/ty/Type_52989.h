#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52989_METHOD_510570_OFFSET UNITYSDK_OFFSET(0x161E87C0)
#define TYPE_52989_METHOD_510571_OFFSET UNITYSDK_OFFSET(0x161E8570)
#define TYPE_52989_METHOD_510572_OFFSET UNITYSDK_OFFSET(0x161E8170)

namespace offsets {
struct Type_52989_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52989u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510570 = 0x161E87C0u;
    static constexpr ::std::uintptr_t kRva_Method_510571 = 0x161E8570u;
    static constexpr ::std::uintptr_t kRva_Method_510572 = 0x161E8170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52989_TypeDefinitionIndex = 52989u;
#pragma pack(push, 1)
class Type_52989 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510570 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510570 { static constexpr ::std::uintptr_t rva = 0x161E87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510570"; using Fn = Fn_Method_510570; };
    ::System::Void Method_510570(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52989_METHOD_510570_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52989_METHOD_510570_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510571 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510571 { static constexpr ::std::uintptr_t rva = 0x161E8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510571"; using Fn = Fn_Method_510571; };
    static ::System::Void Method_510571(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52989_METHOD_510571_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52989_METHOD_510571_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510572 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510572 { static constexpr ::std::uintptr_t rva = 0x161E8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510572"; using Fn = Fn_Method_510572; };
    static ::System::Int32 Method_510572(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52989_METHOD_510572_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52989_METHOD_510572_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52989) == 0x10, "Type_52989 size mismatch");
UNITYSDK_DIAG_POP
