#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52672_METHOD_454132_OFFSET UNITYSDK_OFFSET(0xC90DA60)
#define TYPE_52672_METHOD_454133_OFFSET UNITYSDK_OFFSET(0xC90D7D0)
#define TYPE_52672_METHOD_454134_OFFSET UNITYSDK_OFFSET(0xC90D3A0)

namespace offsets {
struct Type_52672_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52672u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_454132 = 0xC90DA60u;
    static constexpr ::std::uintptr_t kRva_Method_454133 = 0xC90D7D0u;
    static constexpr ::std::uintptr_t kRva_Method_454134 = 0xC90D3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52672_TypeDefinitionIndex = 52672u;
#pragma pack(push, 1)
class Type_52672 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_454132 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_454132 { static constexpr ::std::uintptr_t rva = 0xC90DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454132"; using Fn = Fn_Method_454132; };
    ::System::Void Method_454132(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52672_METHOD_454132_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52672_METHOD_454132_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_454133 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454133 { static constexpr ::std::uintptr_t rva = 0xC90D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454133"; using Fn = Fn_Method_454133; };
    static ::System::Void Method_454133(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52672_METHOD_454133_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52672_METHOD_454133_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_454134 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454134 { static constexpr ::std::uintptr_t rva = 0xC90D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454134"; using Fn = Fn_Method_454134; };
    static ::System::Int32 Method_454134(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52672_METHOD_454134_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52672_METHOD_454134_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52672) == 0x10, "Type_52672 size mismatch");
UNITYSDK_DIAG_POP
