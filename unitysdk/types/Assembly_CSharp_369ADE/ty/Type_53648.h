#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53648_METHOD_512550_OFFSET UNITYSDK_OFFSET(0x163325F0)
#define TYPE_53648_METHOD_512551_OFFSET UNITYSDK_OFFSET(0x163323A0)
#define TYPE_53648_METHOD_512552_OFFSET UNITYSDK_OFFSET(0x16331FA0)

namespace offsets {
struct Type_53648_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53648u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512550 = 0x163325F0u;
    static constexpr ::std::uintptr_t kRva_Method_512551 = 0x163323A0u;
    static constexpr ::std::uintptr_t kRva_Method_512552 = 0x16331FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53648_TypeDefinitionIndex = 53648u;
#pragma pack(push, 1)
class Type_53648 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512550 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512550 { static constexpr ::std::uintptr_t rva = 0x163325F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512550"; using Fn = Fn_Method_512550; };
    ::System::Void Method_512550(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53648_METHOD_512550_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53648_METHOD_512550_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512551 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512551 { static constexpr ::std::uintptr_t rva = 0x163323A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512551"; using Fn = Fn_Method_512551; };
    static ::System::Void Method_512551(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53648_METHOD_512551_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53648_METHOD_512551_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512552 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512552 { static constexpr ::std::uintptr_t rva = 0x16331FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512552"; using Fn = Fn_Method_512552; };
    static ::System::Int32 Method_512552(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53648_METHOD_512552_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53648_METHOD_512552_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53648) == 0x10, "Type_53648 size mismatch");
UNITYSDK_DIAG_POP
