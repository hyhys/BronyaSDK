#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53777_METHOD_512937_OFFSET UNITYSDK_OFFSET(0x163657F0)
#define TYPE_53777_METHOD_512938_OFFSET UNITYSDK_OFFSET(0x163655C0)
#define TYPE_53777_METHOD_512939_OFFSET UNITYSDK_OFFSET(0x163651C0)

namespace offsets {
struct Type_53777_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53777u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512937 = 0x163657F0u;
    static constexpr ::std::uintptr_t kRva_Method_512938 = 0x163655C0u;
    static constexpr ::std::uintptr_t kRva_Method_512939 = 0x163651C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53777_TypeDefinitionIndex = 53777u;
#pragma pack(push, 1)
class Type_53777 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512937 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512937 { static constexpr ::std::uintptr_t rva = 0x163657F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512937"; using Fn = Fn_Method_512937; };
    ::System::Void Method_512937(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53777_METHOD_512937_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53777_METHOD_512937_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512938 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512938 { static constexpr ::std::uintptr_t rva = 0x163655C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512938"; using Fn = Fn_Method_512938; };
    static ::System::Void Method_512938(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53777_METHOD_512938_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53777_METHOD_512938_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512939 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512939 { static constexpr ::std::uintptr_t rva = 0x163651C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512939"; using Fn = Fn_Method_512939; };
    static ::System::Int32 Method_512939(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53777_METHOD_512939_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53777_METHOD_512939_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53777) == 0x10, "Type_53777 size mismatch");
UNITYSDK_DIAG_POP
