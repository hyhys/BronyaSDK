#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53500_METHOD_512106_OFFSET UNITYSDK_OFFSET(0x162B3BA0)
#define TYPE_53500_METHOD_512107_OFFSET UNITYSDK_OFFSET(0x162B3970)
#define TYPE_53500_METHOD_512108_OFFSET UNITYSDK_OFFSET(0x162B35A0)

namespace offsets {
struct Type_53500_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53500u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512106 = 0x162B3BA0u;
    static constexpr ::std::uintptr_t kRva_Method_512107 = 0x162B3970u;
    static constexpr ::std::uintptr_t kRva_Method_512108 = 0x162B35A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53500_TypeDefinitionIndex = 53500u;
#pragma pack(push, 1)
class Type_53500 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512106 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512106 { static constexpr ::std::uintptr_t rva = 0x162B3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512106"; using Fn = Fn_Method_512106; };
    ::System::Void Method_512106(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53500_METHOD_512106_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53500_METHOD_512106_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512107 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512107 { static constexpr ::std::uintptr_t rva = 0x162B3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512107"; using Fn = Fn_Method_512107; };
    static ::System::Void Method_512107(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53500_METHOD_512107_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53500_METHOD_512107_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512108 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512108 { static constexpr ::std::uintptr_t rva = 0x162B35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512108"; using Fn = Fn_Method_512108; };
    static ::System::Int32 Method_512108(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53500_METHOD_512108_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53500_METHOD_512108_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53500) == 0x10, "Type_53500 size mismatch");
UNITYSDK_DIAG_POP
