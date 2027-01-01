#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PENACONYENDMOSTSIMPLETALKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B8D20)
#define RPG_GAMECORE_PENACONYENDMOSTSIMPLETALKDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B8BA0)

namespace RPG::GameCore {
namespace offsets {
struct PenaconyEndmostSimpleTalkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22863u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SentenceID = 0x10u;
    static constexpr ::std::size_t kField_BlockTime = 0x14u;
    static constexpr ::std::size_t kField_Speed = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B8D20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B8BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PenaconyEndmostSimpleTalkData_TypeDefinitionIndex = 22863u;
#pragma pack(push, 1)
class PenaconyEndmostSimpleTalkData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SentenceID; // 0x10
    ::System::Single BlockTime; // 0x14
    ::System::Single Speed; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PENACONYENDMOSTSIMPLETALKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PENACONYENDMOSTSIMPLETALKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PenaconyEndmostSimpleTalkData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PenaconyEndmostSimpleTalkData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PENACONYENDMOSTSIMPLETALKDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PenaconyEndmostSimpleTalkData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PENACONYENDMOSTSIMPLETALKDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PenaconyEndmostSimpleTalkData) == 0x20, "PenaconyEndmostSimpleTalkData size mismatch");
static_assert(offsetof(PenaconyEndmostSimpleTalkData, SentenceID) == 0x10, "PenaconyEndmostSimpleTalkData.SentenceID offset mismatch");
static_assert(offsetof(PenaconyEndmostSimpleTalkData, BlockTime) == 0x14, "PenaconyEndmostSimpleTalkData.BlockTime offset mismatch");
static_assert(offsetof(PenaconyEndmostSimpleTalkData, Speed) == 0x18, "PenaconyEndmostSimpleTalkData.Speed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
