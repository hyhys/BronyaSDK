#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNOALJAEMCG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD7E9B0)
#define NNOALJAEMCG_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD7E9C0)
#define NNOALJAEMCG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xCD7E300)
#define NNOALJAEMCG_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xCD7E310)
#define NNOALJAEMCG_GET_PROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0xCD7E320)
#define NNOALJAEMCG_SET_PROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0xCD7E330)
#define NNOALJAEMCG_GET_EIDOLONLEVEL_OFFSET UNITYSDK_OFFSET(0xCD7E340)
#define NNOALJAEMCG_SET_EIDOLONLEVEL_OFFSET UNITYSDK_OFFSET(0xCD7E350)
#define NNOALJAEMCG_GET_EXEIDOLONIDENTIFIERS_OFFSET UNITYSDK_OFFSET(0xCD7E360)
#define NNOALJAEMCG_SET_EXEIDOLONIDENTIFIERS_OFFSET UNITYSDK_OFFSET(0xCD7E370)
#define NNOALJAEMCG_GET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0xCD7E380)
#define NNOALJAEMCG_SET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0xCD7E390)
#define NNOALJAEMCG_GET_DRESSEDSKINID_OFFSET UNITYSDK_OFFSET(0xCD7E3A0)
#define NNOALJAEMCG_SET_DRESSEDSKINID_OFFSET UNITYSDK_OFFSET(0xCD7E3B0)
#define NNOALJAEMCG_GET_EQUIPPEDRELICS_OFFSET UNITYSDK_OFFSET(0xCD7E3C0)
#define NNOALJAEMCG_SET_EQUIPPEDRELICS_OFFSET UNITYSDK_OFFSET(0xCD7E3D0)
#define NNOALJAEMCG_GET_EQUIPPEDLIGHTCONE_OFFSET UNITYSDK_OFFSET(0xCD7E3E0)
#define NNOALJAEMCG_SET_EQUIPPEDLIGHTCONE_OFFSET UNITYSDK_OFFSET(0xCD7E3F0)
#define NNOALJAEMCG_GET_TRACENODES_OFFSET UNITYSDK_OFFSET(0xCD7E400)
#define NNOALJAEMCG_SET_TRACENODES_OFFSET UNITYSDK_OFFSET(0xCD7E410)
#define NNOALJAEMCG_EQUALS_OFFSET UNITYSDK_OFFSET(0xCD7E420)
#define NNOALJAEMCG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xCD7E4B0)
#define NNOALJAEMCG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCD7E620)
#define NNOALJAEMCG_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xCD7E7F0)
#define NNOALJAEMCG_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xCD7E8D0)

namespace offsets {
struct NNOALJAEMCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54095u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExEidolonIdentifiers_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EquippedLightCone_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TraceNodes_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EquippedRelics_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentExp_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EidolonLevel_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DressedSkinID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_PromotionLevel_k_u_BackingField = 0x40u;
    static constexpr ::std::uint32_t kStatic_COAHELMPGLI = 0x47B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD7E9B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD7E9C0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xCD7E300u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xCD7E310u;
    static constexpr ::std::uintptr_t kRva_get_PromotionLevel = 0xCD7E320u;
    static constexpr ::std::uintptr_t kRva_set_PromotionLevel = 0xCD7E330u;
    static constexpr ::std::uintptr_t kRva_get_EidolonLevel = 0xCD7E340u;
    static constexpr ::std::uintptr_t kRva_set_EidolonLevel = 0xCD7E350u;
    static constexpr ::std::uintptr_t kRva_get_ExEidolonIdentifiers = 0xCD7E360u;
    static constexpr ::std::uintptr_t kRva_set_ExEidolonIdentifiers = 0xCD7E370u;
    static constexpr ::std::uintptr_t kRva_get_CurrentExp = 0xCD7E380u;
    static constexpr ::std::uintptr_t kRva_set_CurrentExp = 0xCD7E390u;
    static constexpr ::std::uintptr_t kRva_get_DressedSkinID = 0xCD7E3A0u;
    static constexpr ::std::uintptr_t kRva_set_DressedSkinID = 0xCD7E3B0u;
    static constexpr ::std::uintptr_t kRva_get_EquippedRelics = 0xCD7E3C0u;
    static constexpr ::std::uintptr_t kRva_set_EquippedRelics = 0xCD7E3D0u;
    static constexpr ::std::uintptr_t kRva_get_EquippedLightCone = 0xCD7E3E0u;
    static constexpr ::std::uintptr_t kRva_set_EquippedLightCone = 0xCD7E3F0u;
    static constexpr ::std::uintptr_t kRva_get_TraceNodes = 0xCD7E400u;
    static constexpr ::std::uintptr_t kRva_set_TraceNodes = 0xCD7E410u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xCD7E420u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xCD7E4B0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xCD7E620u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xCD7E7F0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xCD7E8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNOALJAEMCG_TypeDefinitionIndex = 54095u;
#pragma pack(push, 1)
class NNOALJAEMCG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ExEidolonIdentifiers_k_u_BackingField; // 0x10
    ::GJABEBPIGDN* m_EquippedLightCone_k_u_BackingField; // 0x18
    ::Il2CppObject* m_TraceNodes_k_u_BackingField; // 0x20
    ::Il2CppObject* m_EquippedRelics_k_u_BackingField; // 0x28
    ::System::UInt32 m_CurrentExp_k_u_BackingField; // 0x30
    ::System::UInt32 m_EidolonLevel_k_u_BackingField; // 0x34
    ::System::UInt32 m_Level_k_u_BackingField; // 0x38
    ::System::UInt32 m_DressedSkinID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_PromotionLevel_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NNOALJAEMCG** StaticGet_COAHELMPGLI() noexcept {
        return reinterpret_cast<::NNOALJAEMCG**>(::Il2CppClass::GetStaticFieldFromIndex(NNOALJAEMCG_TypeDefinitionIndex, 0x47B10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD7E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD7E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xCD7E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xCD7E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PromotionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionLevel { static constexpr ::std::uintptr_t rva = 0xCD7E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionLevel"; using Fn = Fn_get_PromotionLevel; };
    ::System::UInt32 get_PromotionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_GET_PROMOTIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_GET_PROMOTIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PromotionLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PromotionLevel { static constexpr ::std::uintptr_t rva = 0xCD7E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PromotionLevel"; using Fn = Fn_set_PromotionLevel; };
    ::System::Void set_PromotionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_SET_PROMOTIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_SET_PROMOTIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EidolonLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EidolonLevel { static constexpr ::std::uintptr_t rva = 0xCD7E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EidolonLevel"; using Fn = Fn_get_EidolonLevel; };
    ::System::UInt32 get_EidolonLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_GET_EIDOLONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_GET_EIDOLONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EidolonLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EidolonLevel { static constexpr ::std::uintptr_t rva = 0xCD7E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EidolonLevel"; using Fn = Fn_set_EidolonLevel; };
    ::System::Void set_EidolonLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_SET_EIDOLONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_SET_EIDOLONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExEidolonIdentifiers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExEidolonIdentifiers { static constexpr ::std::uintptr_t rva = 0xCD7E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExEidolonIdentifiers"; using Fn = Fn_get_ExEidolonIdentifiers; };
    ::Il2CppObject* get_ExEidolonIdentifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_GET_EXEIDOLONIDENTIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_GET_EXEIDOLONIDENTIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExEidolonIdentifiers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ExEidolonIdentifiers { static constexpr ::std::uintptr_t rva = 0xCD7E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExEidolonIdentifiers"; using Fn = Fn_set_ExEidolonIdentifiers; };
    ::System::Void set_ExEidolonIdentifiers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_SET_EXEIDOLONIDENTIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_SET_EXEIDOLONIDENTIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentExp { static constexpr ::std::uintptr_t rva = 0xCD7E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentExp"; using Fn = Fn_get_CurrentExp; };
    ::System::UInt32 get_CurrentExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_GET_CURRENTEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_GET_CURRENTEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentExp { static constexpr ::std::uintptr_t rva = 0xCD7E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentExp"; using Fn = Fn_set_CurrentExp; };
    ::System::Void set_CurrentExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_SET_CURRENTEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_SET_CURRENTEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DressedSkinID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DressedSkinID { static constexpr ::std::uintptr_t rva = 0xCD7E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DressedSkinID"; using Fn = Fn_get_DressedSkinID; };
    ::System::UInt32 get_DressedSkinID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_GET_DRESSEDSKINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_GET_DRESSEDSKINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DressedSkinID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DressedSkinID { static constexpr ::std::uintptr_t rva = 0xCD7E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DressedSkinID"; using Fn = Fn_set_DressedSkinID; };
    ::System::Void set_DressedSkinID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_SET_DRESSEDSKINID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_SET_DRESSEDSKINID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquippedRelics = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedRelics { static constexpr ::std::uintptr_t rva = 0xCD7E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedRelics"; using Fn = Fn_get_EquippedRelics; };
    ::Il2CppObject* get_EquippedRelics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_GET_EQUIPPEDRELICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_GET_EQUIPPEDRELICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquippedRelics = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EquippedRelics { static constexpr ::std::uintptr_t rva = 0xCD7E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquippedRelics"; using Fn = Fn_set_EquippedRelics; };
    ::System::Void set_EquippedRelics(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_SET_EQUIPPEDRELICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_SET_EQUIPPEDRELICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquippedLightCone = ::GJABEBPIGDN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedLightCone { static constexpr ::std::uintptr_t rva = 0xCD7E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedLightCone"; using Fn = Fn_get_EquippedLightCone; };
    ::GJABEBPIGDN* get_EquippedLightCone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_GET_EQUIPPEDLIGHTCONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJABEBPIGDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_GET_EQUIPPEDLIGHTCONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquippedLightCone = ::System::Void (*)(void*, ::GJABEBPIGDN*, const ::MethodInfo*);
    struct Hook_set_EquippedLightCone { static constexpr ::std::uintptr_t rva = 0xCD7E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquippedLightCone"; using Fn = Fn_set_EquippedLightCone; };
    ::System::Void set_EquippedLightCone(::GJABEBPIGDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_SET_EQUIPPEDLIGHTCONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJABEBPIGDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_SET_EQUIPPEDLIGHTCONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraceNodes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceNodes { static constexpr ::std::uintptr_t rva = 0xCD7E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraceNodes"; using Fn = Fn_get_TraceNodes; };
    ::Il2CppObject* get_TraceNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_GET_TRACENODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_GET_TRACENODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraceNodes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TraceNodes { static constexpr ::std::uintptr_t rva = 0xCD7E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraceNodes"; using Fn = Fn_set_TraceNodes; };
    ::System::Void set_TraceNodes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_SET_TRACENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_SET_TRACENODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xCD7E420u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xCD7E4B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NNOALJAEMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NNOALJAEMCG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xCD7E620u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::NNOALJAEMCG*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xCD7E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::NNOALJAEMCG* a1, ::NNOALJAEMCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NNOALJAEMCG*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::NNOALJAEMCG*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xCD7E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::NNOALJAEMCG* a1, ::NNOALJAEMCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOALJAEMCG_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NNOALJAEMCG*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOALJAEMCG_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNOALJAEMCG) == 0x48, "NNOALJAEMCG size mismatch");
static_assert(offsetof(NNOALJAEMCG, m_ExEidolonIdentifiers_k_u_BackingField) == 0x10, "NNOALJAEMCG.m_ExEidolonIdentifiers_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOALJAEMCG, m_EquippedLightCone_k_u_BackingField) == 0x18, "NNOALJAEMCG.m_EquippedLightCone_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOALJAEMCG, m_TraceNodes_k_u_BackingField) == 0x20, "NNOALJAEMCG.m_TraceNodes_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOALJAEMCG, m_EquippedRelics_k_u_BackingField) == 0x28, "NNOALJAEMCG.m_EquippedRelics_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOALJAEMCG, m_CurrentExp_k_u_BackingField) == 0x30, "NNOALJAEMCG.m_CurrentExp_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOALJAEMCG, m_EidolonLevel_k_u_BackingField) == 0x34, "NNOALJAEMCG.m_EidolonLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOALJAEMCG, m_Level_k_u_BackingField) == 0x38, "NNOALJAEMCG.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOALJAEMCG, m_DressedSkinID_k_u_BackingField) == 0x3C, "NNOALJAEMCG.m_DressedSkinID_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOALJAEMCG, m_PromotionLevel_k_u_BackingField) == 0x40, "NNOALJAEMCG.m_PromotionLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
