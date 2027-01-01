#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_HOTFIXDELEGATEBRIDGE_XLUA_GET_HOTFIX_FLAG_OFFSET UNITYSDK_OFFSET(0x1665EA60)
#define XLUA_HOTFIXDELEGATEBRIDGE_GET_OFFSET UNITYSDK_OFFSET(0x1665EB10)
#define XLUA_HOTFIXDELEGATEBRIDGE_SET_OFFSET UNITYSDK_OFFSET(0x1665EB70)

namespace XLua {
namespace offsets {
struct HotfixDelegateBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52220u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_xlua_get_hotfix_flag = 0x1665EA60u;
    static constexpr ::std::uintptr_t kRva_Get = 0x1665EB10u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1665EB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HotfixDelegateBridge_TypeDefinitionIndex = 52220u;
#pragma pack(push, 1)
class HotfixDelegateBridge : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_xlua_get_hotfix_flag = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_get_hotfix_flag { static constexpr ::std::uintptr_t rva = 0x1665EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_get_hotfix_flag"; using Fn = Fn_xlua_get_hotfix_flag; };
    static ::System::Boolean xlua_get_hotfix_flag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_HOTFIXDELEGATEBRIDGE_XLUA_GET_HOTFIX_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_HOTFIXDELEGATEBRIDGE_XLUA_GET_HOTFIX_FLAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Get = ::XLua::DelegateBridge* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1665EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::XLua::DelegateBridge* Get(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_HOTFIXDELEGATEBRIDGE_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::DelegateBridge* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_HOTFIXDELEGATEBRIDGE_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(::System::Int32, ::XLua::DelegateBridge*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1665EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    static ::System::Void Set(::System::Int32 a1, ::XLua::DelegateBridge* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_HOTFIXDELEGATEBRIDGE_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::XLua::DelegateBridge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_HOTFIXDELEGATEBRIDGE_SET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HotfixDelegateBridge) == 0x10, "HotfixDelegateBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
