#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLOHDPOEMDK__KEHKBMPOFDL.h"

#define HLOHDPOEMDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1784D0F0)
#define HLOHDPOEMDK_GET_HAND_OFFSET UNITYSDK_OFFSET(0x1784C2D0)
#define HLOHDPOEMDK_GET_DRAWPILE_OFFSET UNITYSDK_OFFSET(0x1784C2E0)
#define HLOHDPOEMDK_GET_DISCARDPILE_OFFSET UNITYSDK_OFFSET(0x1784C2F0)
#define HLOHDPOEMDK_GET_EXILEPILE_OFFSET UNITYSDK_OFFSET(0x1784C300)
#define HLOHDPOEMDK_GET_HANDSLOTLIMIT_OFFSET UNITYSDK_OFFSET(0x1784C310)
#define HLOHDPOEMDK_SET_HANDSLOTLIMIT_OFFSET UNITYSDK_OFFSET(0x1784C320)
#define HLOHDPOEMDK_GET_MANA_OFFSET UNITYSDK_OFFSET(0x1784C330)
#define HLOHDPOEMDK_SET_MANA_OFFSET UNITYSDK_OFFSET(0x1784C340)
#define HLOHDPOEMDK_OGHELGNJKJJ_OFFSET UNITYSDK_OFFSET(0x1784C350)
#define HLOHDPOEMDK_APCKKONPHNE_OFFSET UNITYSDK_OFFSET(0x1784C400)
#define HLOHDPOEMDK_GCKHINNOEEA_OFFSET UNITYSDK_OFFSET(0x1784C5C0)
#define HLOHDPOEMDK_KFCPNFHNGBO_OFFSET UNITYSDK_OFFSET(0x1784C680)
#define HLOHDPOEMDK_FKAHCKHNNKK_OFFSET UNITYSDK_OFFSET(0x1784C920)
#define HLOHDPOEMDK_HDIBINEKDDF_OFFSET UNITYSDK_OFFSET(0x1784CEB0)
#define HLOHDPOEMDK_JMDAMOJPABH_OFFSET UNITYSDK_OFFSET(0x1784CF20)
#define HLOHDPOEMDK_GMBEBACKKDG_OFFSET UNITYSDK_OFFSET(0x1784C8A0)

namespace offsets {
struct HLOHDPOEMDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85807u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DrawPile_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DiscardPile_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExilePile_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Hand_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HandSlotLimit_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Mana_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1784D0F0u;
    static constexpr ::std::uintptr_t kRva_get_Hand = 0x1784C2D0u;
    static constexpr ::std::uintptr_t kRva_get_DrawPile = 0x1784C2E0u;
    static constexpr ::std::uintptr_t kRva_get_DiscardPile = 0x1784C2F0u;
    static constexpr ::std::uintptr_t kRva_get_ExilePile = 0x1784C300u;
    static constexpr ::std::uintptr_t kRva_get_HandSlotLimit = 0x1784C310u;
    static constexpr ::std::uintptr_t kRva_set_HandSlotLimit = 0x1784C320u;
    static constexpr ::std::uintptr_t kRva_get_Mana = 0x1784C330u;
    static constexpr ::std::uintptr_t kRva_set_Mana = 0x1784C340u;
    static constexpr ::std::uintptr_t kRva_OGHELGNJKJJ = 0x1784C350u;
    static constexpr ::std::uintptr_t kRva_APCKKONPHNE = 0x1784C400u;
    static constexpr ::std::uintptr_t kRva_GCKHINNOEEA = 0x1784C5C0u;
    static constexpr ::std::uintptr_t kRva_KFCPNFHNGBO = 0x1784C680u;
    static constexpr ::std::uintptr_t kRva_FKAHCKHNNKK = 0x1784C920u;
    static constexpr ::std::uintptr_t kRva_HDIBINEKDDF = 0x1784CEB0u;
    static constexpr ::std::uintptr_t kRva_JMDAMOJPABH = 0x1784CF20u;
    static constexpr ::std::uintptr_t kRva_GMBEBACKKDG = 0x1784C8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLOHDPOEMDK_TypeDefinitionIndex = 85807u;
#pragma pack(push, 1)
class HLOHDPOEMDK : public ::Il2CppObject {
public:
    using EDCPBKAIMDI = ::HLOHDPOEMDK__EDCPBKAIMDI;
    using KEHKBMPOFDL = ::HLOHDPOEMDK__KEHKBMPOFDL;
    using m_AllCards_d_u_22 = ::HLOHDPOEMDK__m_AllCards_d_u_22;
    ::Il2CppList<::COOONBGCCCM*>* m_DrawPile_k_u_BackingField; // 0x10
    ::Il2CppList<::COOONBGCCCM*>* m_DiscardPile_k_u_BackingField; // 0x18
    ::Il2CppList<::COOONBGCCCM*>* m_ExilePile_k_u_BackingField; // 0x20
    ::Il2CppList<::COOONBGCCCM*>* m_Hand_k_u_BackingField; // 0x28
    ::System::UInt32 m_HandSlotLimit_k_u_BackingField; // 0x30
    ::System::Int32 m_Mana_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1784D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hand = ::Il2CppList<::COOONBGCCCM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hand { static constexpr ::std::uintptr_t rva = 0x1784C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hand"; using Fn = Fn_get_Hand; };
    ::Il2CppList<::COOONBGCCCM*>* get_Hand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_GET_HAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COOONBGCCCM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_GET_HAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrawPile = ::Il2CppList<::COOONBGCCCM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawPile { static constexpr ::std::uintptr_t rva = 0x1784C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawPile"; using Fn = Fn_get_DrawPile; };
    ::Il2CppList<::COOONBGCCCM*>* get_DrawPile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_GET_DRAWPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COOONBGCCCM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_GET_DRAWPILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiscardPile = ::Il2CppList<::COOONBGCCCM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiscardPile { static constexpr ::std::uintptr_t rva = 0x1784C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiscardPile"; using Fn = Fn_get_DiscardPile; };
    ::Il2CppList<::COOONBGCCCM*>* get_DiscardPile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_GET_DISCARDPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COOONBGCCCM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_GET_DISCARDPILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExilePile = ::Il2CppList<::COOONBGCCCM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExilePile { static constexpr ::std::uintptr_t rva = 0x1784C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExilePile"; using Fn = Fn_get_ExilePile; };
    ::Il2CppList<::COOONBGCCCM*>* get_ExilePile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_GET_EXILEPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COOONBGCCCM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_GET_EXILEPILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandSlotLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandSlotLimit { static constexpr ::std::uintptr_t rva = 0x1784C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandSlotLimit"; using Fn = Fn_get_HandSlotLimit; };
    ::System::UInt32 get_HandSlotLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_GET_HANDSLOTLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_GET_HANDSLOTLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandSlotLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HandSlotLimit { static constexpr ::std::uintptr_t rva = 0x1784C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandSlotLimit"; using Fn = Fn_set_HandSlotLimit; };
    ::System::Void set_HandSlotLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_SET_HANDSLOTLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_SET_HANDSLOTLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mana = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mana { static constexpr ::std::uintptr_t rva = 0x1784C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mana"; using Fn = Fn_get_Mana; };
    ::System::Int32 get_Mana(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_GET_MANA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_GET_MANA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mana = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Mana { static constexpr ::std::uintptr_t rva = 0x1784C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mana"; using Fn = Fn_set_Mana; };
    ::System::Void set_Mana(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_SET_MANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_SET_MANA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGHELGNJKJJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OGHELGNJKJJ { static constexpr ::std::uintptr_t rva = 0x1784C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGHELGNJKJJ"; using Fn = Fn_OGHELGNJKJJ; };
    ::Il2CppObject* OGHELGNJKJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_OGHELGNJKJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_OGHELGNJKJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APCKKONPHNE = ::COOONBGCCCM* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_APCKKONPHNE { static constexpr ::std::uintptr_t rva = 0x1784C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APCKKONPHNE"; using Fn = Fn_APCKKONPHNE; };
    ::COOONBGCCCM* APCKKONPHNE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_APCKKONPHNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COOONBGCCCM* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_APCKKONPHNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCKHINNOEEA = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GCKHINNOEEA { static constexpr ::std::uintptr_t rva = 0x1784C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKHINNOEEA"; using Fn = Fn_GCKHINNOEEA; };
    ::System::Int32 GCKHINNOEEA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_GCKHINNOEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_GCKHINNOEEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFCPNFHNGBO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KFCPNFHNGBO { static constexpr ::std::uintptr_t rva = 0x1784C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCPNFHNGBO"; using Fn = Fn_KFCPNFHNGBO; };
    ::System::UInt32 KFCPNFHNGBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KFCPNFHNGBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KFCPNFHNGBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKAHCKHNNKK = ::Il2CppList<::HLOHDPOEMDK__EDCPBKAIMDI>* (*)(void*, const ::MethodInfo*);
    struct Hook_FKAHCKHNNKK { static constexpr ::std::uintptr_t rva = 0x1784C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKAHCKHNNKK"; using Fn = Fn_FKAHCKHNNKK; };
    ::Il2CppList<::HLOHDPOEMDK__EDCPBKAIMDI>* FKAHCKHNNKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_FKAHCKHNNKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HLOHDPOEMDK__EDCPBKAIMDI>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_FKAHCKHNNKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDIBINEKDDF = ::System::Boolean (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*);
    struct Hook_HDIBINEKDDF { static constexpr ::std::uintptr_t rva = 0x1784CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDIBINEKDDF"; using Fn = Fn_HDIBINEKDDF; };
    ::System::Boolean HDIBINEKDDF(::COOONBGCCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_HDIBINEKDDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_HDIBINEKDDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMDAMOJPABH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMDAMOJPABH { static constexpr ::std::uintptr_t rva = 0x1784CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMDAMOJPABH"; using Fn = Fn_JMDAMOJPABH; };
    ::System::Boolean JMDAMOJPABH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_JMDAMOJPABH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_JMDAMOJPABH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMBEBACKKDG = ::HLOHDPOEMDK__KEHKBMPOFDL (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*);
    struct Hook_GMBEBACKKDG { static constexpr ::std::uintptr_t rva = 0x1784C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMBEBACKKDG"; using Fn = Fn_GMBEBACKKDG; };
    ::HLOHDPOEMDK__KEHKBMPOFDL GMBEBACKKDG(::COOONBGCCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_GMBEBACKKDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HLOHDPOEMDK__KEHKBMPOFDL (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_GMBEBACKKDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLOHDPOEMDK) == 0x38, "HLOHDPOEMDK size mismatch");
static_assert(offsetof(HLOHDPOEMDK, m_DrawPile_k_u_BackingField) == 0x10, "HLOHDPOEMDK.m_DrawPile_k_u_BackingField offset mismatch");
static_assert(offsetof(HLOHDPOEMDK, m_DiscardPile_k_u_BackingField) == 0x18, "HLOHDPOEMDK.m_DiscardPile_k_u_BackingField offset mismatch");
static_assert(offsetof(HLOHDPOEMDK, m_ExilePile_k_u_BackingField) == 0x20, "HLOHDPOEMDK.m_ExilePile_k_u_BackingField offset mismatch");
static_assert(offsetof(HLOHDPOEMDK, m_Hand_k_u_BackingField) == 0x28, "HLOHDPOEMDK.m_Hand_k_u_BackingField offset mismatch");
static_assert(offsetof(HLOHDPOEMDK, m_HandSlotLimit_k_u_BackingField) == 0x30, "HLOHDPOEMDK.m_HandSlotLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(HLOHDPOEMDK, m_Mana_k_u_BackingField) == 0x34, "HLOHDPOEMDK.m_Mana_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
