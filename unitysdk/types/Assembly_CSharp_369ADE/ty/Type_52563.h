#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52563_METHOD_422170_OFFSET UNITYSDK_OFFSET(0xCC1B550)
#define TYPE_52563_METHOD_422171_OFFSET UNITYSDK_OFFSET(0xCC1B2C0)
#define TYPE_52563_METHOD_422172_OFFSET UNITYSDK_OFFSET(0xCC1AE90)

namespace offsets {
struct Type_52563_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52563u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422170 = 0xCC1B550u;
    static constexpr ::std::uintptr_t kRva_Method_422171 = 0xCC1B2C0u;
    static constexpr ::std::uintptr_t kRva_Method_422172 = 0xCC1AE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52563_TypeDefinitionIndex = 52563u;
#pragma pack(push, 1)
class Type_52563 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422170 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422170 { static constexpr ::std::uintptr_t rva = 0xCC1B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422170"; using Fn = Fn_Method_422170; };
    ::System::Void Method_422170(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52563_METHOD_422170_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52563_METHOD_422170_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422171 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422171 { static constexpr ::std::uintptr_t rva = 0xCC1B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422171"; using Fn = Fn_Method_422171; };
    static ::System::Void Method_422171(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52563_METHOD_422171_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52563_METHOD_422171_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422172 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422172 { static constexpr ::std::uintptr_t rva = 0xCC1AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422172"; using Fn = Fn_Method_422172; };
    static ::System::Int32 Method_422172(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52563_METHOD_422172_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52563_METHOD_422172_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52563) == 0x10, "Type_52563 size mismatch");
UNITYSDK_DIAG_POP
