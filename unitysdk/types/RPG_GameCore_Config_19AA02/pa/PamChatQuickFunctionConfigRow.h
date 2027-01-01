#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PAMCHATQUICKFUNCTIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AF290)
#define RPG_GAMECORE_PAMCHATQUICKFUNCTIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9AF080)

namespace RPG::GameCore {
namespace offsets {
struct PamChatQuickFunctionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14835u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BtnName = 0x10u;
    static constexpr ::std::size_t kField_PlayerInputText = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AF290u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9AF080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamChatQuickFunctionConfigRow_TypeDefinitionIndex = 14835u;
#pragma pack(push, 1)
class PamChatQuickFunctionConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID BtnName; // 0x10
    ::RPG::Client::TextID PlayerInputText; // 0x20
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMCHATQUICKFUNCTIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMCHATQUICKFUNCTIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamChatQuickFunctionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9AF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PamChatQuickFunctionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMCHATQUICKFUNCTIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamChatQuickFunctionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMCHATQUICKFUNCTIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamChatQuickFunctionConfigRow) == 0x38, "PamChatQuickFunctionConfigRow size mismatch");
static_assert(offsetof(PamChatQuickFunctionConfigRow, BtnName) == 0x10, "PamChatQuickFunctionConfigRow.BtnName offset mismatch");
static_assert(offsetof(PamChatQuickFunctionConfigRow, PlayerInputText) == 0x20, "PamChatQuickFunctionConfigRow.PlayerInputText offset mismatch");
static_assert(offsetof(PamChatQuickFunctionConfigRow, ID) == 0x30, "PamChatQuickFunctionConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
