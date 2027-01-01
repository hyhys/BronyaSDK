#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/Cartography3DBase.h"

#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DROTATABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xED817C0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DROTATABLE_INITROW_OFFSET UNITYSDK_OFFSET(0xED817E0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DROTATABLE_GET_MAP3DPREFABPATH_OFFSET UNITYSDK_OFFSET(0xED81E30)

namespace RPG::Client::NavMap {
namespace offsets {
struct Cartography3DRotatable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77900u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x80u;
    static constexpr ::std::size_t kField_m_RegionIndex = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED817C0u;
    static constexpr ::std::uintptr_t kRva_m_InitRow = 0xED817E0u;
    static constexpr ::std::uintptr_t kRva_get_Map3DPrefabPath = 0xED81E30u;
    static constexpr int kSlot_get_Map3DPrefabPath = 34;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cartography3DRotatable_TypeDefinitionIndex = 77900u;
#pragma pack(push, 1)
class Cartography3DRotatable : public ::RPG::Client::NavMap::Cartography3DBase {
public:
    ::RPG::GameCore::RotatableRegion* m_Row; // 0x80
    ::System::UInt32 m_RegionIndex; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED817C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::SubNavMapData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DROTATABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DROTATABLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRow { static constexpr ::std::uintptr_t rva = 0xED817E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRow"; using Fn = Fn_m_InitRow; };
    ::System::Void m_InitRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DROTATABLE_INITROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DROTATABLE_INITROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Map3DPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Map3DPrefabPath { static constexpr ::std::uintptr_t rva = 0xED81E30u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_Map3DPrefabPath"; using Fn = Fn_get_Map3DPrefabPath; };
    ::System::String* get_Map3DPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DROTATABLE_GET_MAP3DPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DROTATABLE_GET_MAP3DPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Map3DPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cartography3DRotatable) == 0x90, "Cartography3DRotatable size mismatch");
static_assert(offsetof(Cartography3DRotatable, m_Row) == 0x80, "Cartography3DRotatable.m_Row offset mismatch");
static_assert(offsetof(Cartography3DRotatable, m_RegionIndex) == 0x88, "Cartography3DRotatable.m_RegionIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
