#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRIGGERUINOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFC80430)

namespace RPG::GameCore {
namespace offsets {
struct TriggerUINotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58829u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StringParams = 0x10u;
    static constexpr ::std::size_t kField_FixPointParam = 0x18u;
    static constexpr ::std::size_t kField_Targets = 0x20u;
    static constexpr ::std::size_t kField_TextID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC80430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerUINotifyParam_TypeDefinitionIndex = 58829u;
#pragma pack(push, 1)
class TriggerUINotifyParam : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* StringParams; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* FixPointParam; // 0x18
    ::RPG::GameCore::GameEntityList* Targets; // 0x20
    ::RPG::Client::TextID TextID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC80430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERUINOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERUINOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerUINotifyParam) == 0x38, "TriggerUINotifyParam size mismatch");
static_assert(offsetof(TriggerUINotifyParam, StringParams) == 0x10, "TriggerUINotifyParam.StringParams offset mismatch");
static_assert(offsetof(TriggerUINotifyParam, FixPointParam) == 0x18, "TriggerUINotifyParam.FixPointParam offset mismatch");
static_assert(offsetof(TriggerUINotifyParam, Targets) == 0x20, "TriggerUINotifyParam.Targets offset mismatch");
static_assert(offsetof(TriggerUINotifyParam, TextID) == 0x28, "TriggerUINotifyParam.TextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
