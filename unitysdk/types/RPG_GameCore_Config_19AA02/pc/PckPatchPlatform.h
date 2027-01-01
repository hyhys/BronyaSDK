#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PCKPATCHPLATFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B7F80)
#define RPG_GAMECORE_PCKPATCHPLATFORM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B7D20)
#define RPG_GAMECORE_PCKPATCHPLATFORM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F9B7F90)

namespace RPG::GameCore {
namespace offsets {
struct PckPatchPlatform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16987u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SfxFiles = 0x10u;
    static constexpr ::std::size_t kField_MusicFiles = 0x18u;
    static constexpr ::std::size_t kField_VoFiles = 0x20u;
    static constexpr ::std::size_t kField_CommonFiles = 0x28u;
    static constexpr ::std::size_t kField_PackFileMap = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B7F80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B7D20u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F9B7F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PckPatchPlatform_TypeDefinitionIndex = 16987u;
#pragma pack(push, 1)
class PckPatchPlatform : public ::RPG::GameCore::JsonConfig {
public:
    using u_u_O = ::RPG::GameCore::PckPatchPlatform__u_u_O;
    ::Il2CppArray<::System::String*>* SfxFiles; // 0x10
    ::Il2CppArray<::System::String*>* MusicFiles; // 0x18
    ::Il2CppArray<::System::String*>* VoFiles; // 0x20
    ::Il2CppArray<::System::String*>* CommonFiles; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::PckFileList*>* PackFileMap; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PCKPATCHPLATFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PCKPATCHPLATFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PckPatchPlatform**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PckPatchPlatform** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PCKPATCHPLATFORM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PckPatchPlatform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PCKPATCHPLATFORM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::PckPatchPlatform**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F9B7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::PckPatchPlatform** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PCKPATCHPLATFORM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::PckPatchPlatform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PCKPATCHPLATFORM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PckPatchPlatform) == 0x38, "PckPatchPlatform size mismatch");
static_assert(offsetof(PckPatchPlatform, SfxFiles) == 0x10, "PckPatchPlatform.SfxFiles offset mismatch");
static_assert(offsetof(PckPatchPlatform, MusicFiles) == 0x18, "PckPatchPlatform.MusicFiles offset mismatch");
static_assert(offsetof(PckPatchPlatform, VoFiles) == 0x20, "PckPatchPlatform.VoFiles offset mismatch");
static_assert(offsetof(PckPatchPlatform, CommonFiles) == 0x28, "PckPatchPlatform.CommonFiles offset mismatch");
static_assert(offsetof(PckPatchPlatform, PackFileMap) == 0x30, "PckPatchPlatform.PackFileMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
