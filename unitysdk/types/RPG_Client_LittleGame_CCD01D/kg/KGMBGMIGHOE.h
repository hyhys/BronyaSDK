#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyMapMoveType.h"

#define KGMBGMIGHOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8BA660)
#define KGMBGMIGHOE_GET_CELLID_OFFSET UNITYSDK_OFFSET(0x1E8BA600)
#define KGMBGMIGHOE_SET_CELLID_OFFSET UNITYSDK_OFFSET(0x1E8BA610)
#define KGMBGMIGHOE_GET_MAPID_OFFSET UNITYSDK_OFFSET(0x1E8BA620)
#define KGMBGMIGHOE_SET_MAPID_OFFSET UNITYSDK_OFFSET(0x1E8BA630)
#define KGMBGMIGHOE_GET_MOVETYPE_OFFSET UNITYSDK_OFFSET(0x1E8BA640)
#define KGMBGMIGHOE_SET_MOVETYPE_OFFSET UNITYSDK_OFFSET(0x1E8BA650)

namespace offsets {
struct KGMBGMIGHOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44174u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MoveType_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CellID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8BA660u;
    static constexpr ::std::uintptr_t kRva_get_CellID = 0x1E8BA600u;
    static constexpr ::std::uintptr_t kRva_set_CellID = 0x1E8BA610u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0x1E8BA620u;
    static constexpr ::std::uintptr_t kRva_set_MapID = 0x1E8BA630u;
    static constexpr ::std::uintptr_t kRva_get_MoveType = 0x1E8BA640u;
    static constexpr ::std::uintptr_t kRva_set_MoveType = 0x1E8BA650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGMBGMIGHOE_TypeDefinitionIndex = 44174u;
#pragma pack(push, 1)
class KGMBGMIGHOE : public ::Il2CppObject {
public:
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x10
    ::RPG::GameCore::MonopolyMapMoveType m_MoveType_k_u_BackingField; // 0x14
    ::System::UInt32 m_CellID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::MonopolyMapMoveType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8BA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::MonopolyMapMoveType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMBGMIGHOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::MonopolyMapMoveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMBGMIGHOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CellID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellID { static constexpr ::std::uintptr_t rva = 0x1E8BA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellID"; using Fn = Fn_get_CellID; };
    ::System::UInt32 get_CellID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMBGMIGHOE_GET_CELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMBGMIGHOE_GET_CELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CellID { static constexpr ::std::uintptr_t rva = 0x1E8BA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellID"; using Fn = Fn_set_CellID; };
    ::System::Void set_CellID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMBGMIGHOE_SET_CELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMBGMIGHOE_SET_CELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0x1E8BA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMBGMIGHOE_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMBGMIGHOE_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapID { static constexpr ::std::uintptr_t rva = 0x1E8BA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapID"; using Fn = Fn_set_MapID; };
    ::System::Void set_MapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMBGMIGHOE_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMBGMIGHOE_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveType = ::RPG::GameCore::MonopolyMapMoveType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveType { static constexpr ::std::uintptr_t rva = 0x1E8BA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveType"; using Fn = Fn_get_MoveType; };
    ::RPG::GameCore::MonopolyMapMoveType get_MoveType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMBGMIGHOE_GET_MOVETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyMapMoveType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMBGMIGHOE_GET_MOVETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveType = ::System::Void (*)(void*, ::RPG::GameCore::MonopolyMapMoveType, const ::MethodInfo*);
    struct Hook_set_MoveType { static constexpr ::std::uintptr_t rva = 0x1E8BA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveType"; using Fn = Fn_set_MoveType; };
    ::System::Void set_MoveType(::RPG::GameCore::MonopolyMapMoveType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMBGMIGHOE_SET_MOVETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonopolyMapMoveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMBGMIGHOE_SET_MOVETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGMBGMIGHOE) == 0x20, "KGMBGMIGHOE size mismatch");
static_assert(offsetof(KGMBGMIGHOE, m_MapID_k_u_BackingField) == 0x10, "KGMBGMIGHOE.m_MapID_k_u_BackingField offset mismatch");
static_assert(offsetof(KGMBGMIGHOE, m_MoveType_k_u_BackingField) == 0x14, "KGMBGMIGHOE.m_MoveType_k_u_BackingField offset mismatch");
static_assert(offsetof(KGMBGMIGHOE, m_CellID_k_u_BackingField) == 0x18, "KGMBGMIGHOE.m_CellID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
