#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARCUTINCHANGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C87B0)
#define RPG_GAMECORE_AVATARCUTINCHANGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4C8620)

namespace RPG::GameCore {
namespace offsets {
struct AvatarCutinChangeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13157u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarImgPath = 0x10u;
    static constexpr ::std::size_t kField_ChangeConditions = 0x18u;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C87B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4C8620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarCutinChangeConfigRow_TypeDefinitionIndex = 13157u;
#pragma pack(push, 1)
class AvatarCutinChangeConfigRow : public ::Il2CppObject {
public:
    ::System::String* AvatarImgPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* ChangeConditions; // 0x18
    ::System::UInt32 AvatarID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARCUTINCHANGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARCUTINCHANGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarCutinChangeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4C8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarCutinChangeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARCUTINCHANGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarCutinChangeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARCUTINCHANGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarCutinChangeConfigRow) == 0x28, "AvatarCutinChangeConfigRow size mismatch");
static_assert(offsetof(AvatarCutinChangeConfigRow, AvatarImgPath) == 0x10, "AvatarCutinChangeConfigRow.AvatarImgPath offset mismatch");
static_assert(offsetof(AvatarCutinChangeConfigRow, ChangeConditions) == 0x18, "AvatarCutinChangeConfigRow.ChangeConditions offset mismatch");
static_assert(offsetof(AvatarCutinChangeConfigRow, AvatarID) == 0x20, "AvatarCutinChangeConfigRow.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
