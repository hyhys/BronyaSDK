#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SYNCANIMWITHBGM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA8D20)
#define RPG_GAMECORE_SYNCANIMWITHBGM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCA8CF0)
#define RPG_GAMECORE_SYNCANIMWITHBGM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCA8D30)

namespace RPG::GameCore {
namespace offsets {
struct SyncAnimWithBgm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23449u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGMStateName = 0x18u;
    static constexpr ::std::size_t kField_BPM = 0x20u;
    static constexpr ::std::size_t kField_ChapterConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA8D20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCA8CF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCA8D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SyncAnimWithBgm_TypeDefinitionIndex = 23449u;
#pragma pack(push, 1)
class SyncAnimWithBgm : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* BGMStateName; // 0x18
    ::System::Single BPM; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::SyncAnimWithBgmChapterConfig*>* ChapterConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SYNCANIMWITHBGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SYNCANIMWITHBGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SyncAnimWithBgm**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCA8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SyncAnimWithBgm** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SYNCANIMWITHBGM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SyncAnimWithBgm**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SYNCANIMWITHBGM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SyncAnimWithBgm*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCA8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SyncAnimWithBgm* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SYNCANIMWITHBGM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SyncAnimWithBgm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SYNCANIMWITHBGM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SyncAnimWithBgm) == 0x30, "SyncAnimWithBgm size mismatch");
static_assert(offsetof(SyncAnimWithBgm, BGMStateName) == 0x18, "SyncAnimWithBgm.BGMStateName offset mismatch");
static_assert(offsetof(SyncAnimWithBgm, BPM) == 0x20, "SyncAnimWithBgm.BPM offset mismatch");
static_assert(offsetof(SyncAnimWithBgm, ChapterConfig) == 0x28, "SyncAnimWithBgm.ChapterConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
