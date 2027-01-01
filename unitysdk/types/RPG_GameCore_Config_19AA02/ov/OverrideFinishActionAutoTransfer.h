#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_OVERRIDEFINISHACTIONAUTOTRANSFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AA570)
#define RPG_GAMECORE_OVERRIDEFINISHACTIONAUTOTRANSFER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9AA540)
#define RPG_GAMECORE_OVERRIDEFINISHACTIONAUTOTRANSFER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9AA580)

namespace RPG::GameCore {
namespace offsets {
struct OverrideFinishActionAutoTransfer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21339u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubmissionID = 0x18u;
    static constexpr ::std::size_t kField_TransferType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AA570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9AA540u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9AA580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideFinishActionAutoTransfer_TypeDefinitionIndex = 21339u;
#pragma pack(push, 1)
class OverrideFinishActionAutoTransfer : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 SubmissionID; // 0x18
    ::RPG::GameCore::ScreenTransferType TransferType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDEFINISHACTIONAUTOTRANSFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDEFINISHACTIONAUTOTRANSFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideFinishActionAutoTransfer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9AA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideFinishActionAutoTransfer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDEFINISHACTIONAUTOTRANSFER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideFinishActionAutoTransfer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDEFINISHACTIONAUTOTRANSFER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideFinishActionAutoTransfer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9AA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideFinishActionAutoTransfer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDEFINISHACTIONAUTOTRANSFER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideFinishActionAutoTransfer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDEFINISHACTIONAUTOTRANSFER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideFinishActionAutoTransfer) == 0x20, "OverrideFinishActionAutoTransfer size mismatch");
static_assert(offsetof(OverrideFinishActionAutoTransfer, SubmissionID) == 0x18, "OverrideFinishActionAutoTransfer.SubmissionID offset mismatch");
static_assert(offsetof(OverrideFinishActionAutoTransfer, TransferType) == 0x1C, "OverrideFinishActionAutoTransfer.TransferType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
