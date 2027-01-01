#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53168_METHOD_511110_OFFSET UNITYSDK_OFFSET(0x16230060)
#define TYPE_53168_METHOD_511111_OFFSET UNITYSDK_OFFSET(0x1622FE10)
#define TYPE_53168_METHOD_511112_OFFSET UNITYSDK_OFFSET(0x1622FA10)

namespace offsets {
struct Type_53168_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53168u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511110 = 0x16230060u;
    static constexpr ::std::uintptr_t kRva_Method_511111 = 0x1622FE10u;
    static constexpr ::std::uintptr_t kRva_Method_511112 = 0x1622FA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53168_TypeDefinitionIndex = 53168u;
#pragma pack(push, 1)
class Type_53168 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511110 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511110 { static constexpr ::std::uintptr_t rva = 0x16230060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511110"; using Fn = Fn_Method_511110; };
    ::System::Void Method_511110(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53168_METHOD_511110_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53168_METHOD_511110_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511111 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511111 { static constexpr ::std::uintptr_t rva = 0x1622FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511111"; using Fn = Fn_Method_511111; };
    static ::System::Void Method_511111(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53168_METHOD_511111_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53168_METHOD_511111_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511112 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511112 { static constexpr ::std::uintptr_t rva = 0x1622FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511112"; using Fn = Fn_Method_511112; };
    static ::System::Int32 Method_511112(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53168_METHOD_511112_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53168_METHOD_511112_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53168) == 0x10, "Type_53168 size mismatch");
UNITYSDK_DIAG_POP
