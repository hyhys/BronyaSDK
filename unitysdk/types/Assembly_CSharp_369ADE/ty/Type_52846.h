#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52846_METHOD_510096_OFFSET UNITYSDK_OFFSET(0x161A0E20)
#define TYPE_52846_METHOD_510097_OFFSET UNITYSDK_OFFSET(0x161A0BD0)
#define TYPE_52846_METHOD_510098_OFFSET UNITYSDK_OFFSET(0x161A07D0)

namespace offsets {
struct Type_52846_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52846u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510096 = 0x161A0E20u;
    static constexpr ::std::uintptr_t kRva_Method_510097 = 0x161A0BD0u;
    static constexpr ::std::uintptr_t kRva_Method_510098 = 0x161A07D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52846_TypeDefinitionIndex = 52846u;
#pragma pack(push, 1)
class Type_52846 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510096 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510096 { static constexpr ::std::uintptr_t rva = 0x161A0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510096"; using Fn = Fn_Method_510096; };
    ::System::Void Method_510096(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52846_METHOD_510096_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52846_METHOD_510096_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510097 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510097 { static constexpr ::std::uintptr_t rva = 0x161A0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510097"; using Fn = Fn_Method_510097; };
    static ::System::Void Method_510097(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52846_METHOD_510097_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52846_METHOD_510097_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510098 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510098 { static constexpr ::std::uintptr_t rva = 0x161A07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510098"; using Fn = Fn_Method_510098; };
    static ::System::Int32 Method_510098(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52846_METHOD_510098_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52846_METHOD_510098_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52846) == 0x10, "Type_52846 size mismatch");
UNITYSDK_DIAG_POP
