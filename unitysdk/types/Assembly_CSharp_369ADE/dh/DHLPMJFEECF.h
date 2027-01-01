#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHLPMJFEECF_CTOR_OFFSET UNITYSDK_OFFSET(0x109D09F0)
#define DHLPMJFEECF_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x109D0880)
#define DHLPMJFEECF_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x109D0890)
#define DHLPMJFEECF_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0x109D08A0)
#define DHLPMJFEECF_SET_AVATAR_OFFSET UNITYSDK_OFFSET(0x109D08B0)
#define DHLPMJFEECF_MBPCIFAIMKI_OFFSET UNITYSDK_OFFSET(0x109D08C0)
#define DHLPMJFEECF_GET_PLANDATA_OFFSET UNITYSDK_OFFSET(0x109D0930)
#define DHLPMJFEECF_SET_PLANDATA_OFFSET UNITYSDK_OFFSET(0x109D0940)
#define DHLPMJFEECF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x109D0950)
#define DHLPMJFEECF_IOLDPPAGAEC_OFFSET UNITYSDK_OFFSET(0x109D0A30)
#define DHLPMJFEECF_IANNMHIBLCL_OFFSET UNITYSDK_OFFSET(0x109D0AC0)
#define DHLPMJFEECF_PMMLIOOMBON_OFFSET UNITYSDK_OFFSET(0x109D0B30)
#define DHLPMJFEECF_LNGOHBLAPIO_OFFSET UNITYSDK_OFFSET(0x109D0B80)
#define DHLPMJFEECF_ICNHJCLKPGF_OFFSET UNITYSDK_OFFSET(0x109D0BD0)
#define DHLPMJFEECF_ALFPDGNALPM_OFFSET UNITYSDK_OFFSET(0x109D0EF0)

namespace offsets {
struct DHLPMJFEECF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70041u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBHLFFFDPAG = 0x10u;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlanData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D09F0u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x109D0880u;
    static constexpr int kSlot_get_Version = 4;
    static constexpr ::std::uintptr_t kRva_set_Version = 0x109D0890u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0x109D08A0u;
    static constexpr int kSlot_get_Avatar = 5;
    static constexpr ::std::uintptr_t kRva_set_Avatar = 0x109D08B0u;
    static constexpr ::std::uintptr_t kRva_MBPCIFAIMKI = 0x109D08C0u;
    static constexpr ::std::uintptr_t kRva_get_PlanData = 0x109D0930u;
    static constexpr int kSlot_get_PlanData = 6;
    static constexpr ::std::uintptr_t kRva_set_PlanData = 0x109D0940u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x109D0950u;
    static constexpr ::std::uintptr_t kRva_IOLDPPAGAEC = 0x109D0A30u;
    static constexpr ::std::uintptr_t kRva_IANNMHIBLCL = 0x109D0AC0u;
    static constexpr ::std::uintptr_t kRva_PMMLIOOMBON = 0x109D0B30u;
    static constexpr ::std::uintptr_t kRva_LNGOHBLAPIO = 0x109D0B80u;
    static constexpr ::std::uintptr_t kRva_ICNHJCLKPGF = 0x109D0BD0u;
    static constexpr ::std::uintptr_t kRva_ALFPDGNALPM = 0x109D0EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHLPMJFEECF_TypeDefinitionIndex = 70041u;
#pragma pack(push, 1)
class DHLPMJFEECF : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RelicItemData*>* DBHLFFFDPAG; // 0x10
    ::RPG::AvatarSystem::IAvatar* m_Avatar_k_u_BackingField; // 0x18
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* m_PlanData_k_u_BackingField; // 0x20
    ::System::UInt32 m_Version_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x109D0880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0x109D0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0x109D08A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_get_Avatar() {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Avatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_Avatar { static constexpr ::std::uintptr_t rva = 0x109D08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatar"; using Fn = Fn_set_Avatar; };
    ::System::Void set_Avatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_SET_AVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_SET_AVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBPCIFAIMKI = ::RPG::GameCore::AvatarRelicRecommendRow* (*)(void*, const ::MethodInfo*);
    struct Hook_MBPCIFAIMKI { static constexpr ::std::uintptr_t rva = 0x109D08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBPCIFAIMKI"; using Fn = Fn_MBPCIFAIMKI; };
    ::RPG::GameCore::AvatarRelicRecommendRow* MBPCIFAIMKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_MBPCIFAIMKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRelicRecommendRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_MBPCIFAIMKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlanData = ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanData { static constexpr ::std::uintptr_t rva = 0x109D0930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PlanData"; using Fn = Fn_get_PlanData; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* get_PlanData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_GET_PLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_GET_PLANDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* CallVirtual_get_PlanData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_PlanData = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*);
    struct Hook_set_PlanData { static constexpr ::std::uintptr_t rva = 0x109D0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanData"; using Fn = Fn_set_PlanData; };
    ::System::Void set_PlanData(::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_SET_PLANDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_SET_PLANDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DHLPMJFEECF* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x109D0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DHLPMJFEECF* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHLPMJFEECF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IOLDPPAGAEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOLDPPAGAEC { static constexpr ::std::uintptr_t rva = 0x109D0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOLDPPAGAEC"; using Fn = Fn_IOLDPPAGAEC; };
    ::System::Void IOLDPPAGAEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_IOLDPPAGAEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_IOLDPPAGAEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IANNMHIBLCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IANNMHIBLCL { static constexpr ::std::uintptr_t rva = 0x109D0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IANNMHIBLCL"; using Fn = Fn_IANNMHIBLCL; };
    ::System::Void IANNMHIBLCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_IANNMHIBLCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_IANNMHIBLCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMMLIOOMBON = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_PMMLIOOMBON { static constexpr ::std::uintptr_t rva = 0x109D0B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMMLIOOMBON"; using Fn = Fn_PMMLIOOMBON; };
    ::System::Void PMMLIOOMBON(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_PMMLIOOMBON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_PMMLIOOMBON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNGOHBLAPIO = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*);
    struct Hook_LNGOHBLAPIO { static constexpr ::std::uintptr_t rva = 0x109D0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGOHBLAPIO"; using Fn = Fn_LNGOHBLAPIO; };
    ::System::Void LNGOHBLAPIO(::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_LNGOHBLAPIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_LNGOHBLAPIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICNHJCLKPGF = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ICNHJCLKPGF { static constexpr ::std::uintptr_t rva = 0x109D0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICNHJCLKPGF"; using Fn = Fn_ICNHJCLKPGF; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* ICNHJCLKPGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_ICNHJCLKPGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_ICNHJCLKPGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALFPDGNALPM = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_ALFPDGNALPM { static constexpr ::std::uintptr_t rva = 0x109D0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALFPDGNALPM"; using Fn = Fn_ALFPDGNALPM; };
    ::System::Boolean ALFPDGNALPM(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLPMJFEECF_ALFPDGNALPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLPMJFEECF_ALFPDGNALPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHLPMJFEECF) == 0x30, "DHLPMJFEECF size mismatch");
static_assert(offsetof(DHLPMJFEECF, DBHLFFFDPAG) == 0x10, "DHLPMJFEECF.DBHLFFFDPAG offset mismatch");
static_assert(offsetof(DHLPMJFEECF, m_Avatar_k_u_BackingField) == 0x18, "DHLPMJFEECF.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(DHLPMJFEECF, m_PlanData_k_u_BackingField) == 0x20, "DHLPMJFEECF.m_PlanData_k_u_BackingField offset mismatch");
static_assert(offsetof(DHLPMJFEECF, m_Version_k_u_BackingField) == 0x28, "DHLPMJFEECF.m_Version_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
