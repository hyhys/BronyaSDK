#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KPICGJFBGHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B0)
#define KPICGJFBGHG_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define KPICGJFBGHG_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define KPICGJFBGHG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1E440)
#define KPICGJFBGHG_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEE60)
#define KPICGJFBGHG_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0x3260)
#define KPICGJFBGHG_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0x15E20)
#define KPICGJFBGHG_GET_CURRENTHEALTH_OFFSET UNITYSDK_OFFSET(0x15E30)
#define KPICGJFBGHG_GET_MAXHEALTH_OFFSET UNITYSDK_OFFSET(0x15E40)
#define KPICGJFBGHG_GET_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0x191C0)
#define KPICGJFBGHG_GET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0x191D0)
#define KPICGJFBGHG_GET_CURRENTIMMUNITY_OFFSET UNITYSDK_OFFSET(0xB320)
#define KPICGJFBGHG_GET_MAXIMMUNITY_OFFSET UNITYSDK_OFFSET(0x1E450)
#define KPICGJFBGHG_GET_ISMOVABLE_OFFSET UNITYSDK_OFFSET(0x1E460)
#define KPICGJFBGHG_GET_ISPLACED_OFFSET UNITYSDK_OFFSET(0x1E470)
#define KPICGJFBGHG_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x1E480)
#define KPICGJFBGHG_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xB350)
#define KPICGJFBGHG_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1E490)

namespace offsets {
struct KPICGJFBGHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82783u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_DefinitionID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Tag_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CellIndex_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurrentHealth_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxHealth_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurrentShield_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxShield_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_CurrentImmunity_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxImmunity_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsMovable_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsPlaced_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_Width_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Height_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B0u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_DefinitionID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x1E440u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_CellIndex = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHealth = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_get_MaxHealth = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentShield = 0x191C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxShield = 0x191D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentImmunity = 0xB320u;
    static constexpr ::std::uintptr_t kRva_get_MaxImmunity = 0x1E450u;
    static constexpr ::std::uintptr_t kRva_get_IsMovable = 0x1E460u;
    static constexpr ::std::uintptr_t kRva_get_IsPlaced = 0x1E470u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0x1E480u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0xB350u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0x1E490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPICGJFBGHG_TypeDefinitionIndex = 82783u;
#pragma pack(push, 1)
struct KPICGJFBGHG {
    ::System::Int32 m_RuntimeID_k_u_BackingField; // 0x0
    ::System::UInt32 m_DefinitionID_k_u_BackingField; // 0x4
    ::RPG::GameCore::BangbooVsChenlingTag m_Tag_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0xA[0x2];
    ::System::UInt32 m_Star_k_u_BackingField; // 0xC
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x10
    ::System::Int32 m_CellIndex_k_u_BackingField; // 0x14
    ::System::UInt32 m_CurrentHealth_k_u_BackingField; // 0x18
    ::System::UInt32 m_MaxHealth_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CurrentShield_k_u_BackingField; // 0x20
    ::System::UInt32 m_MaxShield_k_u_BackingField; // 0x24
    ::System::UInt32 m_CurrentImmunity_k_u_BackingField; // 0x28
    ::System::UInt32 m_MaxImmunity_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsMovable_k_u_BackingField; // 0x30
    ::System::Boolean m_IsPlaced_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 m_Width_k_u_BackingField; // 0x34
    ::System::Int32 m_Height_k_u_BackingField; // 0x38
    ::UnityEngine::Vector3 m_WorldPosition_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::RPG::GameCore::BangbooVsChenlingTag a3, ::System::UInt32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9, ::System::UInt32 a10, ::System::UInt32 a11, ::System::UInt32 a12, ::System::Boolean a13, ::System::Boolean a14, ::UnityEngine::Vector3 a15, ::System::Int32 a16, ::System::Int32 a17, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::Int32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefinitionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefinitionID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefinitionID"; using Fn = Fn_get_DefinitionID; };
    ::System::UInt32 get_DefinitionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_DEFINITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_DEFINITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::RPG::GameCore::BangbooVsChenlingTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x1E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::RPG::GameCore::BangbooVsChenlingTag get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellIndex { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellIndex"; using Fn = Fn_get_CellIndex; };
    ::System::Int32 get_CellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_CELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_CELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHealth = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHealth { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHealth"; using Fn = Fn_get_CurrentHealth; };
    ::System::UInt32 get_CurrentHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_CURRENTHEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_CURRENTHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHealth = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHealth { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHealth"; using Fn = Fn_get_MaxHealth; };
    ::System::UInt32 get_MaxHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_MAXHEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_MAXHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentShield = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentShield { static constexpr ::std::uintptr_t rva = 0x191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentShield"; using Fn = Fn_get_CurrentShield; };
    ::System::UInt32 get_CurrentShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_CURRENTSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_CURRENTSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxShield = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxShield { static constexpr ::std::uintptr_t rva = 0x191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxShield"; using Fn = Fn_get_MaxShield; };
    ::System::UInt32 get_MaxShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_MAXSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_MAXSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentImmunity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentImmunity { static constexpr ::std::uintptr_t rva = 0xB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentImmunity"; using Fn = Fn_get_CurrentImmunity; };
    ::System::UInt32 get_CurrentImmunity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_CURRENTIMMUNITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_CURRENTIMMUNITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxImmunity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxImmunity { static constexpr ::std::uintptr_t rva = 0x1E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxImmunity"; using Fn = Fn_get_MaxImmunity; };
    ::System::UInt32 get_MaxImmunity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_MAXIMMUNITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_MAXIMMUNITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMovable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMovable { static constexpr ::std::uintptr_t rva = 0x1E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMovable"; using Fn = Fn_get_IsMovable; };
    ::System::Boolean get_IsMovable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_ISMOVABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_ISMOVABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlaced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlaced { static constexpr ::std::uintptr_t rva = 0x1E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlaced"; using Fn = Fn_get_IsPlaced; };
    ::System::Boolean get_IsPlaced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_ISPLACED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_ISPLACED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Width = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0x1E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Int32 get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Height = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0xB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Int32 get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0x1E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPICGJFBGHG_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPICGJFBGHG_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPICGJFBGHG) == 0x48, "KPICGJFBGHG size mismatch");
static_assert(offsetof(KPICGJFBGHG, m_RuntimeID_k_u_BackingField) == 0x0, "KPICGJFBGHG.m_RuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_DefinitionID_k_u_BackingField) == 0x4, "KPICGJFBGHG.m_DefinitionID_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_Tag_k_u_BackingField) == 0x8, "KPICGJFBGHG.m_Tag_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_Star_k_u_BackingField) == 0xC, "KPICGJFBGHG.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_LaneIndex_k_u_BackingField) == 0x10, "KPICGJFBGHG.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_CellIndex_k_u_BackingField) == 0x14, "KPICGJFBGHG.m_CellIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_CurrentHealth_k_u_BackingField) == 0x18, "KPICGJFBGHG.m_CurrentHealth_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_MaxHealth_k_u_BackingField) == 0x1C, "KPICGJFBGHG.m_MaxHealth_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_CurrentShield_k_u_BackingField) == 0x20, "KPICGJFBGHG.m_CurrentShield_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_MaxShield_k_u_BackingField) == 0x24, "KPICGJFBGHG.m_MaxShield_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_CurrentImmunity_k_u_BackingField) == 0x28, "KPICGJFBGHG.m_CurrentImmunity_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_MaxImmunity_k_u_BackingField) == 0x2C, "KPICGJFBGHG.m_MaxImmunity_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_IsMovable_k_u_BackingField) == 0x30, "KPICGJFBGHG.m_IsMovable_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_IsPlaced_k_u_BackingField) == 0x31, "KPICGJFBGHG.m_IsPlaced_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_Width_k_u_BackingField) == 0x34, "KPICGJFBGHG.m_Width_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_Height_k_u_BackingField) == 0x38, "KPICGJFBGHG.m_Height_k_u_BackingField offset mismatch");
static_assert(offsetof(KPICGJFBGHG, m_WorldPosition_k_u_BackingField) == 0x3C, "KPICGJFBGHG.m_WorldPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
