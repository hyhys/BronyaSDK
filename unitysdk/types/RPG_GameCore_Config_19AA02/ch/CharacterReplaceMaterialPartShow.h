#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERREPLACEMATERIALPARTSHOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F637C60)
#define RPG_GAMECORE_CHARACTERREPLACEMATERIALPARTSHOW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F637AC0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterReplaceMaterialPartShow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18226u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HideCharaParts = 0x10u;
    static constexpr ::std::size_t kField_HideNPCParts = 0x11u;
    static constexpr ::std::size_t kField_ShowPartIDList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F637C60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F637AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterReplaceMaterialPartShow_TypeDefinitionIndex = 18226u;
#pragma pack(push, 1)
class CharacterReplaceMaterialPartShow : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean HideCharaParts; // 0x10
    ::System::Boolean HideNPCParts; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::Il2CppArray<::System::UInt32>* ShowPartIDList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F637C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALPARTSHOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALPARTSHOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialPartShow**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F637AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterReplaceMaterialPartShow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALPARTSHOW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialPartShow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALPARTSHOW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterReplaceMaterialPartShow) == 0x20, "CharacterReplaceMaterialPartShow size mismatch");
static_assert(offsetof(CharacterReplaceMaterialPartShow, HideCharaParts) == 0x10, "CharacterReplaceMaterialPartShow.HideCharaParts offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialPartShow, HideNPCParts) == 0x11, "CharacterReplaceMaterialPartShow.HideNPCParts offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialPartShow, ShowPartIDList) == 0x18, "CharacterReplaceMaterialPartShow.ShowPartIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
