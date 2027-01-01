#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STAGEINVASIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC693C0)
#define RPG_GAMECORE_STAGEINVASIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC69260)

namespace RPG::GameCore {
namespace offsets {
struct StageInvasionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15682u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterInvasionList = 0x10u;
    static constexpr ::std::size_t kField_InvasionID = 0x18u;
    static constexpr ::std::size_t kField_StageID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC693C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC69260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageInvasionConfigRow_TypeDefinitionIndex = 15682u;
#pragma pack(push, 1)
class StageInvasionConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::IDBNLIKLDKJ*>* MonsterInvasionList; // 0x10
    ::System::UInt32 InvasionID; // 0x18
    ::System::UInt32 StageID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC693C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEINVASIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEINVASIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageInvasionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC69260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageInvasionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEINVASIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageInvasionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEINVASIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageInvasionConfigRow) == 0x20, "StageInvasionConfigRow size mismatch");
static_assert(offsetof(StageInvasionConfigRow, MonsterInvasionList) == 0x10, "StageInvasionConfigRow.MonsterInvasionList offset mismatch");
static_assert(offsetof(StageInvasionConfigRow, InvasionID) == 0x18, "StageInvasionConfigRow.InvasionID offset mismatch");
static_assert(offsetof(StageInvasionConfigRow, StageID) == 0x1C, "StageInvasionConfigRow.StageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
