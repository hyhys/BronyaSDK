#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNFLPMACOFA.h"

#define CELFGAOOPIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDD4F930)
#define CELFGAOOPIN_JPJECAOFHOP_OFFSET UNITYSDK_OFFSET(0xDD4F940)
#define CELFGAOOPIN_GET_BOSSSELECTDATA_OFFSET UNITYSDK_OFFSET(0xDD4FA10)
#define CELFGAOOPIN_SET_BOSSSELECTDATA_OFFSET UNITYSDK_OFFSET(0xDD4FA20)
#define CELFGAOOPIN_GET_DECAYDATA_OFFSET UNITYSDK_OFFSET(0xDD4FA30)
#define CELFGAOOPIN_SET_DECAYDATA_OFFSET UNITYSDK_OFFSET(0xDD4FA40)

namespace offsets {
struct CELFGAOOPIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70067u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BossSelectData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DecayData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD4F930u;
    static constexpr ::std::uintptr_t kRva_JPJECAOFHOP = 0xDD4F940u;
    static constexpr ::std::uintptr_t kRva_get_BossSelectData = 0xDD4FA10u;
    static constexpr ::std::uintptr_t kRva_set_BossSelectData = 0xDD4FA20u;
    static constexpr ::std::uintptr_t kRva_get_DecayData = 0xDD4FA30u;
    static constexpr ::std::uintptr_t kRva_set_DecayData = 0xDD4FA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CELFGAOOPIN_TypeDefinitionIndex = 70067u;
#pragma pack(push, 1)
class CELFGAOOPIN : public ::GNFLPMACOFA {
public:
    ::RPG::Client::ChessRogueBoardCellBossSelectData* m_BossSelectData_k_u_BackingField; // 0x10
    ::RPG::Client::ChessRogueBoardCellDecayData* m_DecayData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JKLCLLAFHOC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD4F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JKLCLLAFHOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFGAOOPIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKLCLLAFHOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFGAOOPIN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPJECAOFHOP = ::System::Void (*)(void*, ::JKLCLLAFHOC*, const ::MethodInfo*);
    struct Hook_JPJECAOFHOP { static constexpr ::std::uintptr_t rva = 0xDD4F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPJECAOFHOP"; using Fn = Fn_JPJECAOFHOP; };
    ::System::Void JPJECAOFHOP(::JKLCLLAFHOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFGAOOPIN_JPJECAOFHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKLCLLAFHOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFGAOOPIN_JPJECAOFHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossSelectData = ::RPG::Client::ChessRogueBoardCellBossSelectData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossSelectData { static constexpr ::std::uintptr_t rva = 0xDD4FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossSelectData"; using Fn = Fn_get_BossSelectData; };
    ::RPG::Client::ChessRogueBoardCellBossSelectData* get_BossSelectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFGAOOPIN_GET_BOSSSELECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardCellBossSelectData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFGAOOPIN_GET_BOSSSELECTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossSelectData = ::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardCellBossSelectData*, const ::MethodInfo*);
    struct Hook_set_BossSelectData { static constexpr ::std::uintptr_t rva = 0xDD4FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossSelectData"; using Fn = Fn_set_BossSelectData; };
    ::System::Void set_BossSelectData(::RPG::Client::ChessRogueBoardCellBossSelectData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFGAOOPIN_SET_BOSSSELECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardCellBossSelectData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFGAOOPIN_SET_BOSSSELECTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DecayData = ::RPG::Client::ChessRogueBoardCellDecayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecayData { static constexpr ::std::uintptr_t rva = 0xDD4FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecayData"; using Fn = Fn_get_DecayData; };
    ::RPG::Client::ChessRogueBoardCellDecayData* get_DecayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFGAOOPIN_GET_DECAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardCellDecayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFGAOOPIN_GET_DECAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DecayData = ::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardCellDecayData*, const ::MethodInfo*);
    struct Hook_set_DecayData { static constexpr ::std::uintptr_t rva = 0xDD4FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DecayData"; using Fn = Fn_set_DecayData; };
    ::System::Void set_DecayData(::RPG::Client::ChessRogueBoardCellDecayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELFGAOOPIN_SET_DECAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardCellDecayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELFGAOOPIN_SET_DECAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CELFGAOOPIN) == 0x20, "CELFGAOOPIN size mismatch");
static_assert(offsetof(CELFGAOOPIN, m_BossSelectData_k_u_BackingField) == 0x10, "CELFGAOOPIN.m_BossSelectData_k_u_BackingField offset mismatch");
static_assert(offsetof(CELFGAOOPIN, m_DecayData_k_u_BackingField) == 0x18, "CELFGAOOPIN.m_DecayData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
