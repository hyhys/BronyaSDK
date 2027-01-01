#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildTreasureType.h"

#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_CTOR_OFFSET UNITYSDK_OFFSET(0xFB0A680)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_SETTREASURECONFIG_OFFSET UNITYSDK_OFFSET(0xFB0C300)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_SHOWEVOLVEBUILDTREASURE_OFFSET UNITYSDK_OFFSET(0xFB0C360)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_GET_DELAYSHOWTREASUREUI_OFFSET UNITYSDK_OFFSET(0xFB0C680)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58409u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Solutions = 0x10u;
    static constexpr ::std::size_t kField_m_TreasureType = 0x18u;
    static constexpr ::std::size_t kField_m_BasicCoinNum = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB0A680u;
    static constexpr ::std::uintptr_t kRva_SetTreasureConfig = 0xFB0C300u;
    static constexpr int kSlot_SetTreasureConfig = 4;
    static constexpr ::std::uintptr_t kRva_ShowEvolveBuildTreasure = 0xFB0C360u;
    static constexpr int kSlot_ShowEvolveBuildTreasure = 5;
    static constexpr ::std::uintptr_t kRva_get_DelayShowTreasureUI = 0xFB0C680u;
    static constexpr int kSlot_get_DelayShowTreasureUI = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy_TypeDefinitionIndex = 58409u;
#pragma pack(push, 1)
class EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>* m_Solutions; // 0x10
    ::RPG::GameCore::EvolveBuildTreasureType m_TreasureType; // 0x18
    ::System::UInt32 m_BasicCoinNum; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB0A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTreasureConfig = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>*, ::System::UInt32, ::RPG::GameCore::EvolveBuildTreasureType, const ::MethodInfo*);
    struct Hook_SetTreasureConfig { static constexpr ::std::uintptr_t rva = 0xFB0C300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetTreasureConfig"; using Fn = Fn_SetTreasureConfig; };
    ::System::Void SetTreasureConfig(::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>* a1, ::System::UInt32 a2, ::RPG::GameCore::EvolveBuildTreasureType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_SETTREASURECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>*, ::System::UInt32, ::RPG::GameCore::EvolveBuildTreasureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_SETTREASURECONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetTreasureConfig(::Il2CppList<::RPG::Client::EvolveBuildTreasureSolution*>* a1, ::System::UInt32 a2, ::RPG::GameCore::EvolveBuildTreasureType a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ShowEvolveBuildTreasure = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_ShowEvolveBuildTreasure { static constexpr ::std::uintptr_t rva = 0xFB0C360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ShowEvolveBuildTreasure"; using Fn = Fn_ShowEvolveBuildTreasure; };
    ::RPG::Client::UIController* ShowEvolveBuildTreasure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_SHOWEVOLVEBUILDTREASURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_SHOWEVOLVEBUILDTREASURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::UIController* CallVirtual_ShowEvolveBuildTreasure() {
        return ::unitysdk::invoke_virtual<::RPG::Client::UIController*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_DelayShowTreasureUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayShowTreasureUI { static constexpr ::std::uintptr_t rva = 0xFB0C680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DelayShowTreasureUI"; using Fn = Fn_get_DelayShowTreasureUI; };
    ::System::Boolean get_DelayShowTreasureUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_GET_DELAYSHOWTREASUREUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_EVOLVEBUILDSECONDCHAPTERTREASURESTRATEGY_GET_DELAYSHOWTREASUREUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_DelayShowTreasureUI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy) == 0x20, "EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy size mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy, m_Solutions) == 0x10, "EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy.m_Solutions offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy, m_TreasureType) == 0x18, "EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy.m_TreasureType offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy, m_BasicCoinNum) == 0x1C, "EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy.m_BasicCoinNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
