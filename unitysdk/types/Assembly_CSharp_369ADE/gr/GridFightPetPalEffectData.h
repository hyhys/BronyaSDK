#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE5C5840)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_GET_PETPALEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE5C5820)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_SET_PETPALEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE5C5830)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_SETEFFECTID_OFFSET UNITYSDK_OFFSET(0xE5C5B00)

namespace RPG::Client {
namespace offsets {
struct GridFightPetPalEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67923u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetPalEffectConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_Modifier = 0x18u;
    static constexpr ::std::size_t kField_Bonus = 0x20u;
    static constexpr ::std::size_t kField_SrcInfo = 0x28u;
    static constexpr ::std::size_t kField_NeedToast = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5C5840u;
    static constexpr ::std::uintptr_t kRva_get_PetPalEffectConfig = 0xE5C5820u;
    static constexpr ::std::uintptr_t kRva_set_PetPalEffectConfig = 0xE5C5830u;
    static constexpr ::std::uintptr_t kRva_SetEffectID = 0xE5C5B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPetPalEffectData_TypeDefinitionIndex = 67923u;
#pragma pack(push, 1)
class GridFightPetPalEffectData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightPetPalEffectConfig* m_PetPalEffectConfig_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightGameModifier* Modifier; // 0x18
    ::RPG::Client::GridFightBonusResultData* Bonus; // 0x20
    ::RPG::Client::GridFightBonusSrcInfo* SrcInfo; // 0x28
    ::System::Boolean NeedToast; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5C5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::JJDFGMMMCMI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PetPalEffectConfig = ::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalEffectConfig { static constexpr ::std::uintptr_t rva = 0xE5C5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalEffectConfig"; using Fn = Fn_get_PetPalEffectConfig; };
    ::RPG::Client::GridFightPetPalEffectConfig* get_PetPalEffectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_GET_PETPALEFFECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_GET_PETPALEFFECTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetPalEffectConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightPetPalEffectConfig*, const ::MethodInfo*);
    struct Hook_set_PetPalEffectConfig { static constexpr ::std::uintptr_t rva = 0xE5C5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetPalEffectConfig"; using Fn = Fn_set_PetPalEffectConfig; };
    ::System::Void set_PetPalEffectConfig(::RPG::Client::GridFightPetPalEffectConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_SET_PETPALEFFECTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPetPalEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_SET_PETPALEFFECTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetEffectID { static constexpr ::std::uintptr_t rva = 0xE5C5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffectID"; using Fn = Fn_SetEffectID; };
    ::System::Void SetEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_SETEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTDATA_SETEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPetPalEffectData) == 0x38, "GridFightPetPalEffectData size mismatch");
static_assert(offsetof(GridFightPetPalEffectData, m_PetPalEffectConfig_k_u_BackingField) == 0x10, "GridFightPetPalEffectData.m_PetPalEffectConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPetPalEffectData, Modifier) == 0x18, "GridFightPetPalEffectData.Modifier offset mismatch");
static_assert(offsetof(GridFightPetPalEffectData, Bonus) == 0x20, "GridFightPetPalEffectData.Bonus offset mismatch");
static_assert(offsetof(GridFightPetPalEffectData, SrcInfo) == 0x28, "GridFightPetPalEffectData.SrcInfo offset mismatch");
static_assert(offsetof(GridFightPetPalEffectData, NeedToast) == 0x30, "GridFightPetPalEffectData.NeedToast offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
