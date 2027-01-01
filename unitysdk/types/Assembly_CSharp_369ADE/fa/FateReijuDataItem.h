#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEREIJUDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE20B570)
#define RPG_CLIENT_FATEREIJUDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE200C40)
#define RPG_CLIENT_FATEREIJUDATAITEM_CREATEOWNED_OFFSET UNITYSDK_OFFSET(0xE20B580)
#define RPG_CLIENT_FATEREIJUDATAITEM_GETTEXTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE20BAF0)
#define RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUID_OFFSET UNITYSDK_OFFSET(0xE20BCB0)
#define RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE20BCC0)
#define RPG_CLIENT_FATEREIJUDATAITEM_SET_REIJUUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE20BCD0)
#define RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUTYPE_OFFSET UNITYSDK_OFFSET(0xE200DC0)
#define RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUNAME_OFFSET UNITYSDK_OFFSET(0xE200FB0)
#define RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUEFFECT_OFFSET UNITYSDK_OFFSET(0xE20BCE0)
#define RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUEFFECTSIMPLE_OFFSET UNITYSDK_OFFSET(0xE20BE60)
#define RPG_CLIENT_FATEREIJUDATAITEM_GET_EXTRAEFFECTS_OFFSET UNITYSDK_OFFSET(0xE201530)
#define RPG_CLIENT_FATEREIJUDATAITEM_GET_SPAWNINDEXARRAY_OFFSET UNITYSDK_OFFSET(0xE201090)
#define RPG_CLIENT_FATEREIJUDATAITEM_GET_UNLOCKDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE20BFE0)
#define RPG_CLIENT_FATEREIJUDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE20BA90)

namespace RPG::Client {
namespace offsets {
struct FateReijuDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66751u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DynamicParamTextData = 0x10u;
    static constexpr ::std::size_t kField_m_ReijuID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ReijuUniqueID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE20B570u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE200C40u;
    static constexpr ::std::uintptr_t kRva_CreateOwned = 0xE20B580u;
    static constexpr ::std::uintptr_t kRva_m_GetTextParamList = 0xE20BAF0u;
    static constexpr ::std::uintptr_t kRva_get_ReijuID = 0xE20BCB0u;
    static constexpr ::std::uintptr_t kRva_get_ReijuUniqueID = 0xE20BCC0u;
    static constexpr ::std::uintptr_t kRva_set_ReijuUniqueID = 0xE20BCD0u;
    static constexpr ::std::uintptr_t kRva_get_ReijuType = 0xE200DC0u;
    static constexpr ::std::uintptr_t kRva_get_ReijuName = 0xE200FB0u;
    static constexpr ::std::uintptr_t kRva_get_ReijuEffect = 0xE20BCE0u;
    static constexpr ::std::uintptr_t kRva_get_ReijuEffectSimple = 0xE20BE60u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffects = 0xE201530u;
    static constexpr ::std::uintptr_t kRva_get_SpawnIndexArray = 0xE201090u;
    static constexpr ::std::uintptr_t kRva_get_UnlockDifficulty = 0xE20BFE0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE20BA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateReijuDataItem_TypeDefinitionIndex = 66751u;
#pragma pack(push, 1)
class FateReijuDataItem : public ::Il2CppObject {
public:
    ::PMAJDIAJMKG* m_DynamicParamTextData; // 0x10
    ::System::UInt32 m_ReijuID_k_u_BackingField; // 0x18
    ::System::UInt32 m_ReijuUniqueID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE20B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateReijuDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE200C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateReijuDataItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateReijuDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateOwned = ::RPG::Client::FateReijuDataItem* (*)(::System::UInt32, ::System::UInt32, ::OMGHALDIJHL*, const ::MethodInfo*);
    struct Hook_CreateOwned { static constexpr ::std::uintptr_t rva = 0xE20B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOwned"; using Fn = Fn_CreateOwned; };
    static ::RPG::Client::FateReijuDataItem* CreateOwned(::System::UInt32 a1, ::System::UInt32 a2, ::OMGHALDIJHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_CREATEOWNED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateReijuDataItem* (*)(::System::UInt32, ::System::UInt32, ::OMGHALDIJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_CREATEOWNED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetTextParamList = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTextParamList { static constexpr ::std::uintptr_t rva = 0xE20BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTextParamList"; using Fn = Fn_m_GetTextParamList; };
    ::Il2CppArray<::Il2CppObject*>* m_GetTextParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_GETTEXTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_GETTEXTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuID { static constexpr ::std::uintptr_t rva = 0xE20BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuID"; using Fn = Fn_get_ReijuID; };
    ::System::UInt32 get_ReijuID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuUniqueID { static constexpr ::std::uintptr_t rva = 0xE20BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuUniqueID"; using Fn = Fn_get_ReijuUniqueID; };
    ::System::UInt32 get_ReijuUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReijuUniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReijuUniqueID { static constexpr ::std::uintptr_t rva = 0xE20BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReijuUniqueID"; using Fn = Fn_set_ReijuUniqueID; };
    ::System::Void set_ReijuUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_SET_REIJUUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_SET_REIJUUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReijuType = ::RPG::GameCore::FateReijuType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuType { static constexpr ::std::uintptr_t rva = 0xE200DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuType"; using Fn = Fn_get_ReijuType; };
    ::RPG::GameCore::FateReijuType get_ReijuType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateReijuType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuName { static constexpr ::std::uintptr_t rva = 0xE200FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuName"; using Fn = Fn_get_ReijuName; };
    ::RPG::Client::TextID get_ReijuName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuEffect = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuEffect { static constexpr ::std::uintptr_t rva = 0xE20BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuEffect"; using Fn = Fn_get_ReijuEffect; };
    ::System::String* get_ReijuEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuEffectSimple = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuEffectSimple { static constexpr ::std::uintptr_t rva = 0xE20BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuEffectSimple"; using Fn = Fn_get_ReijuEffectSimple; };
    ::System::String* get_ReijuEffectSimple(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUEFFECTSIMPLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_GET_REIJUEFFECTSIMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffects = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffects { static constexpr ::std::uintptr_t rva = 0xE201530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffects"; using Fn = Fn_get_ExtraEffects; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_GET_EXTRAEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_GET_EXTRAEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpawnIndexArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpawnIndexArray { static constexpr ::std::uintptr_t rva = 0xE201090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnIndexArray"; using Fn = Fn_get_SpawnIndexArray; };
    ::Il2CppArray<::System::UInt32>* get_SpawnIndexArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_GET_SPAWNINDEXARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_GET_SPAWNINDEXARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockDifficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockDifficulty { static constexpr ::std::uintptr_t rva = 0xE20BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockDifficulty"; using Fn = Fn_get_UnlockDifficulty; };
    ::System::UInt32 get_UnlockDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_GET_UNLOCKDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_GET_UNLOCKDIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::JHLDKLLADIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE20BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::JHLDKLLADIH* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHLDKLLADIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateReijuDataItem) == 0x20, "FateReijuDataItem size mismatch");
static_assert(offsetof(FateReijuDataItem, m_DynamicParamTextData) == 0x10, "FateReijuDataItem.m_DynamicParamTextData offset mismatch");
static_assert(offsetof(FateReijuDataItem, m_ReijuID_k_u_BackingField) == 0x18, "FateReijuDataItem.m_ReijuID_k_u_BackingField offset mismatch");
static_assert(offsetof(FateReijuDataItem, m_ReijuUniqueID_k_u_BackingField) == 0x1C, "FateReijuDataItem.m_ReijuUniqueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
