#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53420_METHOD_511866_OFFSET UNITYSDK_OFFSET(0x16293FD0)
#define TYPE_53420_METHOD_511867_OFFSET UNITYSDK_OFFSET(0x16293DA0)
#define TYPE_53420_METHOD_511868_OFFSET UNITYSDK_OFFSET(0x162939A0)

namespace offsets {
struct Type_53420_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53420u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511866 = 0x16293FD0u;
    static constexpr ::std::uintptr_t kRva_Method_511867 = 0x16293DA0u;
    static constexpr ::std::uintptr_t kRva_Method_511868 = 0x162939A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53420_TypeDefinitionIndex = 53420u;
#pragma pack(push, 1)
class Type_53420 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511866 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511866 { static constexpr ::std::uintptr_t rva = 0x16293FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511866"; using Fn = Fn_Method_511866; };
    ::System::Void Method_511866(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53420_METHOD_511866_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53420_METHOD_511866_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511867 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511867 { static constexpr ::std::uintptr_t rva = 0x16293DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511867"; using Fn = Fn_Method_511867; };
    static ::System::Void Method_511867(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53420_METHOD_511867_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53420_METHOD_511867_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511868 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511868 { static constexpr ::std::uintptr_t rva = 0x162939A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511868"; using Fn = Fn_Method_511868; };
    static ::System::Int32 Method_511868(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53420_METHOD_511868_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53420_METHOD_511868_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53420) == 0x10, "Type_53420 size mismatch");
UNITYSDK_DIAG_POP
