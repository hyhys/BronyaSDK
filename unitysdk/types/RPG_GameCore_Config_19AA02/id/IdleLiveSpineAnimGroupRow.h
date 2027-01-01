#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVESPINEANIMGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86CE20)
#define RPG_GAMECORE_IDLELIVESPINEANIMGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86CBF0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveSpineAnimGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12230u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaleStateList = 0x10u;
    static constexpr ::std::size_t kField_FemaleStateList = 0x18u;
    static constexpr ::std::size_t kField_BubbleText = 0x20u;
    static constexpr ::std::size_t kField_AnimGroupID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86CE20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86CBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveSpineAnimGroupRow_TypeDefinitionIndex = 12230u;
#pragma pack(push, 1)
class IdleLiveSpineAnimGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* MaleStateList; // 0x10
    ::Il2CppArray<::System::String*>* FemaleStateList; // 0x18
    ::RPG::Client::TextID BubbleText; // 0x20
    ::System::UInt32 AnimGroupID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPINEANIMGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPINEANIMGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpineAnimGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveSpineAnimGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPINEANIMGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpineAnimGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPINEANIMGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveSpineAnimGroupRow) == 0x38, "IdleLiveSpineAnimGroupRow size mismatch");
static_assert(offsetof(IdleLiveSpineAnimGroupRow, MaleStateList) == 0x10, "IdleLiveSpineAnimGroupRow.MaleStateList offset mismatch");
static_assert(offsetof(IdleLiveSpineAnimGroupRow, FemaleStateList) == 0x18, "IdleLiveSpineAnimGroupRow.FemaleStateList offset mismatch");
static_assert(offsetof(IdleLiveSpineAnimGroupRow, BubbleText) == 0x20, "IdleLiveSpineAnimGroupRow.BubbleText offset mismatch");
static_assert(offsetof(IdleLiveSpineAnimGroupRow, AnimGroupID) == 0x30, "IdleLiveSpineAnimGroupRow.AnimGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
