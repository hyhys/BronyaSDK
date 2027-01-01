#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEHOUGUDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE203050)
#define RPG_CLIENT_FATEHOUGUDATAITEM_CREATEUNIQUE_OFFSET UNITYSDK_OFFSET(0xE202FB0)
#define RPG_CLIENT_FATEHOUGUDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE202DF0)
#define RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUID_OFFSET UNITYSDK_OFFSET(0xE203060)
#define RPG_CLIENT_FATEHOUGUDATAITEM_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xE203070)
#define RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUTYPE_OFFSET UNITYSDK_OFFSET(0xE202E70)
#define RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUNAME_OFFSET UNITYSDK_OFFSET(0xE2030E0)
#define RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUEFFECT_OFFSET UNITYSDK_OFFSET(0xE2031C0)
#define RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUEFFECTSIMPLE_OFFSET UNITYSDK_OFFSET(0xE2033D0)
#define RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUDESC_OFFSET UNITYSDK_OFFSET(0xE2035E0)
#define RPG_CLIENT_FATEHOUGUDATAITEM_GET_EXTRAEFFECTS_OFFSET UNITYSDK_OFFSET(0xE2036C0)
#define RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUICONPATH_OFFSET UNITYSDK_OFFSET(0xE203760)
#define RPG_CLIENT_FATEHOUGUDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE203080)

namespace RPG::Client {
namespace offsets {
struct FateHouguDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66712u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HouguID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE203050u;
    static constexpr ::std::uintptr_t kRva_CreateUnique = 0xE202FB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE202DF0u;
    static constexpr ::std::uintptr_t kRva_get_HouguID = 0xE203060u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xE203070u;
    static constexpr ::std::uintptr_t kRva_get_HouguType = 0xE202E70u;
    static constexpr ::std::uintptr_t kRva_get_HouguName = 0xE2030E0u;
    static constexpr ::std::uintptr_t kRva_get_HouguEffect = 0xE2031C0u;
    static constexpr ::std::uintptr_t kRva_get_HouguEffectSimple = 0xE2033D0u;
    static constexpr ::std::uintptr_t kRva_get_HouguDesc = 0xE2035E0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffects = 0xE2036C0u;
    static constexpr ::std::uintptr_t kRva_get_HouguIconPath = 0xE203760u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE203080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHouguDataItem_TypeDefinitionIndex = 66712u;
#pragma pack(push, 1)
class FateHouguDataItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_HouguID_k_u_BackingField; // 0x10
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE203050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateUnique = ::RPG::Client::FateHouguDataItem* (*)(::KLMNGOJKEIN*, const ::MethodInfo*);
    struct Hook_CreateUnique { static constexpr ::std::uintptr_t rva = 0xE202FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUnique"; using Fn = Fn_CreateUnique; };
    static ::RPG::Client::FateHouguDataItem* CreateUnique(::KLMNGOJKEIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_CREATEUNIQUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHouguDataItem* (*)(::KLMNGOJKEIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_CREATEUNIQUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateHouguDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE202DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateHouguDataItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHouguDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HouguID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguID { static constexpr ::std::uintptr_t rva = 0xE203060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguID"; using Fn = Fn_get_HouguID; };
    ::System::UInt32 get_HouguID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xE203070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguType = ::RPG::GameCore::FateHouguType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguType { static constexpr ::std::uintptr_t rva = 0xE202E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguType"; using Fn = Fn_get_HouguType; };
    ::RPG::GameCore::FateHouguType get_HouguType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateHouguType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguName { static constexpr ::std::uintptr_t rva = 0xE2030E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguName"; using Fn = Fn_get_HouguName; };
    ::RPG::Client::TextID get_HouguName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguEffect = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguEffect { static constexpr ::std::uintptr_t rva = 0xE2031C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguEffect"; using Fn = Fn_get_HouguEffect; };
    ::System::String* get_HouguEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguEffectSimple = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguEffectSimple { static constexpr ::std::uintptr_t rva = 0xE2033D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguEffectSimple"; using Fn = Fn_get_HouguEffectSimple; };
    ::System::String* get_HouguEffectSimple(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUEFFECTSIMPLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUEFFECTSIMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguDesc { static constexpr ::std::uintptr_t rva = 0xE2035E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguDesc"; using Fn = Fn_get_HouguDesc; };
    ::RPG::Client::TextID get_HouguDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffects = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffects { static constexpr ::std::uintptr_t rva = 0xE2036C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffects"; using Fn = Fn_get_ExtraEffects; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_GET_EXTRAEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_GET_EXTRAEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguIconPath { static constexpr ::std::uintptr_t rva = 0xE203760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguIconPath"; using Fn = Fn_get_HouguIconPath; };
    ::System::String* get_HouguIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_GET_HOUGUICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::EPPEFKBPGDC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE203080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::EPPEFKBPGDC* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPPEFKBPGDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHouguDataItem) == 0x18, "FateHouguDataItem size mismatch");
static_assert(offsetof(FateHouguDataItem, m_HouguID_k_u_BackingField) == 0x10, "FateHouguDataItem.m_HouguID_k_u_BackingField offset mismatch");
static_assert(offsetof(FateHouguDataItem, m_UniqueID_k_u_BackingField) == 0x14, "FateHouguDataItem.m_UniqueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
