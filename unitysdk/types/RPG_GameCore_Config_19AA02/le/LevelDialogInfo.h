#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELDIALOGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F895670)
#define RPG_GAMECORE_LEVELDIALOGINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8954B0)

namespace RPG::GameCore {
namespace offsets {
struct LevelDialogInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18022u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelGraph = 0x10u;
    static constexpr ::std::size_t kField_PackList = 0x18u;
    static constexpr ::std::size_t kField_EnableCondition = 0x20u;
    static constexpr ::std::size_t kField_EnableDialogCamera = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F895670u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8954B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDialogInfo_TypeDefinitionIndex = 18022u;
#pragma pack(push, 1)
class LevelDialogInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* LevelGraph; // 0x10
    ::Il2CppArray<::RPG::GameCore::LevelDialogPackInfo*>* PackList; // 0x18
    ::RPG::GameCore::LevelGroupMissionConditionSet* EnableCondition; // 0x20
    ::System::Boolean EnableDialogCamera; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F895670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIALOGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIALOGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDialogInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8954B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelDialogInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIALOGINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDialogInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIALOGINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDialogInfo) == 0x30, "LevelDialogInfo size mismatch");
static_assert(offsetof(LevelDialogInfo, LevelGraph) == 0x10, "LevelDialogInfo.LevelGraph offset mismatch");
static_assert(offsetof(LevelDialogInfo, PackList) == 0x18, "LevelDialogInfo.PackList offset mismatch");
static_assert(offsetof(LevelDialogInfo, EnableCondition) == 0x20, "LevelDialogInfo.EnableCondition offset mismatch");
static_assert(offsetof(LevelDialogInfo, EnableDialogCamera) == 0x28, "LevelDialogInfo.EnableDialogCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
