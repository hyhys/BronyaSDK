#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53432_METHOD_511902_OFFSET UNITYSDK_OFFSET(0x16298BB0)
#define TYPE_53432_METHOD_511903_OFFSET UNITYSDK_OFFSET(0x16298960)
#define TYPE_53432_METHOD_511904_OFFSET UNITYSDK_OFFSET(0x16298560)

namespace offsets {
struct Type_53432_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53432u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511902 = 0x16298BB0u;
    static constexpr ::std::uintptr_t kRva_Method_511903 = 0x16298960u;
    static constexpr ::std::uintptr_t kRva_Method_511904 = 0x16298560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53432_TypeDefinitionIndex = 53432u;
#pragma pack(push, 1)
class Type_53432 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511902 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511902 { static constexpr ::std::uintptr_t rva = 0x16298BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511902"; using Fn = Fn_Method_511902; };
    ::System::Void Method_511902(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53432_METHOD_511902_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53432_METHOD_511902_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511903 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511903 { static constexpr ::std::uintptr_t rva = 0x16298960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511903"; using Fn = Fn_Method_511903; };
    static ::System::Void Method_511903(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53432_METHOD_511903_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53432_METHOD_511903_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511904 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511904 { static constexpr ::std::uintptr_t rva = 0x16298560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511904"; using Fn = Fn_Method_511904; };
    static ::System::Int32 Method_511904(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53432_METHOD_511904_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53432_METHOD_511904_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53432) == 0x10, "Type_53432 size mismatch");
UNITYSDK_DIAG_POP
