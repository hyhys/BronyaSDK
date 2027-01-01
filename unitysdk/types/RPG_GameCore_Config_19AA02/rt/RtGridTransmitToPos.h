#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RTGRIDTRANSMITTOPOS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB17720)
#define RPG_GAMECORE_RTGRIDTRANSMITTOPOS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB176C0)
#define RPG_GAMECORE_RTGRIDTRANSMITTOPOS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB17760)

namespace RPG::GameCore {
namespace offsets {
struct RtGridTransmitToPos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25225u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_PosTargetType = 0x20u;
    static constexpr ::std::size_t kField_OnSuccess = 0x28u;
    static constexpr ::std::size_t kField_OnAbort = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB17720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB176C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB17760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtGridTransmitToPos_TypeDefinitionIndex = 25225u;
#pragma pack(push, 1)
class RtGridTransmitToPos : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* PosTargetType; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSuccess; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAbort; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB17720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTGRIDTRANSMITTOPOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTGRIDTRANSMITTOPOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtGridTransmitToPos**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB176C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtGridTransmitToPos** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTGRIDTRANSMITTOPOS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtGridTransmitToPos**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTGRIDTRANSMITTOPOS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtGridTransmitToPos*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB17760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtGridTransmitToPos* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTGRIDTRANSMITTOPOS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtGridTransmitToPos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTGRIDTRANSMITTOPOS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtGridTransmitToPos) == 0x38, "RtGridTransmitToPos size mismatch");
static_assert(offsetof(RtGridTransmitToPos, TargetType) == 0x18, "RtGridTransmitToPos.TargetType offset mismatch");
static_assert(offsetof(RtGridTransmitToPos, PosTargetType) == 0x20, "RtGridTransmitToPos.PosTargetType offset mismatch");
static_assert(offsetof(RtGridTransmitToPos, OnSuccess) == 0x28, "RtGridTransmitToPos.OnSuccess offset mismatch");
static_assert(offsetof(RtGridTransmitToPos, OnAbort) == 0x30, "RtGridTransmitToPos.OnAbort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
