#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53232_METHOD_511302_OFFSET UNITYSDK_OFFSET(0x162495F0)
#define TYPE_53232_METHOD_511303_OFFSET UNITYSDK_OFFSET(0x162493A0)
#define TYPE_53232_METHOD_511304_OFFSET UNITYSDK_OFFSET(0x16248FA0)

namespace offsets {
struct Type_53232_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53232u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511302 = 0x162495F0u;
    static constexpr ::std::uintptr_t kRva_Method_511303 = 0x162493A0u;
    static constexpr ::std::uintptr_t kRva_Method_511304 = 0x16248FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53232_TypeDefinitionIndex = 53232u;
#pragma pack(push, 1)
class Type_53232 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511302 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511302 { static constexpr ::std::uintptr_t rva = 0x162495F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511302"; using Fn = Fn_Method_511302; };
    ::System::Void Method_511302(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53232_METHOD_511302_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53232_METHOD_511302_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511303 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511303 { static constexpr ::std::uintptr_t rva = 0x162493A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511303"; using Fn = Fn_Method_511303; };
    static ::System::Void Method_511303(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53232_METHOD_511303_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53232_METHOD_511303_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511304 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511304 { static constexpr ::std::uintptr_t rva = 0x16248FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511304"; using Fn = Fn_Method_511304; };
    static ::System::Int32 Method_511304(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53232_METHOD_511304_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53232_METHOD_511304_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53232) == 0x10, "Type_53232 size mismatch");
UNITYSDK_DIAG_POP
