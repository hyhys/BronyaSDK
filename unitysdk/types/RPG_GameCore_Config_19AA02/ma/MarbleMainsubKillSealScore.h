#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MARBLEMAINSUBKILLSEALSCORE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F904E90)
#define RPG_GAMECORE_MARBLEMAINSUBKILLSEALSCORE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F904D30)

namespace RPG::GameCore {
namespace offsets {
struct MarbleMainsubKillSealScore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19738u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SealID = 0x10u;
    static constexpr ::std::size_t kField_IsMain = 0x14u;
    static constexpr ::std::size_t kField_Score = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F904E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F904D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleMainsubKillSealScore_TypeDefinitionIndex = 19738u;
#pragma pack(push, 1)
class MarbleMainsubKillSealScore : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SealID; // 0x10
    ::System::Boolean IsMain; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 Score; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F904E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMAINSUBKILLSEALSCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMAINSUBKILLSEALSCORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMainsubKillSealScore**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F904D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleMainsubKillSealScore** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMAINSUBKILLSEALSCORE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMainsubKillSealScore**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMAINSUBKILLSEALSCORE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleMainsubKillSealScore) == 0x20, "MarbleMainsubKillSealScore size mismatch");
static_assert(offsetof(MarbleMainsubKillSealScore, SealID) == 0x10, "MarbleMainsubKillSealScore.SealID offset mismatch");
static_assert(offsetof(MarbleMainsubKillSealScore, IsMain) == 0x14, "MarbleMainsubKillSealScore.IsMain offset mismatch");
static_assert(offsetof(MarbleMainsubKillSealScore, Score) == 0x18, "MarbleMainsubKillSealScore.Score offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
