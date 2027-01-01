#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53677_METHOD_512637_OFFSET UNITYSDK_OFFSET(0x1633DDF0)
#define TYPE_53677_METHOD_512638_OFFSET UNITYSDK_OFFSET(0x1633DBC0)
#define TYPE_53677_METHOD_512639_OFFSET UNITYSDK_OFFSET(0x1633D7C0)

namespace offsets {
struct Type_53677_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53677u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512637 = 0x1633DDF0u;
    static constexpr ::std::uintptr_t kRva_Method_512638 = 0x1633DBC0u;
    static constexpr ::std::uintptr_t kRva_Method_512639 = 0x1633D7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53677_TypeDefinitionIndex = 53677u;
#pragma pack(push, 1)
class Type_53677 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512637 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512637 { static constexpr ::std::uintptr_t rva = 0x1633DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512637"; using Fn = Fn_Method_512637; };
    ::System::Void Method_512637(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53677_METHOD_512637_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53677_METHOD_512637_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512638 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512638 { static constexpr ::std::uintptr_t rva = 0x1633DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512638"; using Fn = Fn_Method_512638; };
    static ::System::Void Method_512638(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53677_METHOD_512638_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53677_METHOD_512638_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512639 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512639 { static constexpr ::std::uintptr_t rva = 0x1633D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512639"; using Fn = Fn_Method_512639; };
    static ::System::Int32 Method_512639(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53677_METHOD_512639_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53677_METHOD_512639_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53677) == 0x10, "Type_53677 size mismatch");
UNITYSDK_DIAG_POP
