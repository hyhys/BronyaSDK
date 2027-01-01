#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_NOTECOMBOTEMPLATENOTECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99CCE0)
#define RPG_GAMECORE_NOTECOMBOTEMPLATENOTECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99CCA0)
#define RPG_GAMECORE_NOTECOMBOTEMPLATENOTECONFIG_MNDNJNAJOFC_OFFSET UNITYSDK_OFFSET(0x1F99CCF0)

namespace RPG::GameCore {
namespace offsets {
struct NoteComboTemplateNoteConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17754u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99CCE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99CCA0u;
    static constexpr ::std::uintptr_t kRva_MNDNJNAJOFC = 0x1F99CCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoteComboTemplateNoteConfig_TypeDefinitionIndex = 17754u;
#pragma pack(push, 1)
class NoteComboTemplateNoteConfig : public ::RPG::GameCore::JsonConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECOMBOTEMPLATENOTECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECOMBOTEMPLATENOTECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NoteComboTemplateNoteConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NoteComboTemplateNoteConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECOMBOTEMPLATENOTECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NoteComboTemplateNoteConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECOMBOTEMPLATENOTECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MNDNJNAJOFC = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MNDNJNAJOFC { static constexpr ::std::uintptr_t rva = 0x1F99CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDNJNAJOFC"; using Fn = Fn_MNDNJNAJOFC; };
    ::Il2CppList<::System::String*>* MNDNJNAJOFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECOMBOTEMPLATENOTECONFIG_MNDNJNAJOFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECOMBOTEMPLATENOTECONFIG_MNDNJNAJOFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoteComboTemplateNoteConfig) == 0x10, "NoteComboTemplateNoteConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
