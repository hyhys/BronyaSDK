#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHIMERATALKCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66DA80)
#define RPG_GAMECORE_CHIMERATALKCONTENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66C920)
#define RPG_GAMECORE_CHIMERATALKCONTENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F66DA90)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraTalkContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16379u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraEmojiID = 0x10u;
    static constexpr ::std::size_t kField_ChimeraTalkContentID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66DA80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66C920u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F66DA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTalkContent_TypeDefinitionIndex = 16379u;
#pragma pack(push, 1)
class ChimeraTalkContent : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ChimeraEmojiID; // 0x10
    ::System::UInt32 ChimeraTalkContentID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATALKCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATALKCONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTalkContent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraTalkContent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATALKCONTENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTalkContent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATALKCONTENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTalkContent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F66DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraTalkContent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATALKCONTENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTalkContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATALKCONTENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTalkContent) == 0x18, "ChimeraTalkContent size mismatch");
static_assert(offsetof(ChimeraTalkContent, ChimeraEmojiID) == 0x10, "ChimeraTalkContent.ChimeraEmojiID offset mismatch");
static_assert(offsetof(ChimeraTalkContent, ChimeraTalkContentID) == 0x14, "ChimeraTalkContent.ChimeraTalkContentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
