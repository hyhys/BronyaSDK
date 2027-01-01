#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDRESULTBARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE197120)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildResultBarData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66425u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weapon = 0x10u;
    static constexpr ::std::size_t kField_Damage = 0x18u;
    static constexpr ::std::size_t kField_HpDamage = 0x20u;
    static constexpr ::std::size_t kField_MaxDamage = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE197120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildResultBarData_TypeDefinitionIndex = 66425u;
#pragma pack(push, 1)
class EvolveBuildResultBarData : public ::Il2CppObject {
public:
    ::RPG::Client::EvolveBuildCollectionGear* Weapon; // 0x10
    ::System::Double Damage; // 0x18
    ::System::Double HpDamage; // 0x20
    ::System::Double MaxDamage; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE197120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDRESULTBARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDRESULTBARDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildResultBarData) == 0x30, "EvolveBuildResultBarData size mismatch");
static_assert(offsetof(EvolveBuildResultBarData, Weapon) == 0x10, "EvolveBuildResultBarData.Weapon offset mismatch");
static_assert(offsetof(EvolveBuildResultBarData, Damage) == 0x18, "EvolveBuildResultBarData.Damage offset mismatch");
static_assert(offsetof(EvolveBuildResultBarData, HpDamage) == 0x20, "EvolveBuildResultBarData.HpDamage offset mismatch");
static_assert(offsetof(EvolveBuildResultBarData, MaxDamage) == 0x28, "EvolveBuildResultBarData.MaxDamage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
