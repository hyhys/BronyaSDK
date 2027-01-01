#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/op/OptionTalkInfo.h"

#define RPG_GAMECORE_ROGUEOPTIONTALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAE3760)
#define RPG_GAMECORE_ROGUEOPTIONTALKINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAE3700)
#define RPG_GAMECORE_ROGUEOPTIONTALKINFO_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FAE37A0)

namespace RPG::GameCore {
namespace offsets {
struct RogueOptionTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22104u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueOptionID = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAE3760u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAE3700u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FAE37A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueOptionTalkInfo_TypeDefinitionIndex = 22104u;
#pragma pack(push, 1)
class RogueOptionTalkInfo : public ::RPG::GameCore::OptionTalkInfo {
public:
    ::System::UInt32 RogueOptionID; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAE3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEOPTIONTALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEOPTIONTALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueOptionTalkInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAE3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueOptionTalkInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEOPTIONTALKINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueOptionTalkInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEOPTIONTALKINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueOptionTalkInfo*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FAE37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueOptionTalkInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEOPTIONTALKINFO_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueOptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEOPTIONTALKINFO_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueOptionTalkInfo) == 0x70, "RogueOptionTalkInfo size mismatch");
static_assert(offsetof(RogueOptionTalkInfo, RogueOptionID) == 0x68, "RogueOptionTalkInfo.RogueOptionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
