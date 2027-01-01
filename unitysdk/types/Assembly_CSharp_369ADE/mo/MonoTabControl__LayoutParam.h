#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOTABCONTROL_LAYOUTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC71C40)

namespace RPG::Client {
namespace offsets {
struct MonoTabControl__LayoutParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75902u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Padding = 0x10u;
    static constexpr ::std::size_t kField_Spacing = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC71C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTabControl__LayoutParam_TypeDefinitionIndex = 75902u;
#pragma pack(push, 1)
class MonoTabControl__LayoutParam : public ::Il2CppObject {
public:
    ::System::Single Padding; // 0x10
    ::System::Single Spacing; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC71C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_LAYOUTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_LAYOUTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTabControl__LayoutParam) == 0x18, "MonoTabControl__LayoutParam size mismatch");
static_assert(offsetof(MonoTabControl__LayoutParam, Padding) == 0x10, "MonoTabControl__LayoutParam.Padding offset mismatch");
static_assert(offsetof(MonoTabControl__LayoutParam, Spacing) == 0x14, "MonoTabControl__LayoutParam.Spacing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
