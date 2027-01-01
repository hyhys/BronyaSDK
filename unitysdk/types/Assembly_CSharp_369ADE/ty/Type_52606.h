#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52606_METHOD_422299_OFFSET UNITYSDK_OFFSET(0xCAD1B50)
#define TYPE_52606_METHOD_422300_OFFSET UNITYSDK_OFFSET(0xCAD18C0)
#define TYPE_52606_METHOD_422301_OFFSET UNITYSDK_OFFSET(0xCAD1490)

namespace offsets {
struct Type_52606_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52606u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422299 = 0xCAD1B50u;
    static constexpr ::std::uintptr_t kRva_Method_422300 = 0xCAD18C0u;
    static constexpr ::std::uintptr_t kRva_Method_422301 = 0xCAD1490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52606_TypeDefinitionIndex = 52606u;
#pragma pack(push, 1)
class Type_52606 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422299 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422299 { static constexpr ::std::uintptr_t rva = 0xCAD1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422299"; using Fn = Fn_Method_422299; };
    ::System::Void Method_422299(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52606_METHOD_422299_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52606_METHOD_422299_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422300 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422300 { static constexpr ::std::uintptr_t rva = 0xCAD18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422300"; using Fn = Fn_Method_422300; };
    static ::System::Void Method_422300(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52606_METHOD_422300_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52606_METHOD_422300_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422301 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422301 { static constexpr ::std::uintptr_t rva = 0xCAD1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422301"; using Fn = Fn_Method_422301; };
    static ::System::Int32 Method_422301(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52606_METHOD_422301_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52606_METHOD_422301_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52606) == 0x10, "Type_52606 size mismatch");
UNITYSDK_DIAG_POP
