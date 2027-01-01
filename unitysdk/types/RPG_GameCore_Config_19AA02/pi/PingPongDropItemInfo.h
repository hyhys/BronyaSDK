#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PingPongDropItemType.h"

#define RPG_GAMECORE_PINGPONGDROPITEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D8EC0)
#define RPG_GAMECORE_PINGPONGDROPITEMINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D8D20)

namespace RPG::GameCore {
namespace offsets {
struct PingPongDropItemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17771u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_DropWeight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D8EC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D8D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongDropItemInfo_TypeDefinitionIndex = 17771u;
#pragma pack(push, 1)
class PingPongDropItemInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PingPongDropItemType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* PrefabPath; // 0x18
    ::System::Int32 DropWeight; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGDROPITEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGDROPITEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongDropItemInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongDropItemInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGDROPITEMINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongDropItemInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGDROPITEMINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongDropItemInfo) == 0x28, "PingPongDropItemInfo size mismatch");
static_assert(offsetof(PingPongDropItemInfo, Type) == 0x10, "PingPongDropItemInfo.Type offset mismatch");
static_assert(offsetof(PingPongDropItemInfo, PrefabPath) == 0x18, "PingPongDropItemInfo.PrefabPath offset mismatch");
static_assert(offsetof(PingPongDropItemInfo, DropWeight) == 0x20, "PingPongDropItemInfo.DropWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
