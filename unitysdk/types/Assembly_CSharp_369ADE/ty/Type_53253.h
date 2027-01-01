#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53253_METHOD_511365_OFFSET UNITYSDK_OFFSET(0x16251B30)
#define TYPE_53253_METHOD_511366_OFFSET UNITYSDK_OFFSET(0x162518E0)
#define TYPE_53253_METHOD_511367_OFFSET UNITYSDK_OFFSET(0x162514E0)

namespace offsets {
struct Type_53253_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53253u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511365 = 0x16251B30u;
    static constexpr ::std::uintptr_t kRva_Method_511366 = 0x162518E0u;
    static constexpr ::std::uintptr_t kRva_Method_511367 = 0x162514E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53253_TypeDefinitionIndex = 53253u;
#pragma pack(push, 1)
class Type_53253 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511365 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511365 { static constexpr ::std::uintptr_t rva = 0x16251B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511365"; using Fn = Fn_Method_511365; };
    ::System::Void Method_511365(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53253_METHOD_511365_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53253_METHOD_511365_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511366 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511366 { static constexpr ::std::uintptr_t rva = 0x162518E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511366"; using Fn = Fn_Method_511366; };
    static ::System::Void Method_511366(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53253_METHOD_511366_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53253_METHOD_511366_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511367 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511367 { static constexpr ::std::uintptr_t rva = 0x162514E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511367"; using Fn = Fn_Method_511367; };
    static ::System::Int32 Method_511367(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53253_METHOD_511367_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53253_METHOD_511367_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53253) == 0x10, "Type_53253 size mismatch");
UNITYSDK_DIAG_POP
