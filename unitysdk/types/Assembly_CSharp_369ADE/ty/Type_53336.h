#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53336_METHOD_511614_OFFSET UNITYSDK_OFFSET(0x162729F0)
#define TYPE_53336_METHOD_511615_OFFSET UNITYSDK_OFFSET(0x162727A0)
#define TYPE_53336_METHOD_511616_OFFSET UNITYSDK_OFFSET(0x162723A0)

namespace offsets {
struct Type_53336_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53336u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511614 = 0x162729F0u;
    static constexpr ::std::uintptr_t kRva_Method_511615 = 0x162727A0u;
    static constexpr ::std::uintptr_t kRva_Method_511616 = 0x162723A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53336_TypeDefinitionIndex = 53336u;
#pragma pack(push, 1)
class Type_53336 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511614 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511614 { static constexpr ::std::uintptr_t rva = 0x162729F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511614"; using Fn = Fn_Method_511614; };
    ::System::Void Method_511614(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53336_METHOD_511614_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53336_METHOD_511614_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511615 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511615 { static constexpr ::std::uintptr_t rva = 0x162727A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511615"; using Fn = Fn_Method_511615; };
    static ::System::Void Method_511615(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53336_METHOD_511615_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53336_METHOD_511615_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511616 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511616 { static constexpr ::std::uintptr_t rva = 0x162723A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511616"; using Fn = Fn_Method_511616; };
    static ::System::Int32 Method_511616(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53336_METHOD_511616_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53336_METHOD_511616_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53336) == 0x10, "Type_53336 size mismatch");
UNITYSDK_DIAG_POP
