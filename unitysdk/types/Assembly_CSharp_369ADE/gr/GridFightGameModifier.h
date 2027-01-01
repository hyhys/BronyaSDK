#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightModifierEffectType.h"

#define RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xE4AA6B0)
#define RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_CREATEMODIFIER_OFFSET UNITYSDK_OFFSET(0xE4A9E00)
#define RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_UID_OFFSET UNITYSDK_OFFSET(0xE4AA5A0)
#define RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_ISDEACTIVE_OFFSET UNITYSDK_OFFSET(0xE4AA5F0)
#define RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_MODIFIERCASE_OFFSET UNITYSDK_OFFSET(0xE4AA640)
#define RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE4AA690)
#define RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_SET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE4AA6A0)
#define RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE4AAB10)
#define RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GETEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE4AAA30)

namespace RPG::Client {
namespace offsets {
struct GridFightGameModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67786u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectTypeMap = 0x10u;
    static constexpr ::std::size_t kField_m_Info = 0x18u;
    static constexpr ::std::size_t kField_m_EffectType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4AA6B0u;
    static constexpr ::std::uintptr_t kRva_CreateModifier = 0xE4A9E00u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE4AA5A0u;
    static constexpr ::std::uintptr_t kRva_get_IsDeactive = 0xE4AA5F0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierCase = 0xE4AA640u;
    static constexpr ::std::uintptr_t kRva_get_EffectType = 0xE4AA690u;
    static constexpr ::std::uintptr_t kRva_set_EffectType = 0xE4AA6A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE4AAB10u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_m_GetEffectType = 0xE4AAA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameModifier_TypeDefinitionIndex = 67786u;
#pragma pack(push, 1)
class GridFightGameModifier : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::NJKFOJJDGGG__LJNONEPGAGP, ::RPG::Client::GridFightModifierEffectType>* m_EffectTypeMap; // 0x10
    ::NJKFOJJDGGG* m_Info; // 0x18
    ::RPG::Client::GridFightModifierEffectType m_EffectType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4AA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateModifier = ::RPG::Client::GridFightGameModifier* (*)(::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_CreateModifier { static constexpr ::std::uintptr_t rva = 0xE4A9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateModifier"; using Fn = Fn_CreateModifier; };
    static ::RPG::Client::GridFightGameModifier* CreateModifier(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_CREATEMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameModifier* (*)(::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_CREATEMODIFIER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE4AA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeactive { static constexpr ::std::uintptr_t rva = 0xE4AA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeactive"; using Fn = Fn_get_IsDeactive; };
    ::System::Boolean get_IsDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_ISDEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_ISDEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifierCase = ::NJKFOJJDGGG__LJNONEPGAGP (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierCase { static constexpr ::std::uintptr_t rva = 0xE4AA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierCase"; using Fn = Fn_get_ModifierCase; };
    ::NJKFOJJDGGG__LJNONEPGAGP get_ModifierCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_MODIFIERCASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NJKFOJJDGGG__LJNONEPGAGP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_MODIFIERCASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectType = ::RPG::Client::GridFightModifierEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectType { static constexpr ::std::uintptr_t rva = 0xE4AA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectType"; using Fn = Fn_get_EffectType; };
    ::RPG::Client::GridFightModifierEffectType get_EffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_EFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightModifierEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GET_EFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectType = ::System::Void (*)(void*, ::RPG::Client::GridFightModifierEffectType, const ::MethodInfo*);
    struct Hook_set_EffectType { static constexpr ::std::uintptr_t rva = 0xE4AA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectType"; using Fn = Fn_set_EffectType; };
    ::System::Void set_EffectType(::RPG::Client::GridFightModifierEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_SET_EFFECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightModifierEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_SET_EFFECTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE4AAB10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_GetEffectType = ::RPG::Client::GridFightModifierEffectType (*)(void*, ::NJKFOJJDGGG__LJNONEPGAGP, const ::MethodInfo*);
    struct Hook_m_GetEffectType { static constexpr ::std::uintptr_t rva = 0xE4AAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEffectType"; using Fn = Fn_m_GetEffectType; };
    ::RPG::Client::GridFightModifierEffectType m_GetEffectType(::NJKFOJJDGGG__LJNONEPGAGP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GETEFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightModifierEffectType (*)(void*, ::NJKFOJJDGGG__LJNONEPGAGP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEMODIFIER_GETEFFECTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameModifier) == 0x28, "GridFightGameModifier size mismatch");
static_assert(offsetof(GridFightGameModifier, m_EffectTypeMap) == 0x10, "GridFightGameModifier.m_EffectTypeMap offset mismatch");
static_assert(offsetof(GridFightGameModifier, m_Info) == 0x18, "GridFightGameModifier.m_Info offset mismatch");
static_assert(offsetof(GridFightGameModifier, m_EffectType_k_u_BackingField) == 0x20, "GridFightGameModifier.m_EffectType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
