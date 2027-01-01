#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2MEMBEREXTENDFREESTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B41F0)
#define RPG_GAMECORE_LEVELPEDESTRIANV2MEMBEREXTENDFREESTYLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B4040)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2MemberExtendFreeStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18103u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayerName = 0x10u;
    static constexpr ::std::size_t kField_MotionID = 0x18u;
    static constexpr ::std::size_t kField_PossessionList = 0x20u;
    static constexpr ::std::size_t kField_Weight = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B41F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B4040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2MemberExtendFreeStyle_TypeDefinitionIndex = 18103u;
#pragma pack(push, 1)
class LevelPedestrianV2MemberExtendFreeStyle : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* LayerName; // 0x10
    ::System::UInt32 MotionID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::String*>* PossessionList; // 0x20
    ::System::Single Weight; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2MEMBEREXTENDFREESTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2MEMBEREXTENDFREESTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2MEMBEREXTENDFREESTYLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2MEMBEREXTENDFREESTYLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2MemberExtendFreeStyle) == 0x30, "LevelPedestrianV2MemberExtendFreeStyle size mismatch");
static_assert(offsetof(LevelPedestrianV2MemberExtendFreeStyle, LayerName) == 0x10, "LevelPedestrianV2MemberExtendFreeStyle.LayerName offset mismatch");
static_assert(offsetof(LevelPedestrianV2MemberExtendFreeStyle, MotionID) == 0x18, "LevelPedestrianV2MemberExtendFreeStyle.MotionID offset mismatch");
static_assert(offsetof(LevelPedestrianV2MemberExtendFreeStyle, PossessionList) == 0x20, "LevelPedestrianV2MemberExtendFreeStyle.PossessionList offset mismatch");
static_assert(offsetof(LevelPedestrianV2MemberExtendFreeStyle, Weight) == 0x28, "LevelPedestrianV2MemberExtendFreeStyle.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
