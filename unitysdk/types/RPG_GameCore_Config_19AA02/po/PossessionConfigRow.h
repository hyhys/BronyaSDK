#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_POSSESSIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA2ECA0)
#define RPG_GAMECORE_POSSESSIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA2E9F0)

namespace RPG::GameCore {
namespace offsets {
struct PossessionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15076u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PossessionName = 0x10u;
    static constexpr ::std::size_t kField_PossessionPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_LocalPosition = 0x20u;
    static constexpr ::std::size_t kField_LocalRotation = 0x28u;
    static constexpr ::std::size_t kField_AttachPoint = 0x30u;
    static constexpr ::std::size_t kField_LocalScale = 0x38u;
    static constexpr ::std::size_t kField_IsEffect = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA2ECA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA2E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PossessionConfigRow_TypeDefinitionIndex = 15076u;
#pragma pack(push, 1)
class PossessionConfigRow : public ::Il2CppObject {
public:
    ::System::String* PossessionName; // 0x10
    ::System::String* PossessionPrefabPath; // 0x18
    ::Il2CppArray<::System::Single>* LocalPosition; // 0x20
    ::Il2CppArray<::System::Single>* LocalRotation; // 0x28
    ::System::String* AttachPoint; // 0x30
    ::Il2CppArray<::System::Single>* LocalScale; // 0x38
    ::System::Boolean IsEffect; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA2ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_POSSESSIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_POSSESSIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PossessionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA2E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PossessionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_POSSESSIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PossessionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_POSSESSIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PossessionConfigRow) == 0x48, "PossessionConfigRow size mismatch");
static_assert(offsetof(PossessionConfigRow, PossessionName) == 0x10, "PossessionConfigRow.PossessionName offset mismatch");
static_assert(offsetof(PossessionConfigRow, PossessionPrefabPath) == 0x18, "PossessionConfigRow.PossessionPrefabPath offset mismatch");
static_assert(offsetof(PossessionConfigRow, LocalPosition) == 0x20, "PossessionConfigRow.LocalPosition offset mismatch");
static_assert(offsetof(PossessionConfigRow, LocalRotation) == 0x28, "PossessionConfigRow.LocalRotation offset mismatch");
static_assert(offsetof(PossessionConfigRow, AttachPoint) == 0x30, "PossessionConfigRow.AttachPoint offset mismatch");
static_assert(offsetof(PossessionConfigRow, LocalScale) == 0x38, "PossessionConfigRow.LocalScale offset mismatch");
static_assert(offsetof(PossessionConfigRow, IsEffect) == 0x40, "PossessionConfigRow.IsEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
