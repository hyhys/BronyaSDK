#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameFormationEditor__GridFightGameF_FE15142B.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A4000)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GET_ISTRAIT_OFFSET UNITYSDK_OFFSET(0xE4A4D20)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_SATISFY_OFFSET UNITYSDK_OFFSET(0xE4A4D60)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE4A4E10)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GETNAME_OFFSET UNITYSDK_OFFSET(0xE4A4F00)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GETICON_OFFSET UNITYSDK_OFFSET(0xE4A5090)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__GridFightGameFormationTraitOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67365u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraitID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A4000u;
    static constexpr ::std::uintptr_t kRva_get_IsTrait = 0xE4A4D20u;
    static constexpr ::std::uintptr_t kRva_Satisfy = 0xE4A4D60u;
    static constexpr int kSlot_Satisfy = 4;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE4A4E10u;
    static constexpr ::std::uintptr_t kRva_GetName = 0xE4A4F00u;
    static constexpr int kSlot_GetName = 5;
    static constexpr ::std::uintptr_t kRva_GetIcon = 0xE4A5090u;
    static constexpr int kSlot_GetIcon = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__GridFightGameFormationTraitOption_TypeDefinitionIndex = 67365u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__GridFightGameFormationTraitOption : public ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleFilterOption {
public:
    ::System::UInt32 TraitID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightGameFormationEditor__Filter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightGameFormationEditor__Filter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameFormationEditor__Filter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTrait = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrait { static constexpr ::std::uintptr_t rva = 0xE4A4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrait"; using Fn = Fn_get_IsTrait; };
    ::System::Boolean get_IsTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GET_ISTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GET_ISTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Satisfy = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_Satisfy { static constexpr ::std::uintptr_t rva = 0xE4A4D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Satisfy"; using Fn = Fn_Satisfy; };
    ::System::Boolean Satisfy(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_SATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_SATISFY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Satisfy(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_Config = ::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE4A4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::GridFightTraitConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xE4A4F00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::RPG::Client::TextID GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIcon { static constexpr ::std::uintptr_t rva = 0xE4A5090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetIcon"; using Fn = Fn_GetIcon; };
    ::System::String* GetIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GETICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONTRAITOPTION_GETICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__GridFightGameFormationTraitOption) == 0x20, "GridFightGameFormationEditor__GridFightGameFormationTraitOption size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__GridFightGameFormationTraitOption, TraitID) == 0x18, "GridFightGameFormationEditor__GridFightGameFormationTraitOption.TraitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
