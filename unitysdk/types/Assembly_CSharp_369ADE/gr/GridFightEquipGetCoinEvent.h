#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightEquipEffectType.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPGETCOINEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE460AF0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipGetCoinEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67929u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipUID = 0x10u;
    static constexpr ::std::size_t kField_EffectType = 0x14u;
    static constexpr ::std::size_t kField_AddCoin = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE460AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipGetCoinEvent_TypeDefinitionIndex = 67929u;
#pragma pack(push, 1)
class GridFightEquipGetCoinEvent : public ::Il2CppObject {
public:
    ::System::UInt32 EquipUID; // 0x10
    ::RPG::Client::GridFightEquipEffectType EffectType; // 0x14
    ::System::Int32 AddCoin; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE460AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPGETCOINEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPGETCOINEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipGetCoinEvent) == 0x20, "GridFightEquipGetCoinEvent size mismatch");
static_assert(offsetof(GridFightEquipGetCoinEvent, EquipUID) == 0x10, "GridFightEquipGetCoinEvent.EquipUID offset mismatch");
static_assert(offsetof(GridFightEquipGetCoinEvent, EffectType) == 0x14, "GridFightEquipGetCoinEvent.EffectType offset mismatch");
static_assert(offsetof(GridFightEquipGetCoinEvent, AddCoin) == 0x18, "GridFightEquipGetCoinEvent.AddCoin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
