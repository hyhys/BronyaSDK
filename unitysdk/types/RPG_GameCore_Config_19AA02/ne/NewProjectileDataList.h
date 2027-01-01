#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_NEWPROJECTILEDATALIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99C650)
#define RPG_GAMECORE_NEWPROJECTILEDATALIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99C4D0)

namespace RPG::GameCore {
namespace offsets {
struct NewProjectileDataList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23649u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RepeatCount = 0x10u;
    static constexpr ::std::size_t kField_NewProjectile = 0x18u;
    static constexpr ::std::size_t kField_Interval = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99C650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99C4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewProjectileDataList_TypeDefinitionIndex = 23649u;
#pragma pack(push, 1)
class NewProjectileDataList : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 RepeatCount; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::NewProjectileConfig* NewProjectile; // 0x18
    ::System::Single Interval; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NEWPROJECTILEDATALIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NEWPROJECTILEDATALIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewProjectileDataList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NewProjectileDataList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NEWPROJECTILEDATALIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewProjectileDataList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NEWPROJECTILEDATALIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewProjectileDataList) == 0x28, "NewProjectileDataList size mismatch");
static_assert(offsetof(NewProjectileDataList, RepeatCount) == 0x10, "NewProjectileDataList.RepeatCount offset mismatch");
static_assert(offsetof(NewProjectileDataList, NewProjectile) == 0x18, "NewProjectileDataList.NewProjectile offset mismatch");
static_assert(offsetof(NewProjectileDataList, Interval) == 0x20, "NewProjectileDataList.Interval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
