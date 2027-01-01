#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITINGSPOTLIGHTRECOMMEND_CTOR_OFFSET UNITYSDK_OFFSET(0xE49F140)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITINGSPOTLIGHTRECOMMEND_GET_DISPLAYROLE_OFFSET UNITYSDK_OFFSET(0xE4A3130)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITINGSPOTLIGHTRECOMMEND_FILLSLOTS_OFFSET UNITYSDK_OFFSET(0xE4A3180)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__EditingSpotLightRecommend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67370u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x10u;
    static constexpr ::std::size_t kField_SecondSpotLightIDs = 0x18u;
    static constexpr ::std::size_t kField_PrimarySpotLightIDs = 0x20u;
    static constexpr ::std::size_t kField_RoleID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE49F140u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRole = 0xE4A3130u;
    static constexpr ::std::uintptr_t kRva_m_FillSlots = 0xE4A3180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__EditingSpotLightRecommend_TypeDefinitionIndex = 67370u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__EditingSpotLightRecommend : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightSpotLightRecommend* Source; // 0x10
    ::Il2CppList<::System::UInt32>* SecondSpotLightIDs; // 0x18
    ::Il2CppList<::System::UInt32>* PrimarySpotLightIDs; // 0x20
    ::System::UInt32 RoleID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightSpotLightRecommend*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE49F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightSpotLightRecommend* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITINGSPOTLIGHTRECOMMEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightSpotLightRecommend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITINGSPOTLIGHTRECOMMEND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRole { static constexpr ::std::uintptr_t rva = 0xE4A3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRole"; using Fn = Fn_get_DisplayRole; };
    ::RPG::Client::GridFightRole* get_DisplayRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITINGSPOTLIGHTRECOMMEND_GET_DISPLAYROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITINGSPOTLIGHTRECOMMEND_GET_DISPLAYROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FillSlots = ::System::Void (*)(::Il2CppList<::System::UInt32>*, ::System::Int32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_FillSlots { static constexpr ::std::uintptr_t rva = 0xE4A3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillSlots"; using Fn = Fn_m_FillSlots; };
    static ::System::Void m_FillSlots(::Il2CppList<::System::UInt32>* a1, ::System::Int32 a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITINGSPOTLIGHTRECOMMEND_FILLSLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::UInt32>*, ::System::Int32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITINGSPOTLIGHTRECOMMEND_FILLSLOTS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__EditingSpotLightRecommend) == 0x30, "GridFightGameFormationEditor__EditingSpotLightRecommend size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__EditingSpotLightRecommend, Source) == 0x10, "GridFightGameFormationEditor__EditingSpotLightRecommend.Source offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__EditingSpotLightRecommend, SecondSpotLightIDs) == 0x18, "GridFightGameFormationEditor__EditingSpotLightRecommend.SecondSpotLightIDs offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__EditingSpotLightRecommend, PrimarySpotLightIDs) == 0x20, "GridFightGameFormationEditor__EditingSpotLightRecommend.PrimarySpotLightIDs offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__EditingSpotLightRecommend, RoleID) == 0x28, "GridFightGameFormationEditor__EditingSpotLightRecommend.RoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
