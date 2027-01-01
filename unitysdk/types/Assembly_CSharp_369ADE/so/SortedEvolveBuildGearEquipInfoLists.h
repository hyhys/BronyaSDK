#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SORTEDEVOLVEBUILDGEAREQUIPINFOLISTS_CTOR_OFFSET UNITYSDK_OFFSET(0xF510730)

namespace RPG::Client {
namespace offsets {
struct SortedEvolveBuildGearEquipInfoLists_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66449u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WeaponList = 0x10u;
    static constexpr ::std::size_t kField_AccessoryList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF510730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortedEvolveBuildGearEquipInfoLists_TypeDefinitionIndex = 66449u;
#pragma pack(push, 1)
class SortedEvolveBuildGearEquipInfoLists : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* WeaponList; // 0x10
    ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* AccessoryList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF510730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SORTEDEVOLVEBUILDGEAREQUIPINFOLISTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SORTEDEVOLVEBUILDGEAREQUIPINFOLISTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortedEvolveBuildGearEquipInfoLists) == 0x20, "SortedEvolveBuildGearEquipInfoLists size mismatch");
static_assert(offsetof(SortedEvolveBuildGearEquipInfoLists, WeaponList) == 0x10, "SortedEvolveBuildGearEquipInfoLists.WeaponList offset mismatch");
static_assert(offsetof(SortedEvolveBuildGearEquipInfoLists, AccessoryList) == 0x18, "SortedEvolveBuildGearEquipInfoLists.AccessoryList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
