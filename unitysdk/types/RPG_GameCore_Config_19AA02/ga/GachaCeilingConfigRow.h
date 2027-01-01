#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ce/CeilingType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GachaType.h"

#define RPG_GAMECORE_GACHACEILINGCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F79AAD0)
#define RPG_GAMECORE_GACHACEILINGCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F79A4B0)

namespace RPG::GameCore {
namespace offsets {
struct GachaCeilingConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13792u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CeilingItemList = 0x10u;
    static constexpr ::std::size_t kField_GachaType = 0x18u;
    static constexpr ::std::size_t kField_CeilingType = 0x1Cu;
    static constexpr ::std::size_t kField_CeilingNum = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F79AAD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F79A4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaCeilingConfigRow_TypeDefinitionIndex = 13792u;
#pragma pack(push, 1)
class GachaCeilingConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CeilingItemList; // 0x10
    ::RPG::GameCore::GachaType GachaType; // 0x18
    ::RPG::GameCore::CeilingType CeilingType; // 0x1C
    ::System::UInt32 CeilingNum; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F79AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHACEILINGCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHACEILINGCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaCeilingConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F79A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GachaCeilingConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHACEILINGCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaCeilingConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHACEILINGCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaCeilingConfigRow) == 0x28, "GachaCeilingConfigRow size mismatch");
static_assert(offsetof(GachaCeilingConfigRow, CeilingItemList) == 0x10, "GachaCeilingConfigRow.CeilingItemList offset mismatch");
static_assert(offsetof(GachaCeilingConfigRow, GachaType) == 0x18, "GachaCeilingConfigRow.GachaType offset mismatch");
static_assert(offsetof(GachaCeilingConfigRow, CeilingType) == 0x1C, "GachaCeilingConfigRow.CeilingType offset mismatch");
static_assert(offsetof(GachaCeilingConfigRow, CeilingNum) == 0x20, "GachaCeilingConfigRow.CeilingNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
