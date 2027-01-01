#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53441_METHOD_511929_OFFSET UNITYSDK_OFFSET(0x1629C4F0)
#define TYPE_53441_METHOD_511930_OFFSET UNITYSDK_OFFSET(0x1629C2A0)
#define TYPE_53441_METHOD_511931_OFFSET UNITYSDK_OFFSET(0x1629BEA0)

namespace offsets {
struct Type_53441_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53441u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511929 = 0x1629C4F0u;
    static constexpr ::std::uintptr_t kRva_Method_511930 = 0x1629C2A0u;
    static constexpr ::std::uintptr_t kRva_Method_511931 = 0x1629BEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53441_TypeDefinitionIndex = 53441u;
#pragma pack(push, 1)
class Type_53441 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511929 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511929 { static constexpr ::std::uintptr_t rva = 0x1629C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511929"; using Fn = Fn_Method_511929; };
    ::System::Void Method_511929(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53441_METHOD_511929_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53441_METHOD_511929_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511930 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511930 { static constexpr ::std::uintptr_t rva = 0x1629C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511930"; using Fn = Fn_Method_511930; };
    static ::System::Void Method_511930(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53441_METHOD_511930_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53441_METHOD_511930_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511931 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511931 { static constexpr ::std::uintptr_t rva = 0x1629BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511931"; using Fn = Fn_Method_511931; };
    static ::System::Int32 Method_511931(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53441_METHOD_511931_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53441_METHOD_511931_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53441) == 0x10, "Type_53441 size mismatch");
UNITYSDK_DIAG_POP
