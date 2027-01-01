#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52839_METHOD_510075_OFFSET UNITYSDK_OFFSET(0x1619E180)
#define TYPE_52839_METHOD_510076_OFFSET UNITYSDK_OFFSET(0x1619DF30)
#define TYPE_52839_METHOD_510077_OFFSET UNITYSDK_OFFSET(0x1619DB30)

namespace offsets {
struct Type_52839_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52839u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510075 = 0x1619E180u;
    static constexpr ::std::uintptr_t kRva_Method_510076 = 0x1619DF30u;
    static constexpr ::std::uintptr_t kRva_Method_510077 = 0x1619DB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52839_TypeDefinitionIndex = 52839u;
#pragma pack(push, 1)
class Type_52839 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510075 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510075 { static constexpr ::std::uintptr_t rva = 0x1619E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510075"; using Fn = Fn_Method_510075; };
    ::System::Void Method_510075(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52839_METHOD_510075_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52839_METHOD_510075_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510076 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510076 { static constexpr ::std::uintptr_t rva = 0x1619DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510076"; using Fn = Fn_Method_510076; };
    static ::System::Void Method_510076(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52839_METHOD_510076_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52839_METHOD_510076_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510077 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510077 { static constexpr ::std::uintptr_t rva = 0x1619DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510077"; using Fn = Fn_Method_510077; };
    static ::System::Int32 Method_510077(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52839_METHOD_510077_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52839_METHOD_510077_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52839) == 0x10, "Type_52839 size mismatch");
UNITYSDK_DIAG_POP
