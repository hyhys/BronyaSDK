#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlaneType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PRELOADMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA30FB0)
#define RPG_GAMECORE_PRELOADMAP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA30F80)
#define RPG_GAMECORE_PRELOADMAP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA30FC0)

namespace RPG::GameCore {
namespace offsets {
struct PreloadMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22911u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlaneID = 0x18u;
    static constexpr ::std::size_t kField_FloorID = 0x1Cu;
    static constexpr ::std::size_t kField_PlaneType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA30FB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA30F80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA30FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreloadMap_TypeDefinitionIndex = 22911u;
#pragma pack(push, 1)
class PreloadMap : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 PlaneID; // 0x18
    ::System::UInt32 FloorID; // 0x1C
    ::RPG::GameCore::PlaneType PlaneType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA30FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRELOADMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRELOADMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreloadMap**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA30F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PreloadMap** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRELOADMAP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreloadMap**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRELOADMAP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreloadMap*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA30FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PreloadMap* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRELOADMAP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreloadMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRELOADMAP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreloadMap) == 0x28, "PreloadMap size mismatch");
static_assert(offsetof(PreloadMap, PlaneID) == 0x18, "PreloadMap.PlaneID offset mismatch");
static_assert(offsetof(PreloadMap, FloorID) == 0x1C, "PreloadMap.FloorID offset mismatch");
static_assert(offsetof(PreloadMap, PlaneType) == 0x20, "PreloadMap.PlaneType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
