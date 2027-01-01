#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52524_METHOD_422053_OFFSET UNITYSDK_OFFSET(0xFE0FFA0)
#define TYPE_52524_METHOD_422054_OFFSET UNITYSDK_OFFSET(0xFE0FD10)
#define TYPE_52524_METHOD_422055_OFFSET UNITYSDK_OFFSET(0xFE0F8E0)

namespace offsets {
struct Type_52524_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52524u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422053 = 0xFE0FFA0u;
    static constexpr ::std::uintptr_t kRva_Method_422054 = 0xFE0FD10u;
    static constexpr ::std::uintptr_t kRva_Method_422055 = 0xFE0F8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52524_TypeDefinitionIndex = 52524u;
#pragma pack(push, 1)
class Type_52524 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422053 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422053 { static constexpr ::std::uintptr_t rva = 0xFE0FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422053"; using Fn = Fn_Method_422053; };
    ::System::Void Method_422053(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52524_METHOD_422053_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52524_METHOD_422053_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422054 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422054 { static constexpr ::std::uintptr_t rva = 0xFE0FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422054"; using Fn = Fn_Method_422054; };
    static ::System::Void Method_422054(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52524_METHOD_422054_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52524_METHOD_422054_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422055 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422055 { static constexpr ::std::uintptr_t rva = 0xFE0F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422055"; using Fn = Fn_Method_422055; };
    static ::System::Int32 Method_422055(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52524_METHOD_422055_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52524_METHOD_422055_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52524) == 0x10, "Type_52524 size mismatch");
UNITYSDK_DIAG_POP
