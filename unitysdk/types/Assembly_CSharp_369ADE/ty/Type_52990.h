#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52990_METHOD_510573_OFFSET UNITYSDK_OFFSET(0x161E8E20)
#define TYPE_52990_METHOD_510574_OFFSET UNITYSDK_OFFSET(0x161E8BD0)
#define TYPE_52990_METHOD_510575_OFFSET UNITYSDK_OFFSET(0x161E87D0)

namespace offsets {
struct Type_52990_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52990u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510573 = 0x161E8E20u;
    static constexpr ::std::uintptr_t kRva_Method_510574 = 0x161E8BD0u;
    static constexpr ::std::uintptr_t kRva_Method_510575 = 0x161E87D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52990_TypeDefinitionIndex = 52990u;
#pragma pack(push, 1)
class Type_52990 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510573 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510573 { static constexpr ::std::uintptr_t rva = 0x161E8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510573"; using Fn = Fn_Method_510573; };
    ::System::Void Method_510573(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52990_METHOD_510573_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52990_METHOD_510573_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510574 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510574 { static constexpr ::std::uintptr_t rva = 0x161E8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510574"; using Fn = Fn_Method_510574; };
    static ::System::Void Method_510574(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52990_METHOD_510574_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52990_METHOD_510574_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510575 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510575 { static constexpr ::std::uintptr_t rva = 0x161E87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510575"; using Fn = Fn_Method_510575; };
    static ::System::Int32 Method_510575(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52990_METHOD_510575_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52990_METHOD_510575_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52990) == 0x10, "Type_52990 size mismatch");
UNITYSDK_DIAG_POP
