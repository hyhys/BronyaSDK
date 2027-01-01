#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LOADINGSPECIALTYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D9EA0)
#define RPG_GAMECORE_LOADINGSPECIALTYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8D9CE0)

namespace RPG::GameCore {
namespace offsets {
struct LoadingSpecialTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14514u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvailableEntranceIDList = 0x10u;
    static constexpr ::std::size_t kField_LoadingType = 0x18u;
    static constexpr ::std::size_t kField_SubMissionID = 0x1Cu;
    static constexpr ::std::size_t kField_Priority = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D9EA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8D9CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadingSpecialTypeConfigRow_TypeDefinitionIndex = 14514u;
#pragma pack(push, 1)
class LoadingSpecialTypeConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AvailableEntranceIDList; // 0x10
    ::System::UInt32 LoadingType; // 0x18
    ::System::UInt32 SubMissionID; // 0x1C
    ::System::UInt32 Priority; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOADINGSPECIALTYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOADINGSPECIALTYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadingSpecialTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8D9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoadingSpecialTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOADINGSPECIALTYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadingSpecialTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOADINGSPECIALTYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadingSpecialTypeConfigRow) == 0x28, "LoadingSpecialTypeConfigRow size mismatch");
static_assert(offsetof(LoadingSpecialTypeConfigRow, AvailableEntranceIDList) == 0x10, "LoadingSpecialTypeConfigRow.AvailableEntranceIDList offset mismatch");
static_assert(offsetof(LoadingSpecialTypeConfigRow, LoadingType) == 0x18, "LoadingSpecialTypeConfigRow.LoadingType offset mismatch");
static_assert(offsetof(LoadingSpecialTypeConfigRow, SubMissionID) == 0x1C, "LoadingSpecialTypeConfigRow.SubMissionID offset mismatch");
static_assert(offsetof(LoadingSpecialTypeConfigRow, Priority) == 0x20, "LoadingSpecialTypeConfigRow.Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
