#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53416_METHOD_511854_OFFSET UNITYSDK_OFFSET(0x16292670)
#define TYPE_53416_METHOD_511855_OFFSET UNITYSDK_OFFSET(0x16292420)
#define TYPE_53416_METHOD_511856_OFFSET UNITYSDK_OFFSET(0x16292020)

namespace offsets {
struct Type_53416_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53416u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511854 = 0x16292670u;
    static constexpr ::std::uintptr_t kRva_Method_511855 = 0x16292420u;
    static constexpr ::std::uintptr_t kRva_Method_511856 = 0x16292020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53416_TypeDefinitionIndex = 53416u;
#pragma pack(push, 1)
class Type_53416 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511854 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511854 { static constexpr ::std::uintptr_t rva = 0x16292670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511854"; using Fn = Fn_Method_511854; };
    ::System::Void Method_511854(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53416_METHOD_511854_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53416_METHOD_511854_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511855 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511855 { static constexpr ::std::uintptr_t rva = 0x16292420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511855"; using Fn = Fn_Method_511855; };
    static ::System::Void Method_511855(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53416_METHOD_511855_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53416_METHOD_511855_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511856 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511856 { static constexpr ::std::uintptr_t rva = 0x16292020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511856"; using Fn = Fn_Method_511856; };
    static ::System::Int32 Method_511856(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53416_METHOD_511856_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53416_METHOD_511856_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53416) == 0x10, "Type_53416 size mismatch");
UNITYSDK_DIAG_POP
