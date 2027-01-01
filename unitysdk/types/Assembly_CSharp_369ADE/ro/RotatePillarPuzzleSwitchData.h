#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLESWITCHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1B4CB0)

namespace RPG::Client::Prop {
namespace offsets {
struct RotatePillarPuzzleSwitchData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83487u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Obj = 0x10u;
    static constexpr ::std::size_t kField_AttachPillar = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1B4CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotatePillarPuzzleSwitchData_TypeDefinitionIndex = 83487u;
#pragma pack(push, 1)
class RotatePillarPuzzleSwitchData : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* Obj; // 0x10
    ::UnityEngine::GameObject* AttachPillar; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1B4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLESWITCHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLESWITCHDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotatePillarPuzzleSwitchData) == 0x20, "RotatePillarPuzzleSwitchData size mismatch");
static_assert(offsetof(RotatePillarPuzzleSwitchData, Obj) == 0x10, "RotatePillarPuzzleSwitchData.Obj offset mismatch");
static_assert(offsetof(RotatePillarPuzzleSwitchData, AttachPillar) == 0x18, "RotatePillarPuzzleSwitchData.AttachPillar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
