#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATETRAITSOURCETRAIT_CTOR_OFFSET UNITYSDK_OFFSET(0xE2ECBB0)
#define RPG_CLIENT_FATETRAITSOURCETRAIT_GETIMGICON_OFFSET UNITYSDK_OFFSET(0xE2EEBE0)
#define RPG_CLIENT_FATETRAITSOURCETRAIT_GETRARITYBG_OFFSET UNITYSDK_OFFSET(0xE2EED40)
#define RPG_CLIENT_FATETRAITSOURCETRAIT_GETNAME_OFFSET UNITYSDK_OFFSET(0xE2EEDB0)
#define RPG_CLIENT_FATETRAITSOURCETRAIT_GETDESC_OFFSET UNITYSDK_OFFSET(0xE2EEE70)
#define RPG_CLIENT_FATETRAITSOURCETRAIT_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE2EEF30)
#define RPG_CLIENT_FATETRAITSOURCETRAIT_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE2EEF70)
#define RPG_CLIENT_FATETRAITSOURCETRAIT_SET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE2EEF80)
#define RPG_CLIENT_FATETRAITSOURCETRAIT_GET_TRAITDATA_OFFSET UNITYSDK_OFFSET(0xE2EEC50)

namespace RPG::Client {
namespace offsets {
struct FateTraitSourceTrait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66644u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitData = 0x10u;
    static constexpr ::std::size_t kField_m_BelongTraitInfo = 0x18u;
    static constexpr ::std::size_t kField_m_TraitID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2ECBB0u;
    static constexpr ::std::uintptr_t kRva_GetImgIcon = 0xE2EEBE0u;
    static constexpr int kSlot_GetImgIcon = 4;
    static constexpr ::std::uintptr_t kRva_GetRarityBg = 0xE2EED40u;
    static constexpr int kSlot_GetRarityBg = 5;
    static constexpr ::std::uintptr_t kRva_GetName = 0xE2EEDB0u;
    static constexpr int kSlot_GetName = 6;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xE2EEE70u;
    static constexpr int kSlot_GetDesc = 7;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xE2EEF30u;
    static constexpr int kSlot_IsActive = 8;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE2EEF70u;
    static constexpr ::std::uintptr_t kRva_set_TraitID = 0xE2EEF80u;
    static constexpr ::std::uintptr_t kRva_get_TraitData = 0xE2EEC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateTraitSourceTrait_TypeDefinitionIndex = 66644u;
#pragma pack(push, 1)
class FateTraitSourceTrait : public ::Il2CppObject {
public:
    ::RPG::Client::FateTraitData* m_TraitData; // 0x10
    ::RPG::Client::FateBuffTraitInfo* m_BelongTraitInfo; // 0x18
    ::System::UInt32 m_TraitID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2ECBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::FateBuffTraitInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCETRAIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCETRAIT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetImgIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetImgIcon { static constexpr ::std::uintptr_t rva = 0xE2EEBE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetImgIcon"; using Fn = Fn_GetImgIcon; };
    ::System::String* GetImgIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCETRAIT_GETIMGICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCETRAIT_GETIMGICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetImgIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRarityBg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRarityBg { static constexpr ::std::uintptr_t rva = 0xE2EED40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetRarityBg"; using Fn = Fn_GetRarityBg; };
    ::System::String* GetRarityBg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCETRAIT_GETRARITYBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCETRAIT_GETRARITYBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRarityBg() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xE2EEDB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::RPG::Client::TextID GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCETRAIT_GETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCETRAIT_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xE2EEE70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCETRAIT_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCETRAIT_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xE2EEF30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCETRAIT_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCETRAIT_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE2EEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCETRAIT_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCETRAIT_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitID { static constexpr ::std::uintptr_t rva = 0xE2EEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitID"; using Fn = Fn_set_TraitID; };
    ::System::Void set_TraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCETRAIT_SET_TRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCETRAIT_SET_TRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitData = ::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitData { static constexpr ::std::uintptr_t rva = 0xE2EEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitData"; using Fn = Fn_get_TraitData; };
    ::RPG::Client::FateTraitData* get_TraitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCETRAIT_GET_TRAITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCETRAIT_GET_TRAITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateTraitSourceTrait) == 0x28, "FateTraitSourceTrait size mismatch");
static_assert(offsetof(FateTraitSourceTrait, m_TraitData) == 0x10, "FateTraitSourceTrait.m_TraitData offset mismatch");
static_assert(offsetof(FateTraitSourceTrait, m_BelongTraitInfo) == 0x18, "FateTraitSourceTrait.m_BelongTraitInfo offset mismatch");
static_assert(offsetof(FateTraitSourceTrait, m_TraitID_k_u_BackingField) == 0x20, "FateTraitSourceTrait.m_TraitID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
