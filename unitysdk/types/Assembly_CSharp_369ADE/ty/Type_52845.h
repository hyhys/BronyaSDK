#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52845_METHOD_510093_OFFSET UNITYSDK_OFFSET(0x161A07C0)
#define TYPE_52845_METHOD_510094_OFFSET UNITYSDK_OFFSET(0x161A0570)
#define TYPE_52845_METHOD_510095_OFFSET UNITYSDK_OFFSET(0x161A0170)

namespace offsets {
struct Type_52845_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52845u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510093 = 0x161A07C0u;
    static constexpr ::std::uintptr_t kRva_Method_510094 = 0x161A0570u;
    static constexpr ::std::uintptr_t kRva_Method_510095 = 0x161A0170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52845_TypeDefinitionIndex = 52845u;
#pragma pack(push, 1)
class Type_52845 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510093 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510093 { static constexpr ::std::uintptr_t rva = 0x161A07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510093"; using Fn = Fn_Method_510093; };
    ::System::Void Method_510093(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52845_METHOD_510093_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52845_METHOD_510093_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510094 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510094 { static constexpr ::std::uintptr_t rva = 0x161A0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510094"; using Fn = Fn_Method_510094; };
    static ::System::Void Method_510094(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52845_METHOD_510094_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52845_METHOD_510094_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510095 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510095 { static constexpr ::std::uintptr_t rva = 0x161A0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510095"; using Fn = Fn_Method_510095; };
    static ::System::Int32 Method_510095(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52845_METHOD_510095_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52845_METHOD_510095_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52845) == 0x10, "Type_52845 size mismatch");
UNITYSDK_DIAG_POP
