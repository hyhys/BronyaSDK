#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_NPCLODINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99F5B0)
#define RPG_GAMECORE_NPCLODINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99F310)

namespace RPG::GameCore {
namespace offsets {
struct NpcLodInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19925u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Body = 0x18u;
    static constexpr ::std::size_t kField_Face = 0x20u;
    static constexpr ::std::size_t kField_Hair = 0x28u;
    static constexpr ::std::size_t kField_Item = 0x30u;
    static constexpr ::std::size_t kField_Weapon = 0x38u;
    static constexpr ::std::size_t kField_NpcLodInfoMap = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99F5B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99F310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcLodInfo_TypeDefinitionIndex = 19925u;
#pragma pack(push, 1)
class NpcLodInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::String* Body; // 0x18
    ::System::String* Face; // 0x20
    ::System::String* Hair; // 0x28
    ::System::String* Item; // 0x30
    ::System::String* Weapon; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::String*>* NpcLodInfoMap; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCLODINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCLODINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcLodInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NpcLodInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCLODINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcLodInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCLODINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcLodInfo) == 0x48, "NpcLodInfo size mismatch");
static_assert(offsetof(NpcLodInfo, Name) == 0x10, "NpcLodInfo.Name offset mismatch");
static_assert(offsetof(NpcLodInfo, Body) == 0x18, "NpcLodInfo.Body offset mismatch");
static_assert(offsetof(NpcLodInfo, Face) == 0x20, "NpcLodInfo.Face offset mismatch");
static_assert(offsetof(NpcLodInfo, Hair) == 0x28, "NpcLodInfo.Hair offset mismatch");
static_assert(offsetof(NpcLodInfo, Item) == 0x30, "NpcLodInfo.Item offset mismatch");
static_assert(offsetof(NpcLodInfo, Weapon) == 0x38, "NpcLodInfo.Weapon offset mismatch");
static_assert(offsetof(NpcLodInfo, NpcLodInfoMap) == 0x40, "NpcLodInfo.NpcLodInfoMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
