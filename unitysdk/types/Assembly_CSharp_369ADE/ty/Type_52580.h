#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52580_METHOD_422221_OFFSET UNITYSDK_OFFSET(0xC9F5540)
#define TYPE_52580_METHOD_422222_OFFSET UNITYSDK_OFFSET(0xC9F52B0)
#define TYPE_52580_METHOD_422223_OFFSET UNITYSDK_OFFSET(0xC9F4E80)

namespace offsets {
struct Type_52580_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52580u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422221 = 0xC9F5540u;
    static constexpr ::std::uintptr_t kRva_Method_422222 = 0xC9F52B0u;
    static constexpr ::std::uintptr_t kRva_Method_422223 = 0xC9F4E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52580_TypeDefinitionIndex = 52580u;
#pragma pack(push, 1)
class Type_52580 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422221 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422221 { static constexpr ::std::uintptr_t rva = 0xC9F5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422221"; using Fn = Fn_Method_422221; };
    ::System::Void Method_422221(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52580_METHOD_422221_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52580_METHOD_422221_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422222 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422222 { static constexpr ::std::uintptr_t rva = 0xC9F52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422222"; using Fn = Fn_Method_422222; };
    static ::System::Void Method_422222(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52580_METHOD_422222_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52580_METHOD_422222_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422223 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422223 { static constexpr ::std::uintptr_t rva = 0xC9F4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422223"; using Fn = Fn_Method_422223; };
    static ::System::Int32 Method_422223(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52580_METHOD_422223_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52580_METHOD_422223_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52580) == 0x10, "Type_52580 size mismatch");
UNITYSDK_DIAG_POP
