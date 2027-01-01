#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53347_METHOD_511647_OFFSET UNITYSDK_OFFSET(0x16277010)
#define TYPE_53347_METHOD_511648_OFFSET UNITYSDK_OFFSET(0x16276DC0)
#define TYPE_53347_METHOD_511649_OFFSET UNITYSDK_OFFSET(0x162769C0)

namespace offsets {
struct Type_53347_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53347u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511647 = 0x16277010u;
    static constexpr ::std::uintptr_t kRva_Method_511648 = 0x16276DC0u;
    static constexpr ::std::uintptr_t kRva_Method_511649 = 0x162769C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53347_TypeDefinitionIndex = 53347u;
#pragma pack(push, 1)
class Type_53347 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511647 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511647 { static constexpr ::std::uintptr_t rva = 0x16277010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511647"; using Fn = Fn_Method_511647; };
    ::System::Void Method_511647(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53347_METHOD_511647_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53347_METHOD_511647_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511648 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511648 { static constexpr ::std::uintptr_t rva = 0x16276DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511648"; using Fn = Fn_Method_511648; };
    static ::System::Void Method_511648(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53347_METHOD_511648_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53347_METHOD_511648_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511649 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511649 { static constexpr ::std::uintptr_t rva = 0x162769C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511649"; using Fn = Fn_Method_511649; };
    static ::System::Int32 Method_511649(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53347_METHOD_511649_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53347_METHOD_511649_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53347) == 0x10, "Type_53347 size mismatch");
UNITYSDK_DIAG_POP
