#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StableSystemBoardBaseAreaStatus.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D2030)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_INITBASEAREA_OFFSET UNITYSDK_OFFSET(0xF1D1A00)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_REFRESHSTATUS_OFFSET UNITYSDK_OFFSET(0xF1D1A60)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_REFRESHSTABLE_OFFSET UNITYSDK_OFFSET(0xF1D1AE0)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_GET_ISSTABLE_OFFSET UNITYSDK_OFFSET(0xF1D1CD0)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_GET_AREASTATUS_OFFSET UNITYSDK_OFFSET(0xF1D1F70)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_SET_AREASTATUS_OFFSET UNITYSDK_OFFSET(0xF1D1F80)

namespace RPG::Client::Prop {
namespace offsets {
struct StableSystemPuzzleBaseArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83547u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SolidRoot = 0x18u;
    static constexpr ::std::size_t kField_CoreRoot = 0x20u;
    static constexpr ::std::size_t kField_x = 0x28u;
    static constexpr ::std::size_t kField_y = 0x2Cu;
    static constexpr ::std::size_t kField_z = 0x30u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x38u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x40u;
    static constexpr ::std::size_t kField_m_Status = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D2030u;
    static constexpr ::std::uintptr_t kRva_InitBaseArea = 0xF1D1A00u;
    static constexpr ::std::uintptr_t kRva_RefreshStatus = 0xF1D1A60u;
    static constexpr ::std::uintptr_t kRva_RefreshStable = 0xF1D1AE0u;
    static constexpr ::std::uintptr_t kRva_get_IsStable = 0xF1D1CD0u;
    static constexpr ::std::uintptr_t kRva_get_AreaStatus = 0xF1D1F70u;
    static constexpr ::std::uintptr_t kRva_set_AreaStatus = 0xF1D1F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StableSystemPuzzleBaseArea_TypeDefinitionIndex = 83547u;
#pragma pack(push, 1)
class StableSystemPuzzleBaseArea : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* SolidRoot; // 0x18
    ::UnityEngine::GameObject* CoreRoot; // 0x20
    ::System::Int32 x; // 0x28
    ::System::Int32 y; // 0x2C
    ::System::Int32 z; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x38
    ::RPG::Client::Prop::StableSystemPuzzleBoard* MIPPNCGOJNM; // 0x40
    ::RPG::Client::Prop::StableSystemBoardBaseAreaStatus m_Status; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitBaseArea = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::StableSystemPuzzleBoard*, const ::MethodInfo*);
    struct Hook_InitBaseArea { static constexpr ::std::uintptr_t rva = 0xF1D1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBaseArea"; using Fn = Fn_InitBaseArea; };
    ::System::Void InitBaseArea(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::StableSystemPuzzleBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_INITBASEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::StableSystemPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_INITBASEAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshStatus { static constexpr ::std::uintptr_t rva = 0xF1D1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStatus"; using Fn = Fn_RefreshStatus; };
    ::System::Void RefreshStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_REFRESHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_REFRESHSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshStable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshStable { static constexpr ::std::uintptr_t rva = 0xF1D1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStable"; using Fn = Fn_RefreshStable; };
    ::System::Void RefreshStable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_REFRESHSTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_REFRESHSTABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStable { static constexpr ::std::uintptr_t rva = 0xF1D1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStable"; using Fn = Fn_get_IsStable; };
    ::System::Boolean get_IsStable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_GET_ISSTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_GET_ISSTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaStatus = ::RPG::Client::Prop::StableSystemBoardBaseAreaStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaStatus { static constexpr ::std::uintptr_t rva = 0xF1D1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaStatus"; using Fn = Fn_get_AreaStatus; };
    ::RPG::Client::Prop::StableSystemBoardBaseAreaStatus get_AreaStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_GET_AREASTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::StableSystemBoardBaseAreaStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_GET_AREASTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaStatus = ::System::Void (*)(void*, ::RPG::Client::Prop::StableSystemBoardBaseAreaStatus, const ::MethodInfo*);
    struct Hook_set_AreaStatus { static constexpr ::std::uintptr_t rva = 0xF1D1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaStatus"; using Fn = Fn_set_AreaStatus; };
    ::System::Void set_AreaStatus(::RPG::Client::Prop::StableSystemBoardBaseAreaStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_SET_AREASTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::StableSystemBoardBaseAreaStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBASEAREA_SET_AREASTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StableSystemPuzzleBaseArea) == 0x50, "StableSystemPuzzleBaseArea size mismatch");
static_assert(offsetof(StableSystemPuzzleBaseArea, SolidRoot) == 0x18, "StableSystemPuzzleBaseArea.SolidRoot offset mismatch");
static_assert(offsetof(StableSystemPuzzleBaseArea, CoreRoot) == 0x20, "StableSystemPuzzleBaseArea.CoreRoot offset mismatch");
static_assert(offsetof(StableSystemPuzzleBaseArea, x) == 0x28, "StableSystemPuzzleBaseArea.x offset mismatch");
static_assert(offsetof(StableSystemPuzzleBaseArea, y) == 0x2C, "StableSystemPuzzleBaseArea.y offset mismatch");
static_assert(offsetof(StableSystemPuzzleBaseArea, z) == 0x30, "StableSystemPuzzleBaseArea.z offset mismatch");
static_assert(offsetof(StableSystemPuzzleBaseArea, CFKHNPGEAJA) == 0x38, "StableSystemPuzzleBaseArea.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(StableSystemPuzzleBaseArea, MIPPNCGOJNM) == 0x40, "StableSystemPuzzleBaseArea.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(StableSystemPuzzleBaseArea, m_Status) == 0x48, "StableSystemPuzzleBaseArea.m_Status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
