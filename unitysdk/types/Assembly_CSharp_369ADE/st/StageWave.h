#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_CTOR_OFFSET UNITYSDK_OFFSET(0xDCBBDA0)
#define RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_WAVEID_OFFSET UNITYSDK_OFFSET(0xDCBBDB0)
#define RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDCBBE00)
#define RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_FINISHPREPAREHANDCARDMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xDCBBE50)
#define RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_PREPAREHANDCARDMINCOUNT_OFFSET UNITYSDK_OFFSET(0xDCBBFA0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct StageWave_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79921u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCBBDA0u;
    static constexpr ::std::uintptr_t kRva_get_WaveID = 0xDCBBDB0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDCBBE00u;
    static constexpr ::std::uintptr_t kRva_get_FinishPrepareHandCardMaxCount = 0xDCBBE50u;
    static constexpr ::std::uintptr_t kRva_get_PrepareHandCardMinCount = 0xDCBBFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageWave_TypeDefinitionIndex = 79921u;
#pragma pack(push, 1)
class StageWave : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingStageWaveRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingStageWaveRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCBBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingStageWaveRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingStageWaveRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaveID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveID { static constexpr ::std::uintptr_t rva = 0xDCBBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveID"; using Fn = Fn_get_WaveID; };
    ::System::UInt32 get_WaveID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_WAVEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_WAVEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::ChenLingStageWaveType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDCBBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::ChenLingStageWaveType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingStageWaveType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishPrepareHandCardMaxCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishPrepareHandCardMaxCount { static constexpr ::std::uintptr_t rva = 0xDCBBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishPrepareHandCardMaxCount"; using Fn = Fn_get_FinishPrepareHandCardMaxCount; };
    ::System::UInt32 get_FinishPrepareHandCardMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_FINISHPREPAREHANDCARDMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_FINISHPREPAREHANDCARDMAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrepareHandCardMinCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrepareHandCardMinCount { static constexpr ::std::uintptr_t rva = 0xDCBBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrepareHandCardMinCount"; using Fn = Fn_get_PrepareHandCardMinCount; };
    ::System::UInt32 get_PrepareHandCardMinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_PREPAREHANDCARDMINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_STAGEWAVE_GET_PREPAREHANDCARDMINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageWave) == 0x18, "StageWave size mismatch");
static_assert(offsetof(StageWave, m_Row) == 0x10, "StageWave.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
