#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REFRESHFRAMECAPTURE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA66930)
#define RPG_GAMECORE_REFRESHFRAMECAPTURE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA66900)
#define RPG_GAMECORE_REFRESHFRAMECAPTURE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA66940)

namespace RPG::GameCore {
namespace offsets {
struct RefreshFrameCapture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21257u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Immediate = 0x18u;
    static constexpr ::std::size_t kField_NoPP = 0x19u;
    static constexpr ::std::size_t kField_IncludeUI = 0x1Au;
    static constexpr ::std::size_t kField_ToneMappingAfterCapture = 0x1Bu;
    static constexpr ::std::size_t kField_UseLastFrame = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA66930u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA66900u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA66940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RefreshFrameCapture_TypeDefinitionIndex = 21257u;
#pragma pack(push, 1)
class RefreshFrameCapture : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Immediate; // 0x18
    ::System::Boolean NoPP; // 0x19
    ::System::Boolean IncludeUI; // 0x1A
    ::System::Boolean ToneMappingAfterCapture; // 0x1B
    ::System::Boolean UseLastFrame; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA66930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REFRESHFRAMECAPTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REFRESHFRAMECAPTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RefreshFrameCapture**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA66900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RefreshFrameCapture** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REFRESHFRAMECAPTURE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RefreshFrameCapture**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REFRESHFRAMECAPTURE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RefreshFrameCapture*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA66940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RefreshFrameCapture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REFRESHFRAMECAPTURE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RefreshFrameCapture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REFRESHFRAMECAPTURE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RefreshFrameCapture) == 0x20, "RefreshFrameCapture size mismatch");
static_assert(offsetof(RefreshFrameCapture, Immediate) == 0x18, "RefreshFrameCapture.Immediate offset mismatch");
static_assert(offsetof(RefreshFrameCapture, NoPP) == 0x19, "RefreshFrameCapture.NoPP offset mismatch");
static_assert(offsetof(RefreshFrameCapture, IncludeUI) == 0x1A, "RefreshFrameCapture.IncludeUI offset mismatch");
static_assert(offsetof(RefreshFrameCapture, ToneMappingAfterCapture) == 0x1B, "RefreshFrameCapture.ToneMappingAfterCapture offset mismatch");
static_assert(offsetof(RefreshFrameCapture, UseLastFrame) == 0x1C, "RefreshFrameCapture.UseLastFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
