#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BATControllerBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_BAT_BATCONTROLLER_GRID_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D5AC0)
#define RPG_CLIENT_BAT_BATCONTROLLER_GRID_GET_MODE_OFFSET UNITYSDK_OFFSET(0xD9D5080)
#define RPG_CLIENT_BAT_BATCONTROLLER_GRID_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xD9D5150)
#define RPG_CLIENT_BAT_BATCONTROLLER_GRID_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xD9D5310)
#define RPG_CLIENT_BAT_BATCONTROLLER_GRID_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xD9D5A70)
#define RPG_CLIENT_BAT_BATCONTROLLER_GRID_GET_GRIDCOUNT_OFFSET UNITYSDK_OFFSET(0xD9D5100)

namespace RPG::Client::BAT {
namespace offsets {
struct BATController_Grid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77022u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GridSize = 0x70u;
    static constexpr ::std::size_t kField_InstanceTransform = 0x78u;
    static constexpr ::std::size_t kField_m_GridIndices = 0xA0u;
    static constexpr ::std::size_t kField_m_InitedGridCount = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D5AC0u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xD9D5080u;
    static constexpr int kSlot_get_Mode = 4;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xD9D5150u;
    static constexpr int kSlot_KEPMMNEBKCD = 5;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xD9D5310u;
    static constexpr int kSlot_IKOHLHDGFKH = 6;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xD9D5A70u;
    static constexpr int kSlot_GPLLONMEDAC = 7;
    static constexpr ::std::uintptr_t kRva_get_u_GridCount = 0xD9D5100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BATController_Grid_TypeDefinitionIndex = 77022u;
#pragma pack(push, 1)
class BATController_Grid : public ::RPG::Client::BAT::BATControllerBase {
public:
    using u_u_c = ::RPG::Client::BAT::BATController_Grid__u_u_c;
    ::UnityEngine::Vector2Int GridSize; // 0x70
    ::RPG::Client::TAUtils::SimpleTransform InstanceTransform; // 0x78
    ::std::uint8_t _pad_0x9C[0x4];
    ::Il2CppArray<::Il2CppArray<::System::Int32>*>* m_GridIndices; // 0xA0
    ::System::Int32 m_InitedGridCount; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLER_GRID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLER_GRID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::Client::BAT::BATControllerBase__DrawMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xD9D5080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::Client::BAT::BATControllerBase__DrawMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLER_GRID_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BAT::BATControllerBase__DrawMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLER_GRID_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BAT::BATControllerBase__DrawMode CallVirtual_get_Mode() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BAT::BATControllerBase__DrawMode>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xD9D5150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLER_GRID_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLER_GRID_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KEPMMNEBKCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xD9D5310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLER_GRID_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLER_GRID_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IKOHLHDGFKH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xD9D5A70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLER_GRID_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLER_GRID_GPLLONMEDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GPLLONMEDAC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_u_GridCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GridCount { static constexpr ::std::uintptr_t rva = 0xD9D5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GridCount"; using Fn = Fn_get_u_GridCount; };
    ::System::Int32 get_u_GridCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLER_GRID_GET_GRIDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLER_GRID_GET_GRIDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BATController_Grid) == 0xB0, "BATController_Grid size mismatch");
static_assert(offsetof(BATController_Grid, GridSize) == 0x70, "BATController_Grid.GridSize offset mismatch");
static_assert(offsetof(BATController_Grid, InstanceTransform) == 0x78, "BATController_Grid.InstanceTransform offset mismatch");
static_assert(offsetof(BATController_Grid, m_GridIndices) == 0xA0, "BATController_Grid.m_GridIndices offset mismatch");
static_assert(offsetof(BATController_Grid, m_InitedGridCount) == 0xA8, "BATController_Grid.m_InitedGridCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BAT
