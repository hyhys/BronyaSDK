#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE867810)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_CREATE_OFFSET UNITYSDK_OFFSET(0xE865A10)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_GETMATCHCODE_OFFSET UNITYSDK_OFFSET(0xE867B70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_INIT_OFFSET UNITYSDK_OFFSET(0xE8678B0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_ISNEWGUIDEFLUTE_OFFSET UNITYSDK_OFFSET(0xE867C80)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimFluteMatchCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80795u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FluteNewGuideDataList = 0x10u;
    static constexpr ::std::size_t kField_m_FluteSimpleDataList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE867810u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE865A10u;
    static constexpr ::std::uintptr_t kRva_GetMatchCode = 0xE867B70u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE8678B0u;
    static constexpr ::std::uintptr_t kRva_m_IsNewGuideFlute = 0xE867C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFluteMatchCalculator_TypeDefinitionIndex = 80795u;
#pragma pack(push, 1)
class FiveDimFluteMatchCalculator : public ::Il2CppObject {
public:
    using FluteSimpleData = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteMatchCalculator__FluteSimpleData;
    ::Il2CppList<::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData*>* m_FluteNewGuideDataList; // 0x10
    ::Il2CppList<::RPG::Client::LittleGame::FiveDim::FiveDimFluteMatchCalculator__FluteSimpleData>* m_FluteSimpleDataList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE867810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteMatchCalculator* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE865A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LittleGame::FiveDim::FiveDimFluteMatchCalculator* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimFluteMatchCalculator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMatchCode = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMatchCode { static constexpr ::std::uintptr_t rva = 0xE867B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatchCode"; using Fn = Fn_GetMatchCode; };
    ::System::UInt32 GetMatchCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_GETMATCHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_GETMATCHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE8678B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsNewGuideFlute = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsNewGuideFlute { static constexpr ::std::uintptr_t rva = 0xE867C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNewGuideFlute"; using Fn = Fn_m_IsNewGuideFlute; };
    ::System::Boolean m_IsNewGuideFlute(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_ISNEWGUIDEFLUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEMATCHCALCULATOR_ISNEWGUIDEFLUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFluteMatchCalculator) == 0x20, "FiveDimFluteMatchCalculator size mismatch");
static_assert(offsetof(FiveDimFluteMatchCalculator, m_FluteNewGuideDataList) == 0x10, "FiveDimFluteMatchCalculator.m_FluteNewGuideDataList offset mismatch");
static_assert(offsetof(FiveDimFluteMatchCalculator, m_FluteSimpleDataList) == 0x18, "FiveDimFluteMatchCalculator.m_FluteSimpleDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
