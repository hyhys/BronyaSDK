#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53215_METHOD_511251_OFFSET UNITYSDK_OFFSET(0x162429F0)
#define TYPE_53215_METHOD_511252_OFFSET UNITYSDK_OFFSET(0x162427A0)
#define TYPE_53215_METHOD_511253_OFFSET UNITYSDK_OFFSET(0x162423A0)

namespace offsets {
struct Type_53215_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53215u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511251 = 0x162429F0u;
    static constexpr ::std::uintptr_t kRva_Method_511252 = 0x162427A0u;
    static constexpr ::std::uintptr_t kRva_Method_511253 = 0x162423A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53215_TypeDefinitionIndex = 53215u;
#pragma pack(push, 1)
class Type_53215 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511251 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511251 { static constexpr ::std::uintptr_t rva = 0x162429F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511251"; using Fn = Fn_Method_511251; };
    ::System::Void Method_511251(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53215_METHOD_511251_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53215_METHOD_511251_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511252 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511252 { static constexpr ::std::uintptr_t rva = 0x162427A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511252"; using Fn = Fn_Method_511252; };
    static ::System::Void Method_511252(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53215_METHOD_511252_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53215_METHOD_511252_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511253 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511253 { static constexpr ::std::uintptr_t rva = 0x162423A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511253"; using Fn = Fn_Method_511253; };
    static ::System::Int32 Method_511253(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53215_METHOD_511253_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53215_METHOD_511253_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53215) == 0x10, "Type_53215 size mismatch");
UNITYSDK_DIAG_POP
