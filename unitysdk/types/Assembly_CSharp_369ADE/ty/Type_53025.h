#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53025_METHOD_510678_OFFSET UNITYSDK_OFFSET(0x161F6C60)
#define TYPE_53025_METHOD_510679_OFFSET UNITYSDK_OFFSET(0x161F6A30)
#define TYPE_53025_METHOD_510680_OFFSET UNITYSDK_OFFSET(0x161F6630)

namespace offsets {
struct Type_53025_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53025u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510678 = 0x161F6C60u;
    static constexpr ::std::uintptr_t kRva_Method_510679 = 0x161F6A30u;
    static constexpr ::std::uintptr_t kRva_Method_510680 = 0x161F6630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53025_TypeDefinitionIndex = 53025u;
#pragma pack(push, 1)
class Type_53025 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510678 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510678 { static constexpr ::std::uintptr_t rva = 0x161F6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510678"; using Fn = Fn_Method_510678; };
    ::System::Void Method_510678(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53025_METHOD_510678_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53025_METHOD_510678_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510679 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510679 { static constexpr ::std::uintptr_t rva = 0x161F6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510679"; using Fn = Fn_Method_510679; };
    static ::System::Void Method_510679(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53025_METHOD_510679_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53025_METHOD_510679_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510680 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510680 { static constexpr ::std::uintptr_t rva = 0x161F6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510680"; using Fn = Fn_Method_510680; };
    static ::System::Int32 Method_510680(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53025_METHOD_510680_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53025_METHOD_510680_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53025) == 0x10, "Type_53025 size mismatch");
UNITYSDK_DIAG_POP
