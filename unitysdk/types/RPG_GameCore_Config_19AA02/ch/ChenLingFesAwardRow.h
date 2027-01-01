#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHENLINGFESAWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64C520)
#define RPG_GAMECORE_CHENLINGFESAWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64C330)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesAwardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11454u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_ExtendNum = 0x14u;
    static constexpr ::std::size_t kField_AdjustNum = 0x18u;
    static constexpr ::std::size_t kField_ExtraItem = 0x1Cu;
    static constexpr ::std::size_t kField_RerollNum = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64C520u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64C330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesAwardRow_TypeDefinitionIndex = 11454u;
#pragma pack(push, 1)
class ChenLingFesAwardRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 ExtendNum; // 0x14
    ::System::UInt32 AdjustNum; // 0x18
    ::System::UInt32 ExtraItem; // 0x1C
    ::System::UInt32 RerollNum; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESAWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESAWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesAwardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesAwardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESAWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesAwardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESAWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesAwardRow) == 0x28, "ChenLingFesAwardRow size mismatch");
static_assert(offsetof(ChenLingFesAwardRow, ID) == 0x10, "ChenLingFesAwardRow.ID offset mismatch");
static_assert(offsetof(ChenLingFesAwardRow, ExtendNum) == 0x14, "ChenLingFesAwardRow.ExtendNum offset mismatch");
static_assert(offsetof(ChenLingFesAwardRow, AdjustNum) == 0x18, "ChenLingFesAwardRow.AdjustNum offset mismatch");
static_assert(offsetof(ChenLingFesAwardRow, ExtraItem) == 0x1C, "ChenLingFesAwardRow.ExtraItem offset mismatch");
static_assert(offsetof(ChenLingFesAwardRow, RerollNum) == 0x20, "ChenLingFesAwardRow.RerollNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
