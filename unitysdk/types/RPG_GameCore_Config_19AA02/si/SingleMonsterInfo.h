#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SINGLEMONSTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC45260)
#define RPG_GAMECORE_SINGLEMONSTERINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC450D0)

namespace RPG::GameCore {
namespace offsets {
struct SingleMonsterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24495u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterID = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::size_t kField_RowIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC45260u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC450D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleMonsterInfo_TypeDefinitionIndex = 24495u;
#pragma pack(push, 1)
class SingleMonsterInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MonsterID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* AnchorName; // 0x18
    ::System::Int32 RowIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC45260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLEMONSTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLEMONSTERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleMonsterInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC450D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SingleMonsterInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLEMONSTERINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleMonsterInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLEMONSTERINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleMonsterInfo) == 0x28, "SingleMonsterInfo size mismatch");
static_assert(offsetof(SingleMonsterInfo, MonsterID) == 0x10, "SingleMonsterInfo.MonsterID offset mismatch");
static_assert(offsetof(SingleMonsterInfo, AnchorName) == 0x18, "SingleMonsterInfo.AnchorName offset mismatch");
static_assert(offsetof(SingleMonsterInfo, RowIndex) == 0x20, "SingleMonsterInfo.RowIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
