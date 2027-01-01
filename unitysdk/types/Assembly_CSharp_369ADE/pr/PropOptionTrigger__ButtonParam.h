#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PROPOPTIONTRIGGER_BUTTONPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFBFFE40)

namespace RPG::GameCore {
namespace offsets {
struct PropOptionTrigger__ButtonParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59886u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionList = 0x10u;
    static constexpr ::std::size_t kField_HostRuntimeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBFFE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropOptionTrigger__ButtonParam_TypeDefinitionIndex = 59886u;
#pragma pack(push, 1)
class PropOptionTrigger__ButtonParam : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* OptionList; // 0x10
    ::System::UInt32 HostRuntimeID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBFFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_BUTTONPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_BUTTONPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropOptionTrigger__ButtonParam) == 0x20, "PropOptionTrigger__ButtonParam size mismatch");
static_assert(offsetof(PropOptionTrigger__ButtonParam, OptionList) == 0x10, "PropOptionTrigger__ButtonParam.OptionList offset mismatch");
static_assert(offsetof(PropOptionTrigger__ButtonParam, HostRuntimeID) == 0x18, "PropOptionTrigger__ButtonParam.HostRuntimeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
