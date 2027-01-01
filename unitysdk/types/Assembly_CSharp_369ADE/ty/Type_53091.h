#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53091_METHOD_510879_OFFSET UNITYSDK_OFFSET(0x162117E0)
#define TYPE_53091_METHOD_510880_OFFSET UNITYSDK_OFFSET(0x16211590)
#define TYPE_53091_METHOD_510881_OFFSET UNITYSDK_OFFSET(0x16211190)

namespace offsets {
struct Type_53091_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53091u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510879 = 0x162117E0u;
    static constexpr ::std::uintptr_t kRva_Method_510880 = 0x16211590u;
    static constexpr ::std::uintptr_t kRva_Method_510881 = 0x16211190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53091_TypeDefinitionIndex = 53091u;
#pragma pack(push, 1)
class Type_53091 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510879 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510879 { static constexpr ::std::uintptr_t rva = 0x162117E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510879"; using Fn = Fn_Method_510879; };
    ::System::Void Method_510879(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53091_METHOD_510879_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53091_METHOD_510879_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510880 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510880 { static constexpr ::std::uintptr_t rva = 0x16211590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510880"; using Fn = Fn_Method_510880; };
    static ::System::Void Method_510880(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53091_METHOD_510880_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53091_METHOD_510880_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510881 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510881 { static constexpr ::std::uintptr_t rva = 0x16211190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510881"; using Fn = Fn_Method_510881; };
    static ::System::Int32 Method_510881(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53091_METHOD_510881_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53091_METHOD_510881_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53091) == 0x10, "Type_53091 size mismatch");
UNITYSDK_DIAG_POP
