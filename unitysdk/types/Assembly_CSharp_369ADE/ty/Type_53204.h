#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53204_METHOD_511218_OFFSET UNITYSDK_OFFSET(0x1623E4D0)
#define TYPE_53204_METHOD_511219_OFFSET UNITYSDK_OFFSET(0x1623E2A0)
#define TYPE_53204_METHOD_511220_OFFSET UNITYSDK_OFFSET(0x1623DEA0)

namespace offsets {
struct Type_53204_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53204u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511218 = 0x1623E4D0u;
    static constexpr ::std::uintptr_t kRva_Method_511219 = 0x1623E2A0u;
    static constexpr ::std::uintptr_t kRva_Method_511220 = 0x1623DEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53204_TypeDefinitionIndex = 53204u;
#pragma pack(push, 1)
class Type_53204 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511218 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511218 { static constexpr ::std::uintptr_t rva = 0x1623E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511218"; using Fn = Fn_Method_511218; };
    ::System::Void Method_511218(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53204_METHOD_511218_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53204_METHOD_511218_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511219 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511219 { static constexpr ::std::uintptr_t rva = 0x1623E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511219"; using Fn = Fn_Method_511219; };
    static ::System::Void Method_511219(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53204_METHOD_511219_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53204_METHOD_511219_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511220 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511220 { static constexpr ::std::uintptr_t rva = 0x1623DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511220"; using Fn = Fn_Method_511220; };
    static ::System::Int32 Method_511220(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53204_METHOD_511220_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53204_METHOD_511220_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53204) == 0x10, "Type_53204 size mismatch");
UNITYSDK_DIAG_POP
