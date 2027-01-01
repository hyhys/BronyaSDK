#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53329_METHOD_511593_OFFSET UNITYSDK_OFFSET(0x1626FD90)
#define TYPE_53329_METHOD_511594_OFFSET UNITYSDK_OFFSET(0x1626FB60)
#define TYPE_53329_METHOD_511595_OFFSET UNITYSDK_OFFSET(0x1626F760)

namespace offsets {
struct Type_53329_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53329u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511593 = 0x1626FD90u;
    static constexpr ::std::uintptr_t kRva_Method_511594 = 0x1626FB60u;
    static constexpr ::std::uintptr_t kRva_Method_511595 = 0x1626F760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53329_TypeDefinitionIndex = 53329u;
#pragma pack(push, 1)
class Type_53329 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511593 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511593 { static constexpr ::std::uintptr_t rva = 0x1626FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511593"; using Fn = Fn_Method_511593; };
    ::System::Void Method_511593(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53329_METHOD_511593_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53329_METHOD_511593_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511594 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511594 { static constexpr ::std::uintptr_t rva = 0x1626FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511594"; using Fn = Fn_Method_511594; };
    static ::System::Void Method_511594(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53329_METHOD_511594_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53329_METHOD_511594_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511595 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511595 { static constexpr ::std::uintptr_t rva = 0x1626F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511595"; using Fn = Fn_Method_511595; };
    static ::System::Int32 Method_511595(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53329_METHOD_511595_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53329_METHOD_511595_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53329) == 0x10, "Type_53329 size mismatch");
UNITYSDK_DIAG_POP
