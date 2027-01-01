#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonsterRowData.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA16430)
#define RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_GET_ISAETHERDIVIDE_OFFSET UNITYSDK_OFFSET(0xFA16490)
#define RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_GET_MONSTERTYPE_OFFSET UNITYSDK_OFFSET(0xFA164A0)
#define RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_GET_SPNEED_OFFSET UNITYSDK_OFFSET(0xFA16500)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideMonsterRowData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59294u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AetherDivideExpandRow = 0x130u;
    static constexpr ::std::size_t kField_m_ExpandValid = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA16430u;
    static constexpr ::std::uintptr_t kRva_get_IsAetherDivide = 0xFA16490u;
    static constexpr int kSlot_get_IsAetherDivide = 45;
    static constexpr ::std::uintptr_t kRva_get_MonsterType = 0xFA164A0u;
    static constexpr ::std::uintptr_t kRva_get_SPNeed = 0xFA16500u;
    static constexpr int kSlot_get_SPNeed = 46;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideMonsterRowData_TypeDefinitionIndex = 59294u;
#pragma pack(push, 1)
class AetherDivideMonsterRowData : public ::RPG::GameCore::MonsterRowData {
public:
    ::RPG::GameCore::AetherDivideMonsterRow* m_AetherDivideExpandRow; // 0x130
    ::System::Boolean m_ExpandValid; // 0x138
    ::std::uint8_t _tail_pad_0x139[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MonsterRow*, ::JCAIDCKHNEH*, ::RPG::GameCore::StageRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA16430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MonsterRow* a1, ::JCAIDCKHNEH* a2, ::RPG::GameCore::StageRow* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonsterRow*, ::JCAIDCKHNEH*, ::RPG::GameCore::StageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsAetherDivide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAetherDivide { static constexpr ::std::uintptr_t rva = 0xFA16490u; static constexpr int slot = 45; static constexpr ::std::string_view name = "get_IsAetherDivide"; using Fn = Fn_get_IsAetherDivide; };
    ::System::Boolean get_IsAetherDivide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_GET_ISAETHERDIVIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_GET_ISAETHERDIVIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAetherDivide() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_get_MonsterType = ::RPG::GameCore::AetherSpiritType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterType { static constexpr ::std::uintptr_t rva = 0xFA164A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterType"; using Fn = Fn_get_MonsterType; };
    ::RPG::GameCore::AetherSpiritType get_MonsterType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_GET_MONSTERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherSpiritType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_GET_MONSTERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPNeed { static constexpr ::std::uintptr_t rva = 0xFA16500u; static constexpr int slot = 46; static constexpr ::std::string_view name = "get_SPNeed"; using Fn = Fn_get_SPNeed; };
    ::RPG::GameCore::FixPoint get_SPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_GET_SPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEMONSTERROWDATA_GET_SPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPNeed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideMonsterRowData) == 0x140, "AetherDivideMonsterRowData size mismatch");
static_assert(offsetof(AetherDivideMonsterRowData, m_AetherDivideExpandRow) == 0x130, "AetherDivideMonsterRowData.m_AetherDivideExpandRow offset mismatch");
static_assert(offsetof(AetherDivideMonsterRowData, m_ExpandValid) == 0x138, "AetherDivideMonsterRowData.m_ExpandValid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
