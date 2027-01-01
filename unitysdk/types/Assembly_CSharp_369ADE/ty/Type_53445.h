#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53445_METHOD_511941_OFFSET UNITYSDK_OFFSET(0x1629DE50)
#define TYPE_53445_METHOD_511942_OFFSET UNITYSDK_OFFSET(0x1629DC20)
#define TYPE_53445_METHOD_511943_OFFSET UNITYSDK_OFFSET(0x1629D820)

namespace offsets {
struct Type_53445_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53445u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511941 = 0x1629DE50u;
    static constexpr ::std::uintptr_t kRva_Method_511942 = 0x1629DC20u;
    static constexpr ::std::uintptr_t kRva_Method_511943 = 0x1629D820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53445_TypeDefinitionIndex = 53445u;
#pragma pack(push, 1)
class Type_53445 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511941 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511941 { static constexpr ::std::uintptr_t rva = 0x1629DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511941"; using Fn = Fn_Method_511941; };
    ::System::Void Method_511941(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53445_METHOD_511941_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53445_METHOD_511941_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511942 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511942 { static constexpr ::std::uintptr_t rva = 0x1629DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511942"; using Fn = Fn_Method_511942; };
    static ::System::Void Method_511942(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53445_METHOD_511942_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53445_METHOD_511942_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511943 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511943 { static constexpr ::std::uintptr_t rva = 0x1629D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511943"; using Fn = Fn_Method_511943; };
    static ::System::Int32 Method_511943(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53445_METHOD_511943_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53445_METHOD_511943_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53445) == 0x10, "Type_53445 size mismatch");
UNITYSDK_DIAG_POP
