#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53146_METHOD_511044_OFFSET UNITYSDK_OFFSET(0x162274C0)
#define TYPE_53146_METHOD_511045_OFFSET UNITYSDK_OFFSET(0x16227270)
#define TYPE_53146_METHOD_511046_OFFSET UNITYSDK_OFFSET(0x16226E70)

namespace offsets {
struct Type_53146_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53146u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511044 = 0x162274C0u;
    static constexpr ::std::uintptr_t kRva_Method_511045 = 0x16227270u;
    static constexpr ::std::uintptr_t kRva_Method_511046 = 0x16226E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53146_TypeDefinitionIndex = 53146u;
#pragma pack(push, 1)
class Type_53146 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511044 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511044 { static constexpr ::std::uintptr_t rva = 0x162274C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511044"; using Fn = Fn_Method_511044; };
    ::System::Void Method_511044(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53146_METHOD_511044_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53146_METHOD_511044_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511045 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511045 { static constexpr ::std::uintptr_t rva = 0x16227270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511045"; using Fn = Fn_Method_511045; };
    static ::System::Void Method_511045(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53146_METHOD_511045_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53146_METHOD_511045_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511046 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511046 { static constexpr ::std::uintptr_t rva = 0x16226E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511046"; using Fn = Fn_Method_511046; };
    static ::System::Int32 Method_511046(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53146_METHOD_511046_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53146_METHOD_511046_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53146) == 0x10, "Type_53146 size mismatch");
UNITYSDK_DIAG_POP
