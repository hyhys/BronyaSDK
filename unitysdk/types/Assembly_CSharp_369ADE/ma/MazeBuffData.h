#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEBUFFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFBCCA90)
#define RPG_GAMECORE_MAZEBUFFDATA_DOMERGE_OFFSET UNITYSDK_OFFSET(0xFBCD010)
#define RPG_GAMECORE_MAZEBUFFDATA_CANMERGE_OFFSET UNITYSDK_OFFSET(0xFBCD1B0)
#define RPG_GAMECORE_MAZEBUFFDATA_VALUEEQUALS_OFFSET UNITYSDK_OFFSET(0xFBCD610)
#define RPG_GAMECORE_MAZEBUFFDATA_INBATTLEBINDINGEQUALS_OFFSET UNITYSDK_OFFSET(0xFBCD5A0)
#define RPG_GAMECORE_MAZEBUFFDATA_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0xFBCD680)

namespace RPG::GameCore {
namespace offsets {
struct MazeBuffData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58664u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetIndexList = 0x10u;
    static constexpr ::std::size_t kField_ExtraParamMap = 0x18u;
    static constexpr ::std::size_t kField_OwnerCharacterIndex = 0x20u;
    static constexpr ::std::size_t kField_ActiveWaveFlags = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_Level = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBCCA90u;
    static constexpr ::std::uintptr_t kRva_DoMerge = 0xFBCD010u;
    static constexpr ::std::uintptr_t kRva_CanMerge = 0xFBCD1B0u;
    static constexpr ::std::uintptr_t kRva_ValueEquals = 0xFBCD610u;
    static constexpr ::std::uintptr_t kRva_InBattleBindingEquals = 0xFBCD5A0u;
    static constexpr ::std::uintptr_t kRva_DeepCopy = 0xFBCD680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeBuffData_TypeDefinitionIndex = 58664u;
#pragma pack(push, 1)
class MazeBuffData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* TargetIndexList; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* ExtraParamMap; // 0x18
    ::System::UInt32 OwnerCharacterIndex; // 0x20
    ::System::UInt32 ActiveWaveFlags; // 0x24
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 Level; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBCCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBUFFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBUFFDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoMerge = ::RPG::GameCore::MazeBuffData* (*)(::RPG::GameCore::MazeBuffData*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*);
    struct Hook_DoMerge { static constexpr ::std::uintptr_t rva = 0xFBCD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoMerge"; using Fn = Fn_DoMerge; };
    static ::RPG::GameCore::MazeBuffData* DoMerge(::RPG::GameCore::MazeBuffData* a1, ::RPG::GameCore::MazeBuffData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBUFFDATA_DOMERGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffData* (*)(::RPG::GameCore::MazeBuffData*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBUFFDATA_DOMERGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanMerge = ::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*);
    struct Hook_CanMerge { static constexpr ::std::uintptr_t rva = 0xFBCD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanMerge"; using Fn = Fn_CanMerge; };
    ::System::Boolean CanMerge(::RPG::GameCore::MazeBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBUFFDATA_CANMERGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBUFFDATA_CANMERGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValueEquals = ::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*);
    struct Hook_ValueEquals { static constexpr ::std::uintptr_t rva = 0xFBCD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueEquals"; using Fn = Fn_ValueEquals; };
    ::System::Boolean ValueEquals(::RPG::GameCore::MazeBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBUFFDATA_VALUEEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBUFFDATA_VALUEEQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InBattleBindingEquals = ::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*);
    struct Hook_InBattleBindingEquals { static constexpr ::std::uintptr_t rva = 0xFBCD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InBattleBindingEquals"; using Fn = Fn_InBattleBindingEquals; };
    ::System::Boolean InBattleBindingEquals(::RPG::GameCore::MazeBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBUFFDATA_INBATTLEBINDINGEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBUFFDATA_INBATTLEBINDINGEQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeepCopy = ::RPG::GameCore::MazeBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepCopy { static constexpr ::std::uintptr_t rva = 0xFBCD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepCopy"; using Fn = Fn_DeepCopy; };
    ::RPG::GameCore::MazeBuffData* DeepCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBUFFDATA_DEEPCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBUFFDATA_DEEPCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeBuffData) == 0x30, "MazeBuffData size mismatch");
static_assert(offsetof(MazeBuffData, TargetIndexList) == 0x10, "MazeBuffData.TargetIndexList offset mismatch");
static_assert(offsetof(MazeBuffData, ExtraParamMap) == 0x18, "MazeBuffData.ExtraParamMap offset mismatch");
static_assert(offsetof(MazeBuffData, OwnerCharacterIndex) == 0x20, "MazeBuffData.OwnerCharacterIndex offset mismatch");
static_assert(offsetof(MazeBuffData, ActiveWaveFlags) == 0x24, "MazeBuffData.ActiveWaveFlags offset mismatch");
static_assert(offsetof(MazeBuffData, ID) == 0x28, "MazeBuffData.ID offset mismatch");
static_assert(offsetof(MazeBuffData, Level) == 0x2C, "MazeBuffData.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
