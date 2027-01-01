#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA6200)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CREATEBYEFFECT_OFFSET UNITYSDK_OFFSET(0xDCA6220)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CREATEBYDEATH_OFFSET UNITYSDK_OFFSET(0xDCA62C0)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CREATEBYGRID_OFFSET UNITYSDK_OFFSET(0xDCA6360)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct EffectChangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79822u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GridIndex = 0x10u;
    static constexpr ::std::size_t kField_ChangeValue = 0x18u;
    static constexpr ::std::size_t kField_IsLevelUp = 0x1Cu;
    static constexpr ::std::size_t kField_EntityUniqueID = 0x20u;
    static constexpr ::std::size_t kField_EffectUniqueID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA6200u;
    static constexpr ::std::uintptr_t kRva_CreateByEffect = 0xDCA6220u;
    static constexpr ::std::uintptr_t kRva_CreateByDeath = 0xDCA62C0u;
    static constexpr ::std::uintptr_t kRva_CreateByGrid = 0xDCA6360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectChangeData_TypeDefinitionIndex = 79822u;
#pragma pack(push, 1)
class EffectChangeData : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingBattle::GridIndex* GridIndex; // 0x10
    ::System::UInt32 ChangeValue; // 0x18
    ::System::Boolean IsLevelUp; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 EntityUniqueID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::UInt64 EffectUniqueID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt32, ::RPG::Client::ChenLingBattle::GridIndex*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::UInt32 a2, ::RPG::Client::ChenLingBattle::GridIndex* a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt32, ::RPG::Client::ChenLingBattle::GridIndex*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateByEffect = ::RPG::Client::ChenLingBattle::EffectChangeData* (*)(::System::UInt64, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateByEffect { static constexpr ::std::uintptr_t rva = 0xDCA6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByEffect"; using Fn = Fn_CreateByEffect; };
    static ::RPG::Client::ChenLingBattle::EffectChangeData* CreateByEffect(::System::UInt64 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CREATEBYEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::EffectChangeData* (*)(::System::UInt64, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CREATEBYEFFECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateByDeath = ::RPG::Client::ChenLingBattle::EffectChangeData* (*)(::System::UInt64, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateByDeath { static constexpr ::std::uintptr_t rva = 0xDCA62C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByDeath"; using Fn = Fn_CreateByDeath; };
    static ::RPG::Client::ChenLingBattle::EffectChangeData* CreateByDeath(::System::UInt64 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CREATEBYDEATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::EffectChangeData* (*)(::System::UInt64, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CREATEBYDEATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateByGrid = ::RPG::Client::ChenLingBattle::EffectChangeData* (*)(::System::UInt64, ::PFPPACPMFDJ*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateByGrid { static constexpr ::std::uintptr_t rva = 0xDCA6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByGrid"; using Fn = Fn_CreateByGrid; };
    static ::RPG::Client::ChenLingBattle::EffectChangeData* CreateByGrid(::System::UInt64 a1, ::PFPPACPMFDJ* a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CREATEBYGRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::EffectChangeData* (*)(::System::UInt64, ::PFPPACPMFDJ*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECTCHANGEDATA_CREATEBYGRID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectChangeData) == 0x30, "EffectChangeData size mismatch");
static_assert(offsetof(EffectChangeData, GridIndex) == 0x10, "EffectChangeData.GridIndex offset mismatch");
static_assert(offsetof(EffectChangeData, ChangeValue) == 0x18, "EffectChangeData.ChangeValue offset mismatch");
static_assert(offsetof(EffectChangeData, IsLevelUp) == 0x1C, "EffectChangeData.IsLevelUp offset mismatch");
static_assert(offsetof(EffectChangeData, EntityUniqueID) == 0x20, "EffectChangeData.EntityUniqueID offset mismatch");
static_assert(offsetof(EffectChangeData, EffectUniqueID) == 0x28, "EffectChangeData.EffectUniqueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
