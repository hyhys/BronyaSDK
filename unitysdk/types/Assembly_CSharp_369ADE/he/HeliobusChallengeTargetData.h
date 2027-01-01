#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HELIOBUSCHALLENGETARGETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6EB010)
#define RPG_CLIENT_HELIOBUSCHALLENGETARGETDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE6EB250)

namespace RPG::Client {
namespace offsets {
struct HeliobusChallengeTargetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68775u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetData = 0x10u;
    static constexpr ::std::size_t kField_TargetID = 0x18u;
    static constexpr ::std::size_t kField_IsTargetFinished = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6EB010u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE6EB250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusChallengeTargetData_TypeDefinitionIndex = 68775u;
#pragma pack(push, 1)
class HeliobusChallengeTargetData : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleTargetConfigRow* TargetData; // 0x10
    ::System::UInt32 TargetID; // 0x18
    ::System::Boolean IsTargetFinished; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6EB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGETARGETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGETARGETDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::HeliobusChallengeTargetData*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE6EB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::HeliobusChallengeTargetData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGETARGETDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HeliobusChallengeTargetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGETARGETDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusChallengeTargetData) == 0x20, "HeliobusChallengeTargetData size mismatch");
static_assert(offsetof(HeliobusChallengeTargetData, TargetData) == 0x10, "HeliobusChallengeTargetData.TargetData offset mismatch");
static_assert(offsetof(HeliobusChallengeTargetData, TargetID) == 0x18, "HeliobusChallengeTargetData.TargetID offset mismatch");
static_assert(offsetof(HeliobusChallengeTargetData, IsTargetFinished) == 0x1C, "HeliobusChallengeTargetData.IsTargetFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
