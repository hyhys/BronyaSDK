#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52970_METHOD_510513_OFFSET UNITYSDK_OFFSET(0x161E0860)
#define TYPE_52970_METHOD_510514_OFFSET UNITYSDK_OFFSET(0x161E0610)
#define TYPE_52970_METHOD_510515_OFFSET UNITYSDK_OFFSET(0x161E0210)

namespace offsets {
struct Type_52970_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52970u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510513 = 0x161E0860u;
    static constexpr ::std::uintptr_t kRva_Method_510514 = 0x161E0610u;
    static constexpr ::std::uintptr_t kRva_Method_510515 = 0x161E0210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52970_TypeDefinitionIndex = 52970u;
#pragma pack(push, 1)
class Type_52970 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510513 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510513 { static constexpr ::std::uintptr_t rva = 0x161E0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510513"; using Fn = Fn_Method_510513; };
    ::System::Void Method_510513(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52970_METHOD_510513_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52970_METHOD_510513_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510514 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510514 { static constexpr ::std::uintptr_t rva = 0x161E0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510514"; using Fn = Fn_Method_510514; };
    static ::System::Void Method_510514(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52970_METHOD_510514_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52970_METHOD_510514_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510515 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510515 { static constexpr ::std::uintptr_t rva = 0x161E0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510515"; using Fn = Fn_Method_510515; };
    static ::System::Int32 Method_510515(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52970_METHOD_510515_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52970_METHOD_510515_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52970) == 0x10, "Type_52970 size mismatch");
UNITYSDK_DIAG_POP
