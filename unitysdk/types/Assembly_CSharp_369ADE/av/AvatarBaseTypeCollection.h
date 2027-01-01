#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseTypeMask.h"

#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xFA17E80)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFA17E90)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_ONDYNAMICAVATARBASETYPECHANGED_OFFSET UNITYSDK_OFFSET(0xFA18060)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_INDEXOFKEY_OFFSET UNITYSDK_OFFSET(0xFA18100)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_APPLYDYNAMICAVATARBASETYPE_OFFSET UNITYSDK_OFFSET(0xFA18230)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_REMOVEDYNAMICAVATARBASETYPE_OFFSET UNITYSDK_OFFSET(0xFA18450)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_GETAVATARBASETYPEMASK_OFFSET UNITYSDK_OFFSET(0xFA18630)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_HASDYNAMICAVATARBASETYPE_OFFSET UNITYSDK_OFFSET(0xFA18940)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_HASAVATARBASETYPE_OFFSET UNITYSDK_OFFSET(0xFA189F0)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_GET_MAINTYPE_OFFSET UNITYSDK_OFFSET(0xFA188A0)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_GET_SUBTYPEMASK_OFFSET UNITYSDK_OFFSET(0xFA188F0)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_OVERRIDEAVATARBASETYPE_OFFSET UNITYSDK_OFFSET(0xFA18A70)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_RESETAVATARBASETYPE_OFFSET UNITYSDK_OFFSET(0xFA18C90)
#define RPG_GAMECORE_AVATARBASETYPECOLLECTION_GET_AVATARALLBASETYPEMASK_OFFSET UNITYSDK_OFFSET(0xFA187E0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarBaseTypeCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58891u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DynamicAvatarBaseTypeList = 0x10u;
    static constexpr ::std::size_t kField_m_DynamicAvatarBaseTypeMask = 0x18u;
    static constexpr ::std::size_t kField_m_OverrideMainType = 0x1Cu;
    static constexpr ::std::size_t kField_m_RowMainType = 0x20u;
    static constexpr ::std::size_t kField_m_RowSubTypeMask = 0x24u;
    static constexpr ::std::size_t kField_m_OverrideSubTypeMask = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA17E80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFA17E90u;
    static constexpr ::std::uintptr_t kRva_m_OnDynamicAvatarBaseTypeChanged = 0xFA18060u;
    static constexpr ::std::uintptr_t kRva_m_IndexOfKey = 0xFA18100u;
    static constexpr ::std::uintptr_t kRva_ApplyDynamicAvatarBaseType = 0xFA18230u;
    static constexpr ::std::uintptr_t kRva_RemoveDynamicAvatarBaseType = 0xFA18450u;
    static constexpr ::std::uintptr_t kRva_GetAvatarBaseTypeMask = 0xFA18630u;
    static constexpr ::std::uintptr_t kRva_HasDynamicAvatarBaseType = 0xFA18940u;
    static constexpr ::std::uintptr_t kRva_HasAvatarBaseType = 0xFA189F0u;
    static constexpr ::std::uintptr_t kRva_get_MainType = 0xFA188A0u;
    static constexpr ::std::uintptr_t kRva_get_SubTypeMask = 0xFA188F0u;
    static constexpr ::std::uintptr_t kRva_OverrideAvatarBaseType = 0xFA18A70u;
    static constexpr ::std::uintptr_t kRva_ResetAvatarBaseType = 0xFA18C90u;
    static constexpr ::std::uintptr_t kRva_get_AvatarAllBaseTypeMask = 0xFA187E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarBaseTypeCollection_TypeDefinitionIndex = 58891u;
#pragma pack(push, 1)
class AvatarBaseTypeCollection : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* m_DynamicAvatarBaseTypeList; // 0x10
    ::RPG::GameCore::AvatarBaseTypeMask m_DynamicAvatarBaseTypeMask; // 0x18
    ::RPG::GameCore::AvatarBaseType m_OverrideMainType; // 0x1C
    ::RPG::GameCore::AvatarBaseType m_RowMainType; // 0x20
    ::RPG::GameCore::AvatarBaseTypeMask m_RowSubTypeMask; // 0x24
    ::RPG::GameCore::AvatarBaseTypeMask m_OverrideSubTypeMask; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA17E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::AvatarBaseType, ::Il2CppArray<::RPG::GameCore::AvatarBaseType>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFA17E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::AvatarBaseType a1, ::Il2CppArray<::RPG::GameCore::AvatarBaseType>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarBaseType, ::Il2CppArray<::RPG::GameCore::AvatarBaseType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDynamicAvatarBaseTypeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDynamicAvatarBaseTypeChanged { static constexpr ::std::uintptr_t rva = 0xFA18060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDynamicAvatarBaseTypeChanged"; using Fn = Fn_m_OnDynamicAvatarBaseTypeChanged; };
    ::System::Void m_OnDynamicAvatarBaseTypeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_ONDYNAMICAVATARBASETYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_ONDYNAMICAVATARBASETYPECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IndexOfKey = ::System::Int32 (*)(::Il2CppList<::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_IndexOfKey { static constexpr ::std::uintptr_t rva = 0xFA18100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IndexOfKey"; using Fn = Fn_m_IndexOfKey; };
    static ::System::Int32 m_IndexOfKey(::Il2CppList<::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_INDEXOFKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppList<::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_INDEXOFKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyDynamicAvatarBaseType = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AvatarBaseTypeMask, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyDynamicAvatarBaseType { static constexpr ::std::uintptr_t rva = 0xFA18230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDynamicAvatarBaseType"; using Fn = Fn_ApplyDynamicAvatarBaseType; };
    ::System::Void ApplyDynamicAvatarBaseType(::System::String* a1, ::RPG::GameCore::AvatarBaseTypeMask a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_APPLYDYNAMICAVATARBASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AvatarBaseTypeMask, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_APPLYDYNAMICAVATARBASETYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveDynamicAvatarBaseType = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AvatarBaseTypeMask, const ::MethodInfo*);
    struct Hook_RemoveDynamicAvatarBaseType { static constexpr ::std::uintptr_t rva = 0xFA18450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDynamicAvatarBaseType"; using Fn = Fn_RemoveDynamicAvatarBaseType; };
    ::System::Void RemoveDynamicAvatarBaseType(::System::String* a1, ::RPG::GameCore::AvatarBaseTypeMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_REMOVEDYNAMICAVATARBASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AvatarBaseTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_REMOVEDYNAMICAVATARBASETYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAvatarBaseTypeMask = ::RPG::GameCore::AvatarBaseTypeMask (*)(void*, ::RPG::GameCore::AvatarBaseTypeKind, const ::MethodInfo*);
    struct Hook_GetAvatarBaseTypeMask { static constexpr ::std::uintptr_t rva = 0xFA18630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarBaseTypeMask"; using Fn = Fn_GetAvatarBaseTypeMask; };
    ::RPG::GameCore::AvatarBaseTypeMask GetAvatarBaseTypeMask(::RPG::GameCore::AvatarBaseTypeKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_GETAVATARBASETYPEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarBaseTypeMask (*)(void*, ::RPG::GameCore::AvatarBaseTypeKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_GETAVATARBASETYPEMASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasDynamicAvatarBaseType = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasDynamicAvatarBaseType { static constexpr ::std::uintptr_t rva = 0xFA18940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDynamicAvatarBaseType"; using Fn = Fn_HasDynamicAvatarBaseType; };
    ::System::Boolean HasDynamicAvatarBaseType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_HASDYNAMICAVATARBASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_HASDYNAMICAVATARBASETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAvatarBaseType = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarBaseType, ::RPG::GameCore::AvatarBaseTypeKind, const ::MethodInfo*);
    struct Hook_HasAvatarBaseType { static constexpr ::std::uintptr_t rva = 0xFA189F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvatarBaseType"; using Fn = Fn_HasAvatarBaseType; };
    ::System::Boolean HasAvatarBaseType(::RPG::GameCore::AvatarBaseType a1, ::RPG::GameCore::AvatarBaseTypeKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_HASAVATARBASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarBaseType, ::RPG::GameCore::AvatarBaseTypeKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_HASAVATARBASETYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MainType = ::RPG::GameCore::AvatarBaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainType { static constexpr ::std::uintptr_t rva = 0xFA188A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainType"; using Fn = Fn_get_MainType; };
    ::RPG::GameCore::AvatarBaseType get_MainType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_GET_MAINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarBaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_GET_MAINTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubTypeMask = ::RPG::GameCore::AvatarBaseTypeMask (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTypeMask { static constexpr ::std::uintptr_t rva = 0xFA188F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTypeMask"; using Fn = Fn_get_SubTypeMask; };
    ::RPG::GameCore::AvatarBaseTypeMask get_SubTypeMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_GET_SUBTYPEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarBaseTypeMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_GET_SUBTYPEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideAvatarBaseType = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::RPG::GameCore::AvatarBaseType>*, const ::MethodInfo*);
    struct Hook_OverrideAvatarBaseType { static constexpr ::std::uintptr_t rva = 0xFA18A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideAvatarBaseType"; using Fn = Fn_OverrideAvatarBaseType; };
    ::System::Void OverrideAvatarBaseType(::Il2CppObject* a1, ::Il2CppArray<::RPG::GameCore::AvatarBaseType>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_OVERRIDEAVATARBASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::RPG::GameCore::AvatarBaseType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_OVERRIDEAVATARBASETYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetAvatarBaseType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAvatarBaseType { static constexpr ::std::uintptr_t rva = 0xFA18C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAvatarBaseType"; using Fn = Fn_ResetAvatarBaseType; };
    ::System::Void ResetAvatarBaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_RESETAVATARBASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_RESETAVATARBASETYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarAllBaseTypeMask = ::RPG::GameCore::AvatarBaseTypeMask (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarAllBaseTypeMask { static constexpr ::std::uintptr_t rva = 0xFA187E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarAllBaseTypeMask"; using Fn = Fn_get_AvatarAllBaseTypeMask; };
    ::RPG::GameCore::AvatarBaseTypeMask get_AvatarAllBaseTypeMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPECOLLECTION_GET_AVATARALLBASETYPEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarBaseTypeMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPECOLLECTION_GET_AVATARALLBASETYPEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarBaseTypeCollection) == 0x30, "AvatarBaseTypeCollection size mismatch");
static_assert(offsetof(AvatarBaseTypeCollection, m_DynamicAvatarBaseTypeList) == 0x10, "AvatarBaseTypeCollection.m_DynamicAvatarBaseTypeList offset mismatch");
static_assert(offsetof(AvatarBaseTypeCollection, m_DynamicAvatarBaseTypeMask) == 0x18, "AvatarBaseTypeCollection.m_DynamicAvatarBaseTypeMask offset mismatch");
static_assert(offsetof(AvatarBaseTypeCollection, m_OverrideMainType) == 0x1C, "AvatarBaseTypeCollection.m_OverrideMainType offset mismatch");
static_assert(offsetof(AvatarBaseTypeCollection, m_RowMainType) == 0x20, "AvatarBaseTypeCollection.m_RowMainType offset mismatch");
static_assert(offsetof(AvatarBaseTypeCollection, m_RowSubTypeMask) == 0x24, "AvatarBaseTypeCollection.m_RowSubTypeMask offset mismatch");
static_assert(offsetof(AvatarBaseTypeCollection, m_OverrideSubTypeMask) == 0x28, "AvatarBaseTypeCollection.m_OverrideSubTypeMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
