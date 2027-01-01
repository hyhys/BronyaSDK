#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53250_METHOD_511356_OFFSET UNITYSDK_OFFSET(0x16250810)
#define TYPE_53250_METHOD_511357_OFFSET UNITYSDK_OFFSET(0x162505C0)
#define TYPE_53250_METHOD_511358_OFFSET UNITYSDK_OFFSET(0x162501C0)

namespace offsets {
struct Type_53250_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53250u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511356 = 0x16250810u;
    static constexpr ::std::uintptr_t kRva_Method_511357 = 0x162505C0u;
    static constexpr ::std::uintptr_t kRva_Method_511358 = 0x162501C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53250_TypeDefinitionIndex = 53250u;
#pragma pack(push, 1)
class Type_53250 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511356 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511356 { static constexpr ::std::uintptr_t rva = 0x16250810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511356"; using Fn = Fn_Method_511356; };
    ::System::Void Method_511356(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53250_METHOD_511356_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53250_METHOD_511356_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511357 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511357 { static constexpr ::std::uintptr_t rva = 0x162505C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511357"; using Fn = Fn_Method_511357; };
    static ::System::Void Method_511357(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53250_METHOD_511357_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53250_METHOD_511357_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511358 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511358 { static constexpr ::std::uintptr_t rva = 0x162501C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511358"; using Fn = Fn_Method_511358; };
    static ::System::Int32 Method_511358(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53250_METHOD_511358_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53250_METHOD_511358_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53250) == 0x10, "Type_53250 size mismatch");
UNITYSDK_DIAG_POP
