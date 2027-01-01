#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53217_METHOD_511257_OFFSET UNITYSDK_OFFSET(0x16243670)
#define TYPE_53217_METHOD_511258_OFFSET UNITYSDK_OFFSET(0x16243440)
#define TYPE_53217_METHOD_511259_OFFSET UNITYSDK_OFFSET(0x16243040)

namespace offsets {
struct Type_53217_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53217u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511257 = 0x16243670u;
    static constexpr ::std::uintptr_t kRva_Method_511258 = 0x16243440u;
    static constexpr ::std::uintptr_t kRva_Method_511259 = 0x16243040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53217_TypeDefinitionIndex = 53217u;
#pragma pack(push, 1)
class Type_53217 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511257 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511257 { static constexpr ::std::uintptr_t rva = 0x16243670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511257"; using Fn = Fn_Method_511257; };
    ::System::Void Method_511257(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53217_METHOD_511257_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53217_METHOD_511257_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511258 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511258 { static constexpr ::std::uintptr_t rva = 0x16243440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511258"; using Fn = Fn_Method_511258; };
    static ::System::Void Method_511258(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53217_METHOD_511258_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53217_METHOD_511258_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511259 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511259 { static constexpr ::std::uintptr_t rva = 0x16243040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511259"; using Fn = Fn_Method_511259; };
    static ::System::Int32 Method_511259(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53217_METHOD_511259_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53217_METHOD_511259_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53217) == 0x10, "Type_53217 size mismatch");
UNITYSDK_DIAG_POP
