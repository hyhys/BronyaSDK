#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53005_METHOD_510618_OFFSET UNITYSDK_OFFSET(0x161EED80)
#define TYPE_53005_METHOD_510619_OFFSET UNITYSDK_OFFSET(0x161EEB30)
#define TYPE_53005_METHOD_510620_OFFSET UNITYSDK_OFFSET(0x161EE730)

namespace offsets {
struct Type_53005_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53005u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510618 = 0x161EED80u;
    static constexpr ::std::uintptr_t kRva_Method_510619 = 0x161EEB30u;
    static constexpr ::std::uintptr_t kRva_Method_510620 = 0x161EE730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53005_TypeDefinitionIndex = 53005u;
#pragma pack(push, 1)
class Type_53005 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510618 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510618 { static constexpr ::std::uintptr_t rva = 0x161EED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510618"; using Fn = Fn_Method_510618; };
    ::System::Void Method_510618(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53005_METHOD_510618_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53005_METHOD_510618_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510619 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510619 { static constexpr ::std::uintptr_t rva = 0x161EEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510619"; using Fn = Fn_Method_510619; };
    static ::System::Void Method_510619(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53005_METHOD_510619_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53005_METHOD_510619_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510620 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510620 { static constexpr ::std::uintptr_t rva = 0x161EE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510620"; using Fn = Fn_Method_510620; };
    static ::System::Int32 Method_510620(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53005_METHOD_510620_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53005_METHOD_510620_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53005) == 0x10, "Type_53005 size mismatch");
UNITYSDK_DIAG_POP
