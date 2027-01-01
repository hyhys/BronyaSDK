#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ENTERMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F717870)
#define RPG_GAMECORE_ENTERMAP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F717840)
#define RPG_GAMECORE_ENTERMAP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F717880)

namespace RPG::GameCore {
namespace offsets {
struct EnterMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22605u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntranceID = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_AnchorID = 0x20u;
    static constexpr ::std::size_t kField_DynamicEntranceID = 0x28u;
    static constexpr ::std::size_t kField_DynamicGroupID = 0x30u;
    static constexpr ::std::size_t kField_DynamicAnchorID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F717870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F717840u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F717880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnterMap_TypeDefinitionIndex = 22605u;
#pragma pack(push, 1)
class EnterMap : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 EntranceID; // 0x18
    ::System::UInt32 GroupID; // 0x1C
    ::System::UInt32 AnchorID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* DynamicEntranceID; // 0x28
    ::RPG::GameCore::DynamicFloat* DynamicGroupID; // 0x30
    ::RPG::GameCore::DynamicFloat* DynamicAnchorID; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F717870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTERMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTERMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterMap**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F717840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnterMap** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTERMAP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterMap**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTERMAP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterMap*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F717880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnterMap* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTERMAP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTERMAP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnterMap) == 0x40, "EnterMap size mismatch");
static_assert(offsetof(EnterMap, EntranceID) == 0x18, "EnterMap.EntranceID offset mismatch");
static_assert(offsetof(EnterMap, GroupID) == 0x1C, "EnterMap.GroupID offset mismatch");
static_assert(offsetof(EnterMap, AnchorID) == 0x20, "EnterMap.AnchorID offset mismatch");
static_assert(offsetof(EnterMap, DynamicEntranceID) == 0x28, "EnterMap.DynamicEntranceID offset mismatch");
static_assert(offsetof(EnterMap, DynamicGroupID) == 0x30, "EnterMap.DynamicGroupID offset mismatch");
static_assert(offsetof(EnterMap, DynamicAnchorID) == 0x38, "EnterMap.DynamicAnchorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
