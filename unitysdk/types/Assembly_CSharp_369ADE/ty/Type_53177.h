#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53177_METHOD_511137_OFFSET UNITYSDK_OFFSET(0x16233980)
#define TYPE_53177_METHOD_511138_OFFSET UNITYSDK_OFFSET(0x16233750)
#define TYPE_53177_METHOD_511139_OFFSET UNITYSDK_OFFSET(0x16233350)

namespace offsets {
struct Type_53177_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53177u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511137 = 0x16233980u;
    static constexpr ::std::uintptr_t kRva_Method_511138 = 0x16233750u;
    static constexpr ::std::uintptr_t kRva_Method_511139 = 0x16233350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53177_TypeDefinitionIndex = 53177u;
#pragma pack(push, 1)
class Type_53177 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511137 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511137 { static constexpr ::std::uintptr_t rva = 0x16233980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511137"; using Fn = Fn_Method_511137; };
    ::System::Void Method_511137(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53177_METHOD_511137_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53177_METHOD_511137_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511138 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511138 { static constexpr ::std::uintptr_t rva = 0x16233750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511138"; using Fn = Fn_Method_511138; };
    static ::System::Void Method_511138(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53177_METHOD_511138_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53177_METHOD_511138_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511139 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511139 { static constexpr ::std::uintptr_t rva = 0x16233350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511139"; using Fn = Fn_Method_511139; };
    static ::System::Int32 Method_511139(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53177_METHOD_511139_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53177_METHOD_511139_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53177) == 0x10, "Type_53177 size mismatch");
UNITYSDK_DIAG_POP
