#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53142_METHOD_511032_OFFSET UNITYSDK_OFFSET(0x16225B40)
#define TYPE_53142_METHOD_511033_OFFSET UNITYSDK_OFFSET(0x162258F0)
#define TYPE_53142_METHOD_511034_OFFSET UNITYSDK_OFFSET(0x162254F0)

namespace offsets {
struct Type_53142_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53142u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511032 = 0x16225B40u;
    static constexpr ::std::uintptr_t kRva_Method_511033 = 0x162258F0u;
    static constexpr ::std::uintptr_t kRva_Method_511034 = 0x162254F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53142_TypeDefinitionIndex = 53142u;
#pragma pack(push, 1)
class Type_53142 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511032 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511032 { static constexpr ::std::uintptr_t rva = 0x16225B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511032"; using Fn = Fn_Method_511032; };
    ::System::Void Method_511032(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53142_METHOD_511032_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53142_METHOD_511032_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511033 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511033 { static constexpr ::std::uintptr_t rva = 0x162258F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511033"; using Fn = Fn_Method_511033; };
    static ::System::Void Method_511033(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53142_METHOD_511033_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53142_METHOD_511033_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511034 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511034 { static constexpr ::std::uintptr_t rva = 0x162254F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511034"; using Fn = Fn_Method_511034; };
    static ::System::Int32 Method_511034(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53142_METHOD_511034_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53142_METHOD_511034_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53142) == 0x10, "Type_53142 size mismatch");
UNITYSDK_DIAG_POP
