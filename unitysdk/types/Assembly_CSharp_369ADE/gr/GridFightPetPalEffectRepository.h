#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_CTOR_OFFSET UNITYSDK_OFFSET(0xE5C6520)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_GET_PETPALEFFECTS_OFFSET UNITYSDK_OFFSET(0xE5C5B90)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_SET_PETPALEFFECTS_OFFSET UNITYSDK_OFFSET(0xE5C5BA0)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_GET_FIRSTEFFECT_OFFSET UNITYSDK_OFFSET(0xE5C5BB0)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_GET_PETPALID_OFFSET UNITYSDK_OFFSET(0xE5C5A00)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_SYNC_OFFSET UNITYSDK_OFFSET(0xE5C5C20)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xE5C60F0)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_UPDATE_OFFSET UNITYSDK_OFFSET(0xE5C6440)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_FETCHPETPALEFFECT_OFFSET UNITYSDK_OFFSET(0xE5C61C0)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_ADDPETPALEFFECT_OFFSET UNITYSDK_OFFSET(0xE5C62B0)

namespace RPG::Client {
namespace offsets {
struct GridFightPetPalEffectRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67920u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetPalEffects_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5C6520u;
    static constexpr ::std::uintptr_t kRva_get_PetPalEffects = 0xE5C5B90u;
    static constexpr ::std::uintptr_t kRva_set_PetPalEffects = 0xE5C5BA0u;
    static constexpr ::std::uintptr_t kRva_get_FirstEffect = 0xE5C5BB0u;
    static constexpr ::std::uintptr_t kRva_get_PetPalID = 0xE5C5A00u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE5C5C20u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xE5C60F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE5C6440u;
    static constexpr ::std::uintptr_t kRva_m_FetchPetPalEffect = 0xE5C61C0u;
    static constexpr ::std::uintptr_t kRva_m_AddPetPalEffect = 0xE5C62B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPetPalEffectRepository_TypeDefinitionIndex = 67920u;
#pragma pack(push, 1)
class GridFightPetPalEffectRepository : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::GridFightPetPalEffectRepository__u_u_c_u_DisplayClass11_0;
    ::Il2CppList<::RPG::Client::GridFightPetPalEffect*>* m_PetPalEffects_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5C6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetPalEffects = ::Il2CppList<::RPG::Client::GridFightPetPalEffect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalEffects { static constexpr ::std::uintptr_t rva = 0xE5C5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalEffects"; using Fn = Fn_get_PetPalEffects; };
    ::Il2CppList<::RPG::Client::GridFightPetPalEffect*>* get_PetPalEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_GET_PETPALEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightPetPalEffect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_GET_PETPALEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetPalEffects = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightPetPalEffect*>*, const ::MethodInfo*);
    struct Hook_set_PetPalEffects { static constexpr ::std::uintptr_t rva = 0xE5C5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetPalEffects"; using Fn = Fn_set_PetPalEffects; };
    ::System::Void set_PetPalEffects(::Il2CppList<::RPG::Client::GridFightPetPalEffect*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_SET_PETPALEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightPetPalEffect*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_SET_PETPALEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstEffect = ::RPG::Client::GridFightPetPalEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstEffect { static constexpr ::std::uintptr_t rva = 0xE5C5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstEffect"; using Fn = Fn_get_FirstEffect; };
    ::RPG::Client::GridFightPetPalEffect* get_FirstEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_GET_FIRSTEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_GET_FIRSTEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetPalID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalID { static constexpr ::std::uintptr_t rva = 0xE5C5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalID"; using Fn = Fn_get_PetPalID; };
    ::System::UInt32 get_PetPalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_GET_PETPALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_GET_PETPALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE5C5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::LKHAJCACPBH*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xE5C60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::LKHAJCACPBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LKHAJCACPBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::LKHAJCACPBH*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE5C6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::LKHAJCACPBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LKHAJCACPBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FetchPetPalEffect = ::RPG::Client::GridFightPetPalEffect* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FetchPetPalEffect { static constexpr ::std::uintptr_t rva = 0xE5C61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchPetPalEffect"; using Fn = Fn_m_FetchPetPalEffect; };
    ::RPG::Client::GridFightPetPalEffect* m_FetchPetPalEffect(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_FETCHPETPALEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalEffect* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_FETCHPETPALEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddPetPalEffect = ::RPG::Client::GridFightPetPalEffect* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddPetPalEffect { static constexpr ::std::uintptr_t rva = 0xE5C62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPetPalEffect"; using Fn = Fn_m_AddPetPalEffect; };
    ::RPG::Client::GridFightPetPalEffect* m_AddPetPalEffect(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_ADDPETPALEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalEffect* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREPOSITORY_ADDPETPALEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPetPalEffectRepository) == 0x18, "GridFightPetPalEffectRepository size mismatch");
static_assert(offsetof(GridFightPetPalEffectRepository, m_PetPalEffects_k_u_BackingField) == 0x10, "GridFightPetPalEffectRepository.m_PetPalEffects_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
