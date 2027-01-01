#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LoadingStratageType.h"

#define RPG_GAMECORE_LOADINGSTRATAGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DA140)
#define RPG_GAMECORE_LOADINGSTRATAGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8D9EB0)

namespace RPG::GameCore {
namespace offsets {
struct LoadingStratageConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14518u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvailableEntranceIDList = 0x10u;
    static constexpr ::std::size_t kField_MissionIDList = 0x18u;
    static constexpr ::std::size_t kField_FloorOperation = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x28u;
    static constexpr ::std::size_t kField_LoadingType = 0x2Cu;
    static constexpr ::std::size_t kField_LoadingID = 0x30u;
    static constexpr ::std::size_t kField_StratageType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DA140u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8D9EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadingStratageConfigRow_TypeDefinitionIndex = 14518u;
#pragma pack(push, 1)
class LoadingStratageConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AvailableEntranceIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* MissionIDList; // 0x18
    ::Il2CppArray<::BPANGADOKAM*>* FloorOperation; // 0x20
    ::System::UInt32 Priority; // 0x28
    ::System::UInt32 LoadingType; // 0x2C
    ::System::UInt32 LoadingID; // 0x30
    ::RPG::GameCore::LoadingStratageType StratageType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOADINGSTRATAGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOADINGSTRATAGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadingStratageConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8D9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoadingStratageConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOADINGSTRATAGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadingStratageConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOADINGSTRATAGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadingStratageConfigRow) == 0x38, "LoadingStratageConfigRow size mismatch");
static_assert(offsetof(LoadingStratageConfigRow, AvailableEntranceIDList) == 0x10, "LoadingStratageConfigRow.AvailableEntranceIDList offset mismatch");
static_assert(offsetof(LoadingStratageConfigRow, MissionIDList) == 0x18, "LoadingStratageConfigRow.MissionIDList offset mismatch");
static_assert(offsetof(LoadingStratageConfigRow, FloorOperation) == 0x20, "LoadingStratageConfigRow.FloorOperation offset mismatch");
static_assert(offsetof(LoadingStratageConfigRow, Priority) == 0x28, "LoadingStratageConfigRow.Priority offset mismatch");
static_assert(offsetof(LoadingStratageConfigRow, LoadingType) == 0x2C, "LoadingStratageConfigRow.LoadingType offset mismatch");
static_assert(offsetof(LoadingStratageConfigRow, LoadingID) == 0x30, "LoadingStratageConfigRow.LoadingID offset mismatch");
static_assert(offsetof(LoadingStratageConfigRow, StratageType) == 0x34, "LoadingStratageConfigRow.StratageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
