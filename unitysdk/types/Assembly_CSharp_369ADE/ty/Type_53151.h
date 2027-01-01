#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53151_METHOD_511059_OFFSET UNITYSDK_OFFSET(0x16229480)
#define TYPE_53151_METHOD_511060_OFFSET UNITYSDK_OFFSET(0x16229230)
#define TYPE_53151_METHOD_511061_OFFSET UNITYSDK_OFFSET(0x16228E30)

namespace offsets {
struct Type_53151_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53151u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511059 = 0x16229480u;
    static constexpr ::std::uintptr_t kRva_Method_511060 = 0x16229230u;
    static constexpr ::std::uintptr_t kRva_Method_511061 = 0x16228E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53151_TypeDefinitionIndex = 53151u;
#pragma pack(push, 1)
class Type_53151 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511059 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511059 { static constexpr ::std::uintptr_t rva = 0x16229480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511059"; using Fn = Fn_Method_511059; };
    ::System::Void Method_511059(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53151_METHOD_511059_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53151_METHOD_511059_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511060 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511060 { static constexpr ::std::uintptr_t rva = 0x16229230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511060"; using Fn = Fn_Method_511060; };
    static ::System::Void Method_511060(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53151_METHOD_511060_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53151_METHOD_511060_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511061 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511061 { static constexpr ::std::uintptr_t rva = 0x16228E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511061"; using Fn = Fn_Method_511061; };
    static ::System::Int32 Method_511061(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53151_METHOD_511061_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53151_METHOD_511061_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53151) == 0x10, "Type_53151 size mismatch");
UNITYSDK_DIAG_POP
