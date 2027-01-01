#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingBoardArchiveSlot.h"

#define AOIDAFNLOHH_CTOR_OFFSET UNITYSDK_OFFSET(0x17394BA0)
#define AOIDAFNLOHH_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0x17394AC0)
#define AOIDAFNLOHH_SET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0x17394AD0)
#define AOIDAFNLOHH_GET_STAR_OFFSET UNITYSDK_OFFSET(0x17394AE0)
#define AOIDAFNLOHH_SET_STAR_OFFSET UNITYSDK_OFFSET(0x17394AF0)
#define AOIDAFNLOHH_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0x17394B00)
#define AOIDAFNLOHH_SET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0x17394B10)
#define AOIDAFNLOHH_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0x17394B20)
#define AOIDAFNLOHH_SET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0x17394B30)
#define AOIDAFNLOHH_GET_SLOT_OFFSET UNITYSDK_OFFSET(0x17394B40)
#define AOIDAFNLOHH_SET_SLOT_OFFSET UNITYSDK_OFFSET(0x17394B50)
#define AOIDAFNLOHH_GET_CURRENTHEALTHRAW_OFFSET UNITYSDK_OFFSET(0x17394B60)
#define AOIDAFNLOHH_SET_CURRENTHEALTHRAW_OFFSET UNITYSDK_OFFSET(0x17394B70)
#define AOIDAFNLOHH_GET_MAXHEALTHRAW_OFFSET UNITYSDK_OFFSET(0x17394B80)
#define AOIDAFNLOHH_SET_MAXHEALTHRAW_OFFSET UNITYSDK_OFFSET(0x17394B90)

namespace offsets {
struct AOIDAFNLOHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82512u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DefinitionID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxHealthRaw_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CellIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Slot_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CurrentHealthRaw_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17394BA0u;
    static constexpr ::std::uintptr_t kRva_get_DefinitionID = 0x17394AC0u;
    static constexpr ::std::uintptr_t kRva_set_DefinitionID = 0x17394AD0u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0x17394AE0u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0x17394AF0u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0x17394B00u;
    static constexpr ::std::uintptr_t kRva_set_LaneIndex = 0x17394B10u;
    static constexpr ::std::uintptr_t kRva_get_CellIndex = 0x17394B20u;
    static constexpr ::std::uintptr_t kRva_set_CellIndex = 0x17394B30u;
    static constexpr ::std::uintptr_t kRva_get_Slot = 0x17394B40u;
    static constexpr ::std::uintptr_t kRva_set_Slot = 0x17394B50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHealthRaw = 0x17394B60u;
    static constexpr ::std::uintptr_t kRva_set_CurrentHealthRaw = 0x17394B70u;
    static constexpr ::std::uintptr_t kRva_get_MaxHealthRaw = 0x17394B80u;
    static constexpr ::std::uintptr_t kRva_set_MaxHealthRaw = 0x17394B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOIDAFNLOHH_TypeDefinitionIndex = 82512u;
#pragma pack(push, 1)
class AOIDAFNLOHH : public ::Il2CppObject {
public:
    ::System::UInt32 m_DefinitionID_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::Int64 m_MaxHealthRaw_k_u_BackingField; // 0x18
    ::System::Int32 m_CellIndex_k_u_BackingField; // 0x20
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot m_Slot_k_u_BackingField; // 0x24
    ::System::UInt32 m_Star_k_u_BackingField; // 0x28
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x2C
    ::System::Int64 m_CurrentHealthRaw_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17394BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefinitionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefinitionID { static constexpr ::std::uintptr_t rva = 0x17394AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefinitionID"; using Fn = Fn_get_DefinitionID; };
    ::System::UInt32 get_DefinitionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_GET_DEFINITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_GET_DEFINITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefinitionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DefinitionID { static constexpr ::std::uintptr_t rva = 0x17394AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefinitionID"; using Fn = Fn_set_DefinitionID; };
    ::System::Void set_DefinitionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_SET_DEFINITIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_SET_DEFINITIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0x17394AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0x17394AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0x17394B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LaneIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LaneIndex { static constexpr ::std::uintptr_t rva = 0x17394B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LaneIndex"; using Fn = Fn_set_LaneIndex; };
    ::System::Void set_LaneIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_SET_LANEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_SET_LANEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellIndex { static constexpr ::std::uintptr_t rva = 0x17394B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellIndex"; using Fn = Fn_get_CellIndex; };
    ::System::Int32 get_CellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_GET_CELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_GET_CELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CellIndex { static constexpr ::std::uintptr_t rva = 0x17394B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellIndex"; using Fn = Fn_set_CellIndex; };
    ::System::Void set_CellIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_SET_CELLINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_SET_CELLINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Slot = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slot { static constexpr ::std::uintptr_t rva = 0x17394B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slot"; using Fn = Fn_get_Slot; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot get_Slot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_GET_SLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_GET_SLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Slot = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot, const ::MethodInfo*);
    struct Hook_set_Slot { static constexpr ::std::uintptr_t rva = 0x17394B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Slot"; using Fn = Fn_set_Slot; };
    ::System::Void set_Slot(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_SET_SLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_SET_SLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentHealthRaw = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHealthRaw { static constexpr ::std::uintptr_t rva = 0x17394B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHealthRaw"; using Fn = Fn_get_CurrentHealthRaw; };
    ::System::Int64 get_CurrentHealthRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_GET_CURRENTHEALTHRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_GET_CURRENTHEALTHRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentHealthRaw = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_CurrentHealthRaw { static constexpr ::std::uintptr_t rva = 0x17394B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentHealthRaw"; using Fn = Fn_set_CurrentHealthRaw; };
    ::System::Void set_CurrentHealthRaw(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_SET_CURRENTHEALTHRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_SET_CURRENTHEALTHRAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHealthRaw = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHealthRaw { static constexpr ::std::uintptr_t rva = 0x17394B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHealthRaw"; using Fn = Fn_get_MaxHealthRaw; };
    ::System::Int64 get_MaxHealthRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_GET_MAXHEALTHRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_GET_MAXHEALTHRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHealthRaw = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_MaxHealthRaw { static constexpr ::std::uintptr_t rva = 0x17394B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHealthRaw"; using Fn = Fn_set_MaxHealthRaw; };
    ::System::Void set_MaxHealthRaw(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOIDAFNLOHH_SET_MAXHEALTHRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOIDAFNLOHH_SET_MAXHEALTHRAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOIDAFNLOHH) == 0x38, "AOIDAFNLOHH size mismatch");
static_assert(offsetof(AOIDAFNLOHH, m_DefinitionID_k_u_BackingField) == 0x10, "AOIDAFNLOHH.m_DefinitionID_k_u_BackingField offset mismatch");
static_assert(offsetof(AOIDAFNLOHH, m_MaxHealthRaw_k_u_BackingField) == 0x18, "AOIDAFNLOHH.m_MaxHealthRaw_k_u_BackingField offset mismatch");
static_assert(offsetof(AOIDAFNLOHH, m_CellIndex_k_u_BackingField) == 0x20, "AOIDAFNLOHH.m_CellIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(AOIDAFNLOHH, m_Slot_k_u_BackingField) == 0x24, "AOIDAFNLOHH.m_Slot_k_u_BackingField offset mismatch");
static_assert(offsetof(AOIDAFNLOHH, m_Star_k_u_BackingField) == 0x28, "AOIDAFNLOHH.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(AOIDAFNLOHH, m_LaneIndex_k_u_BackingField) == 0x2C, "AOIDAFNLOHH.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(AOIDAFNLOHH, m_CurrentHealthRaw_k_u_BackingField) == 0x30, "AOIDAFNLOHH.m_CurrentHealthRaw_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
