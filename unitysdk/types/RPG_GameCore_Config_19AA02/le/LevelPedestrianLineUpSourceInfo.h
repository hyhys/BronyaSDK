#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANLINEUPSOURCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AFCA0)
#define RPG_GAMECORE_LEVELPEDESTRIANLINEUPSOURCEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8AFB00)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianLineUpSourceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18071u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodeIndex = 0x10u;
    static constexpr ::std::size_t kField_Forward = 0x14u;
    static constexpr ::std::size_t kField_Weight = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AFCA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8AFB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianLineUpSourceInfo_TypeDefinitionIndex = 18071u;
#pragma pack(push, 1)
class LevelPedestrianLineUpSourceInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 NodeIndex; // 0x10
    ::System::Boolean Forward; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single Weight; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANLINEUPSOURCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANLINEUPSOURCEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianLineUpSourceInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8AFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianLineUpSourceInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANLINEUPSOURCEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianLineUpSourceInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANLINEUPSOURCEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianLineUpSourceInfo) == 0x20, "LevelPedestrianLineUpSourceInfo size mismatch");
static_assert(offsetof(LevelPedestrianLineUpSourceInfo, NodeIndex) == 0x10, "LevelPedestrianLineUpSourceInfo.NodeIndex offset mismatch");
static_assert(offsetof(LevelPedestrianLineUpSourceInfo, Forward) == 0x14, "LevelPedestrianLineUpSourceInfo.Forward offset mismatch");
static_assert(offsetof(LevelPedestrianLineUpSourceInfo, Weight) == 0x18, "LevelPedestrianLineUpSourceInfo.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
