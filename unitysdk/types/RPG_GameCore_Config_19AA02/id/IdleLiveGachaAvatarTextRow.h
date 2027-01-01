#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEGACHAAVATARTEXTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F868DB0)
#define RPG_GAMECORE_IDLELIVEGACHAAVATARTEXTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F868BE0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveGachaAvatarTextRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12196u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VoiceID = 0x10u;
    static constexpr ::std::size_t kField_AvatarText = 0x18u;
    static constexpr ::std::size_t kField_AvatarID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F868DB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F868BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaAvatarTextRow_TypeDefinitionIndex = 12196u;
#pragma pack(push, 1)
class IdleLiveGachaAvatarTextRow : public ::Il2CppObject {
public:
    ::System::String* VoiceID; // 0x10
    ::RPG::Client::TextID AvatarText; // 0x18
    ::System::UInt32 AvatarID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F868DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEGACHAAVATARTEXTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEGACHAAVATARTEXTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveGachaAvatarTextRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F868BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveGachaAvatarTextRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEGACHAAVATARTEXTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveGachaAvatarTextRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEGACHAAVATARTEXTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaAvatarTextRow) == 0x30, "IdleLiveGachaAvatarTextRow size mismatch");
static_assert(offsetof(IdleLiveGachaAvatarTextRow, VoiceID) == 0x10, "IdleLiveGachaAvatarTextRow.VoiceID offset mismatch");
static_assert(offsetof(IdleLiveGachaAvatarTextRow, AvatarText) == 0x18, "IdleLiveGachaAvatarTextRow.AvatarText offset mismatch");
static_assert(offsetof(IdleLiveGachaAvatarTextRow, AvatarID) == 0x28, "IdleLiveGachaAvatarTextRow.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
