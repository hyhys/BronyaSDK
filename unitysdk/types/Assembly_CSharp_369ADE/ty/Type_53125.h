#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53125_METHOD_510981_OFFSET UNITYSDK_OFFSET(0x1621EF20)
#define TYPE_53125_METHOD_510982_OFFSET UNITYSDK_OFFSET(0x1621ECF0)
#define TYPE_53125_METHOD_510983_OFFSET UNITYSDK_OFFSET(0x1621E8F0)

namespace offsets {
struct Type_53125_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53125u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510981 = 0x1621EF20u;
    static constexpr ::std::uintptr_t kRva_Method_510982 = 0x1621ECF0u;
    static constexpr ::std::uintptr_t kRva_Method_510983 = 0x1621E8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53125_TypeDefinitionIndex = 53125u;
#pragma pack(push, 1)
class Type_53125 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510981 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510981 { static constexpr ::std::uintptr_t rva = 0x1621EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510981"; using Fn = Fn_Method_510981; };
    ::System::Void Method_510981(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53125_METHOD_510981_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53125_METHOD_510981_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510982 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510982 { static constexpr ::std::uintptr_t rva = 0x1621ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510982"; using Fn = Fn_Method_510982; };
    static ::System::Void Method_510982(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53125_METHOD_510982_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53125_METHOD_510982_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510983 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510983 { static constexpr ::std::uintptr_t rva = 0x1621E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510983"; using Fn = Fn_Method_510983; };
    static ::System::Int32 Method_510983(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53125_METHOD_510983_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53125_METHOD_510983_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53125) == 0x10, "Type_53125 size mismatch");
UNITYSDK_DIAG_POP
