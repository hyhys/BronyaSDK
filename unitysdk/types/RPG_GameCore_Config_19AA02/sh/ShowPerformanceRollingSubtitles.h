#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWPERFORMANCEROLLINGSUBTITLES_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3BC80)
#define RPG_GAMECORE_SHOWPERFORMANCEROLLINGSUBTITLES_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC3BC40)
#define RPG_GAMECORE_SHOWPERFORMANCEROLLINGSUBTITLES_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC3BC90)

namespace RPG::GameCore {
namespace offsets {
struct ShowPerformanceRollingSubtitles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22981u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrevDuration = 0x18u;
    static constexpr ::std::size_t kField_PostDuration = 0x1Cu;
    static constexpr ::std::size_t kField_IsGoNextImmediately = 0x20u;
    static constexpr ::std::size_t kField_JsonConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3BC80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC3BC40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC3BC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowPerformanceRollingSubtitles_TypeDefinitionIndex = 22981u;
#pragma pack(push, 1)
class ShowPerformanceRollingSubtitles : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single PrevDuration; // 0x18
    ::System::Single PostDuration; // 0x1C
    ::System::Boolean IsGoNextImmediately; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* JsonConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWPERFORMANCEROLLINGSUBTITLES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWPERFORMANCEROLLINGSUBTITLES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowPerformanceRollingSubtitles**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC3BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowPerformanceRollingSubtitles** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWPERFORMANCEROLLINGSUBTITLES_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowPerformanceRollingSubtitles**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWPERFORMANCEROLLINGSUBTITLES_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowPerformanceRollingSubtitles*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC3BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowPerformanceRollingSubtitles* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWPERFORMANCEROLLINGSUBTITLES_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowPerformanceRollingSubtitles*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWPERFORMANCEROLLINGSUBTITLES_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowPerformanceRollingSubtitles) == 0x30, "ShowPerformanceRollingSubtitles size mismatch");
static_assert(offsetof(ShowPerformanceRollingSubtitles, PrevDuration) == 0x18, "ShowPerformanceRollingSubtitles.PrevDuration offset mismatch");
static_assert(offsetof(ShowPerformanceRollingSubtitles, PostDuration) == 0x1C, "ShowPerformanceRollingSubtitles.PostDuration offset mismatch");
static_assert(offsetof(ShowPerformanceRollingSubtitles, IsGoNextImmediately) == 0x20, "ShowPerformanceRollingSubtitles.IsGoNextImmediately offset mismatch");
static_assert(offsetof(ShowPerformanceRollingSubtitles, JsonConfig) == 0x28, "ShowPerformanceRollingSubtitles.JsonConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
