#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define POOCFKHNDCH_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D5DB0)
#define POOCFKHNDCH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4D5B40)
#define POOCFKHNDCH_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xD4D5BA0)
#define POOCFKHNDCH_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD4D5DC0)
#define POOCFKHNDCH_SET_ROW_OFFSET UNITYSDK_OFFSET(0xD4D5DD0)
#define POOCFKHNDCH_EPAMIIDFNEA_OFFSET UNITYSDK_OFFSET(0xD4D5DE0)
#define POOCFKHNDCH_GET_PERFORMANCETYPE_OFFSET UNITYSDK_OFFSET(0xD4D5E30)
#define POOCFKHNDCH_SET_PERFORMANCETYPE_OFFSET UNITYSDK_OFFSET(0xD4D5E40)
#define POOCFKHNDCH_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xD4D5E50)
#define POOCFKHNDCH_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0xD4D5E60)
#define POOCFKHNDCH_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xD4D5E70)
#define POOCFKHNDCH_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0xD4D5E80)
#define POOCFKHNDCH_GET_PERFORMANCEPATH_OFFSET UNITYSDK_OFFSET(0xD4D5E90)
#define POOCFKHNDCH_SET_PERFORMANCEPATH_OFFSET UNITYSDK_OFFSET(0xD4D5EA0)

namespace offsets {
struct POOCFKHNDCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69571u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PerformancePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlaneID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PerformanceType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4D5DB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD4D5B40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xD4D5BA0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD4D5DC0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xD4D5DD0u;
    static constexpr ::std::uintptr_t kRva_EPAMIIDFNEA = 0xD4D5DE0u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceType = 0xD4D5E30u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceType = 0xD4D5E40u;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xD4D5E50u;
    static constexpr ::std::uintptr_t kRva_set_PlaneID = 0xD4D5E60u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xD4D5E70u;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0xD4D5E80u;
    static constexpr ::std::uintptr_t kRva_get_PerformancePath = 0xD4D5E90u;
    static constexpr ::std::uintptr_t kRva_set_PerformancePath = 0xD4D5EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POOCFKHNDCH_TypeDefinitionIndex = 69571u;
#pragma pack(push, 1)
class POOCFKHNDCH : public ::Il2CppObject {
public:
    ::RPG::GameCore::PerformanceRecallRow* m_Row_k_u_BackingField; // 0x10
    ::System::String* m_PerformancePath_k_u_BackingField; // 0x18
    ::System::UInt32 m_PlaneID_k_u_BackingField; // 0x20
    ::RPG::GameCore::ELevelPerformanceType m_PerformanceType_k_u_BackingField; // 0x24
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4D5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::POOCFKHNDCH* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD4D5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::POOCFKHNDCH* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POOCFKHNDCH* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::POOCFKHNDCH* (*)(::RPG::GameCore::PerformanceRecallRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xD4D5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::POOCFKHNDCH* BPLPBPMEODA_2(::RPG::GameCore::PerformanceRecallRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POOCFKHNDCH* (*)(::RPG::GameCore::PerformanceRecallRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::PerformanceRecallRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD4D5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::PerformanceRecallRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerformanceRecallRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::PerformanceRecallRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xD4D5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::PerformanceRecallRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PerformanceRecallRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPAMIIDFNEA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EPAMIIDFNEA { static constexpr ::std::uintptr_t rva = 0xD4D5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPAMIIDFNEA"; using Fn = Fn_EPAMIIDFNEA; };
    ::System::UInt32 EPAMIIDFNEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_EPAMIIDFNEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_EPAMIIDFNEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceType = ::RPG::GameCore::ELevelPerformanceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceType { static constexpr ::std::uintptr_t rva = 0xD4D5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceType"; using Fn = Fn_get_PerformanceType; };
    ::RPG::GameCore::ELevelPerformanceType get_PerformanceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_GET_PERFORMANCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ELevelPerformanceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_GET_PERFORMANCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceType = ::System::Void (*)(void*, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_set_PerformanceType { static constexpr ::std::uintptr_t rva = 0xD4D5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceType"; using Fn = Fn_set_PerformanceType; };
    ::System::Void set_PerformanceType(::RPG::GameCore::ELevelPerformanceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_SET_PERFORMANCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_SET_PERFORMANCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xD4D5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::UInt32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlaneID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlaneID { static constexpr ::std::uintptr_t rva = 0xD4D5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaneID"; using Fn = Fn_set_PlaneID; };
    ::System::Void set_PlaneID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_SET_PLANEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_SET_PLANEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xD4D5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0xD4D5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformancePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformancePath { static constexpr ::std::uintptr_t rva = 0xD4D5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformancePath"; using Fn = Fn_get_PerformancePath; };
    ::System::String* get_PerformancePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_GET_PERFORMANCEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_GET_PERFORMANCEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformancePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PerformancePath { static constexpr ::std::uintptr_t rva = 0xD4D5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformancePath"; using Fn = Fn_set_PerformancePath; };
    ::System::Void set_PerformancePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOCFKHNDCH_SET_PERFORMANCEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOCFKHNDCH_SET_PERFORMANCEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POOCFKHNDCH) == 0x30, "POOCFKHNDCH size mismatch");
static_assert(offsetof(POOCFKHNDCH, m_Row_k_u_BackingField) == 0x10, "POOCFKHNDCH.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(POOCFKHNDCH, m_PerformancePath_k_u_BackingField) == 0x18, "POOCFKHNDCH.m_PerformancePath_k_u_BackingField offset mismatch");
static_assert(offsetof(POOCFKHNDCH, m_PlaneID_k_u_BackingField) == 0x20, "POOCFKHNDCH.m_PlaneID_k_u_BackingField offset mismatch");
static_assert(offsetof(POOCFKHNDCH, m_PerformanceType_k_u_BackingField) == 0x24, "POOCFKHNDCH.m_PerformanceType_k_u_BackingField offset mismatch");
static_assert(offsetof(POOCFKHNDCH, m_FloorID_k_u_BackingField) == 0x28, "POOCFKHNDCH.m_FloorID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
