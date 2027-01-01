#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STAGEINVASIONMATERIALWHITEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC695F0)
#define RPG_GAMECORE_STAGEINVASIONMATERIALWHITEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC69530)

namespace RPG::GameCore {
namespace offsets {
struct StageInvasionMaterialWhiteRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15685u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC695F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC69530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageInvasionMaterialWhiteRow_TypeDefinitionIndex = 15685u;
#pragma pack(push, 1)
class StageInvasionMaterialWhiteRow : public ::Il2CppObject {
public:
    ::System::UInt32 MonsterID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC695F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEINVASIONMATERIALWHITEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEINVASIONMATERIALWHITEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageInvasionMaterialWhiteRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC69530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageInvasionMaterialWhiteRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEINVASIONMATERIALWHITEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageInvasionMaterialWhiteRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEINVASIONMATERIALWHITEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageInvasionMaterialWhiteRow) == 0x18, "StageInvasionMaterialWhiteRow size mismatch");
static_assert(offsetof(StageInvasionMaterialWhiteRow, MonsterID) == 0x10, "StageInvasionMaterialWhiteRow.MonsterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
