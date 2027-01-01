#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_B51RACINGLIVERYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EF2E0)
#define RPG_GAMECORE_B51RACINGLIVERYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EF0D0)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingLiveryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11260u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_AssetPath = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EF2E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EF0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingLiveryRow_TypeDefinitionIndex = 11260u;
#pragma pack(push, 1)
class B51RacingLiveryRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* AssetPath; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGLIVERYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGLIVERYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingLiveryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingLiveryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGLIVERYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingLiveryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGLIVERYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingLiveryRow) == 0x38, "B51RacingLiveryRow size mismatch");
static_assert(offsetof(B51RacingLiveryRow, IconPath) == 0x10, "B51RacingLiveryRow.IconPath offset mismatch");
static_assert(offsetof(B51RacingLiveryRow, AssetPath) == 0x18, "B51RacingLiveryRow.AssetPath offset mismatch");
static_assert(offsetof(B51RacingLiveryRow, Name) == 0x20, "B51RacingLiveryRow.Name offset mismatch");
static_assert(offsetof(B51RacingLiveryRow, ID) == 0x30, "B51RacingLiveryRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
