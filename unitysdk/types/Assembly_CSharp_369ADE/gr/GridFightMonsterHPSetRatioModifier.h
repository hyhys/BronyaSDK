#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xE529980)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE529990)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE529A00)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_MIN_OFFSET UNITYSDK_OFFSET(0xE529B20)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_MAX_OFFSET UNITYSDK_OFFSET(0xE529BC0)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_CUR_OFFSET UNITYSDK_OFFSET(0xE529C60)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_OPTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xE529D00)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_EQUIPUID_OFFSET UNITYSDK_OFFSET(0xE529DB0)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_EDITICON_OFFSET UNITYSDK_OFFSET(0xE529E50)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_USEGM_OFFSET UNITYSDK_OFFSET(0xE529EC0)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GETOPTIONLEFTCOUNT_OFFSET UNITYSDK_OFFSET(0xE529FC0)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_STARTEDIT_OFFSET UNITYSDK_OFFSET(0xE52A0D0)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GETTRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE529A50)

namespace RPG::Client {
namespace offsets {
struct GridFightMonsterHPSetRatioModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67813u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnInfoUpdate = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE529980u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE529990u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectID = 0xE529A00u;
    static constexpr ::std::uintptr_t kRva_get_Min = 0xE529B20u;
    static constexpr ::std::uintptr_t kRva_get_Max = 0xE529BC0u;
    static constexpr ::std::uintptr_t kRva_get_Cur = 0xE529C60u;
    static constexpr ::std::uintptr_t kRva_get_OptionCount = 0xE529D00u;
    static constexpr ::std::uintptr_t kRva_get_EquipUID = 0xE529DB0u;
    static constexpr ::std::uintptr_t kRva_get_EditIcon = 0xE529E50u;
    static constexpr ::std::uintptr_t kRva_UseGm = 0xE529EC0u;
    static constexpr ::std::uintptr_t kRva_GetOptionLeftCount = 0xE529FC0u;
    static constexpr ::std::uintptr_t kRva_StartEdit = 0xE52A0D0u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitEffectID = 0xE529A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMonsterHPSetRatioModifier_TypeDefinitionIndex = 67813u;
#pragma pack(push, 1)
class GridFightMonsterHPSetRatioModifier : public ::RPG::Client::GridFightGameModifier {
public:
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::GridFightMonsterHPSetRatioModifier__u_u_c_u_DisplayClass19_0;
    ::System::Action* OnInfoUpdate; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE529980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE529990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_TraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE529A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitEffectID"; using Fn = Fn_get_TraitEffectID; };
    ::System::UInt32 get_TraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_TRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_TRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Min = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Min { static constexpr ::std::uintptr_t rva = 0xE529B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Min"; using Fn = Fn_get_Min; };
    ::System::UInt32 get_Min(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_MIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Max = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Max { static constexpr ::std::uintptr_t rva = 0xE529BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Max"; using Fn = Fn_get_Max; };
    ::System::UInt32 get_Max(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_MAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cur = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cur { static constexpr ::std::uintptr_t rva = 0xE529C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cur"; using Fn = Fn_get_Cur; };
    ::System::UInt32 get_Cur(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_CUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_CUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionCount { static constexpr ::std::uintptr_t rva = 0xE529D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionCount"; using Fn = Fn_get_OptionCount; };
    ::System::Int32 get_OptionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_OPTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_OPTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipUID { static constexpr ::std::uintptr_t rva = 0xE529DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipUID"; using Fn = Fn_get_EquipUID; };
    ::System::UInt32 get_EquipUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_EQUIPUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_EQUIPUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EditIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditIcon { static constexpr ::std::uintptr_t rva = 0xE529E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditIcon"; using Fn = Fn_get_EditIcon; };
    ::System::String* get_EditIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_EDITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GET_EDITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UseGm = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UseGm { static constexpr ::std::uintptr_t rva = 0xE529EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseGm"; using Fn = Fn_UseGm; };
    ::System::Void UseGm(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_USEGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_USEGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOptionLeftCount = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOptionLeftCount { static constexpr ::std::uintptr_t rva = 0xE529FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionLeftCount"; using Fn = Fn_GetOptionLeftCount; };
    ::System::UInt32 GetOptionLeftCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GETOPTIONLEFTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GETOPTIONLEFTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartEdit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartEdit { static constexpr ::std::uintptr_t rva = 0xE52A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartEdit"; using Fn = Fn_StartEdit; };
    ::System::Void StartEdit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_STARTEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_STARTEDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTraitEffectID { static constexpr ::std::uintptr_t rva = 0xE529A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTraitEffectID"; using Fn = Fn_m_GetTraitEffectID; };
    ::System::UInt32 m_GetTraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GETTRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_GETTRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMonsterHPSetRatioModifier) == 0x30, "GridFightMonsterHPSetRatioModifier size mismatch");
static_assert(offsetof(GridFightMonsterHPSetRatioModifier, OnInfoUpdate) == 0x28, "GridFightMonsterHPSetRatioModifier.OnInfoUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
