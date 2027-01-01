#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKJMAOMDCAE_AEBBHPJDHAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC417FD0)

namespace offsets {
struct KKJMAOMDCAE__AEBBHPJDHAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67500u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrimaryEquips = 0x10u;
    static constexpr ::std::size_t kField_PrimarySpotLights = 0x18u;
    static constexpr ::std::size_t kField_SecondaryEquips = 0x20u;
    static constexpr ::std::size_t kField_SecondSpotLights = 0x28u;
    static constexpr ::std::size_t kField_SpotLightRecIndex = 0x30u;
    static constexpr ::std::size_t kField_EquipIndex = 0x34u;
    static constexpr ::std::size_t kField_RecIndex = 0x38u;
    static constexpr ::std::size_t kField_Star = 0x3Cu;
    static constexpr ::std::size_t kField_IsCarry = 0x40u;
    static constexpr ::std::size_t kField_RoleID = 0x44u;
    static constexpr ::std::size_t kField_PosIndex = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC417FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKJMAOMDCAE__AEBBHPJDHAJ_TypeDefinitionIndex = 67500u;
#pragma pack(push, 1)
class KKJMAOMDCAE__AEBBHPJDHAJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PrimaryEquips; // 0x10
    ::Il2CppArray<::System::UInt32>* PrimarySpotLights; // 0x18
    ::Il2CppArray<::System::UInt32>* SecondaryEquips; // 0x20
    ::Il2CppArray<::System::UInt32>* SecondSpotLights; // 0x28
    ::System::Int32 SpotLightRecIndex; // 0x30
    ::System::UInt32 EquipIndex; // 0x34
    ::System::Int32 RecIndex; // 0x38
    ::System::UInt32 Star; // 0x3C
    ::System::Boolean IsCarry; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 RoleID; // 0x44
    ::System::UInt32 PosIndex; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC417FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_AEBBHPJDHAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_AEBBHPJDHAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKJMAOMDCAE__AEBBHPJDHAJ) == 0x50, "KKJMAOMDCAE__AEBBHPJDHAJ size mismatch");
static_assert(offsetof(KKJMAOMDCAE__AEBBHPJDHAJ, PrimaryEquips) == 0x10, "KKJMAOMDCAE__AEBBHPJDHAJ.PrimaryEquips offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__AEBBHPJDHAJ, PrimarySpotLights) == 0x18, "KKJMAOMDCAE__AEBBHPJDHAJ.PrimarySpotLights offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__AEBBHPJDHAJ, SecondaryEquips) == 0x20, "KKJMAOMDCAE__AEBBHPJDHAJ.SecondaryEquips offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__AEBBHPJDHAJ, SecondSpotLights) == 0x28, "KKJMAOMDCAE__AEBBHPJDHAJ.SecondSpotLights offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__AEBBHPJDHAJ, SpotLightRecIndex) == 0x30, "KKJMAOMDCAE__AEBBHPJDHAJ.SpotLightRecIndex offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__AEBBHPJDHAJ, EquipIndex) == 0x34, "KKJMAOMDCAE__AEBBHPJDHAJ.EquipIndex offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__AEBBHPJDHAJ, RecIndex) == 0x38, "KKJMAOMDCAE__AEBBHPJDHAJ.RecIndex offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__AEBBHPJDHAJ, Star) == 0x3C, "KKJMAOMDCAE__AEBBHPJDHAJ.Star offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__AEBBHPJDHAJ, IsCarry) == 0x40, "KKJMAOMDCAE__AEBBHPJDHAJ.IsCarry offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__AEBBHPJDHAJ, RoleID) == 0x44, "KKJMAOMDCAE__AEBBHPJDHAJ.RoleID offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__AEBBHPJDHAJ, PosIndex) == 0x48, "KKJMAOMDCAE__AEBBHPJDHAJ.PosIndex offset mismatch");
UNITYSDK_DIAG_POP
