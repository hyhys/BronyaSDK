#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_OPENTRAINPARTYBUILDUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A59A0)
#define RPG_GAMECORE_OPENTRAINPARTYBUILDUI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A5970)
#define RPG_GAMECORE_OPENTRAINPARTYBUILDUI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A59B0)

namespace RPG::GameCore {
namespace offsets {
struct OpenTrainPartyBuildUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23413u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OpenDIYPage = 0x18u;
    static constexpr ::std::size_t kField_OpenTaskPage = 0x19u;
    static constexpr ::std::size_t kField_AreaID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A59A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A5970u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A59B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpenTrainPartyBuildUI_TypeDefinitionIndex = 23413u;
#pragma pack(push, 1)
class OpenTrainPartyBuildUI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean OpenDIYPage; // 0x18
    ::System::Boolean OpenTaskPage; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 AreaID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENTRAINPARTYBUILDUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENTRAINPARTYBUILDUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTrainPartyBuildUI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OpenTrainPartyBuildUI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENTRAINPARTYBUILDUI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTrainPartyBuildUI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENTRAINPARTYBUILDUI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTrainPartyBuildUI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OpenTrainPartyBuildUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENTRAINPARTYBUILDUI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTrainPartyBuildUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENTRAINPARTYBUILDUI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpenTrainPartyBuildUI) == 0x20, "OpenTrainPartyBuildUI size mismatch");
static_assert(offsetof(OpenTrainPartyBuildUI, OpenDIYPage) == 0x18, "OpenTrainPartyBuildUI.OpenDIYPage offset mismatch");
static_assert(offsetof(OpenTrainPartyBuildUI, OpenTaskPage) == 0x19, "OpenTrainPartyBuildUI.OpenTaskPage offset mismatch");
static_assert(offsetof(OpenTrainPartyBuildUI, AreaID) == 0x1C, "OpenTrainPartyBuildUI.AreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
