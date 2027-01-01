#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53388_METHOD_511770_OFFSET UNITYSDK_OFFSET(0x16287430)
#define TYPE_53388_METHOD_511771_OFFSET UNITYSDK_OFFSET(0x162871E0)
#define TYPE_53388_METHOD_511772_OFFSET UNITYSDK_OFFSET(0x16286DE0)

namespace offsets {
struct Type_53388_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53388u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511770 = 0x16287430u;
    static constexpr ::std::uintptr_t kRva_Method_511771 = 0x162871E0u;
    static constexpr ::std::uintptr_t kRva_Method_511772 = 0x16286DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53388_TypeDefinitionIndex = 53388u;
#pragma pack(push, 1)
class Type_53388 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511770 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511770 { static constexpr ::std::uintptr_t rva = 0x16287430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511770"; using Fn = Fn_Method_511770; };
    ::System::Void Method_511770(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53388_METHOD_511770_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53388_METHOD_511770_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511771 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511771 { static constexpr ::std::uintptr_t rva = 0x162871E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511771"; using Fn = Fn_Method_511771; };
    static ::System::Void Method_511771(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53388_METHOD_511771_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53388_METHOD_511771_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511772 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511772 { static constexpr ::std::uintptr_t rva = 0x16286DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511772"; using Fn = Fn_Method_511772; };
    static ::System::Int32 Method_511772(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53388_METHOD_511772_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53388_METHOD_511772_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53388) == 0x10, "Type_53388 size mismatch");
UNITYSDK_DIAG_POP
