#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MultipleDropTypeConfig.h"

#define RPG_GAMECORE_MULTIPLEDROPFARMTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F983F40)
#define RPG_GAMECORE_MULTIPLEDROPFARMTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F983900)

namespace RPG::GameCore {
namespace offsets {
struct MultipleDropFarmTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11892u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SignIconPath = 0x10u;
    static constexpr ::std::size_t kField_MultipleDropType = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F983F40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F983900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultipleDropFarmTypeRow_TypeDefinitionIndex = 11892u;
#pragma pack(push, 1)
class MultipleDropFarmTypeRow : public ::Il2CppObject {
public:
    ::System::String* SignIconPath; // 0x10
    ::RPG::GameCore::MultipleDropTypeConfig MultipleDropType; // 0x18
    ::System::UInt32 UnlockID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F983F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MULTIPLEDROPFARMTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MULTIPLEDROPFARMTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MultipleDropFarmTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F983900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MultipleDropFarmTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MULTIPLEDROPFARMTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MultipleDropFarmTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MULTIPLEDROPFARMTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultipleDropFarmTypeRow) == 0x20, "MultipleDropFarmTypeRow size mismatch");
static_assert(offsetof(MultipleDropFarmTypeRow, SignIconPath) == 0x10, "MultipleDropFarmTypeRow.SignIconPath offset mismatch");
static_assert(offsetof(MultipleDropFarmTypeRow, MultipleDropType) == 0x18, "MultipleDropFarmTypeRow.MultipleDropType offset mismatch");
static_assert(offsetof(MultipleDropFarmTypeRow, UnlockID) == 0x1C, "MultipleDropFarmTypeRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
