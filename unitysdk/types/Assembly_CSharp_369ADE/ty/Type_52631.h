#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52631_METHOD_422374_OFFSET UNITYSDK_OFFSET(0xEA9DF30)
#define TYPE_52631_METHOD_422375_OFFSET UNITYSDK_OFFSET(0xEA9DCA0)
#define TYPE_52631_METHOD_422376_OFFSET UNITYSDK_OFFSET(0xEA9D870)

namespace offsets {
struct Type_52631_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52631u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422374 = 0xEA9DF30u;
    static constexpr ::std::uintptr_t kRva_Method_422375 = 0xEA9DCA0u;
    static constexpr ::std::uintptr_t kRva_Method_422376 = 0xEA9D870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52631_TypeDefinitionIndex = 52631u;
#pragma pack(push, 1)
class Type_52631 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422374 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422374 { static constexpr ::std::uintptr_t rva = 0xEA9DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422374"; using Fn = Fn_Method_422374; };
    ::System::Void Method_422374(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52631_METHOD_422374_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52631_METHOD_422374_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422375 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422375 { static constexpr ::std::uintptr_t rva = 0xEA9DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422375"; using Fn = Fn_Method_422375; };
    static ::System::Void Method_422375(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52631_METHOD_422375_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52631_METHOD_422375_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422376 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422376 { static constexpr ::std::uintptr_t rva = 0xEA9D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422376"; using Fn = Fn_Method_422376; };
    static ::System::Int32 Method_422376(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52631_METHOD_422376_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52631_METHOD_422376_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52631) == 0x10, "Type_52631 size mismatch");
UNITYSDK_DIAG_POP
