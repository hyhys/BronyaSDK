#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8DC60)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEC8DBA0)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_CURCOINNUM_OFFSET UNITYSDK_OFFSET(0xEC8DC70)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_CURCOINNUM_OFFSET UNITYSDK_OFFSET(0xEC8DC80)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYADDCOIN_OFFSET UNITYSDK_OFFSET(0xEC8DC90)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYADDCOIN_OFFSET UNITYSDK_OFFSET(0xEC8DCA0)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYSUBCOIN_OFFSET UNITYSDK_OFFSET(0xEC8DCB0)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYSUBCOIN_OFFSET UNITYSDK_OFFSET(0xEC8DCC0)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYROLLDICENUM_OFFSET UNITYSDK_OFFSET(0xEC8DCD0)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYROLLDICENUM_OFFSET UNITYSDK_OFFSET(0xEC8DCE0)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYMOVESTEP_OFFSET UNITYSDK_OFFSET(0xEC8DCF0)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYMOVESTEP_OFFSET UNITYSDK_OFFSET(0xEC8DD00)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_CURSERVERPROGRESS_OFFSET UNITYSDK_OFFSET(0xEC8DD10)
#define RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_CURSERVERPROGRESS_OFFSET UNITYSDK_OFFSET(0xEC8DD20)

namespace RPG::Client {
namespace offsets {
struct MonopolyDailySettleDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69411u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurServerProgress_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DailyRollDiceNum_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DailyAddCoin_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DailyMoveStep_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurCoinNum_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DailySubCoin_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8DC60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEC8DBA0u;
    static constexpr ::std::uintptr_t kRva_get_CurCoinNum = 0xEC8DC70u;
    static constexpr ::std::uintptr_t kRva_set_CurCoinNum = 0xEC8DC80u;
    static constexpr ::std::uintptr_t kRva_get_DailyAddCoin = 0xEC8DC90u;
    static constexpr ::std::uintptr_t kRva_set_DailyAddCoin = 0xEC8DCA0u;
    static constexpr ::std::uintptr_t kRva_get_DailySubCoin = 0xEC8DCB0u;
    static constexpr ::std::uintptr_t kRva_set_DailySubCoin = 0xEC8DCC0u;
    static constexpr ::std::uintptr_t kRva_get_DailyRollDiceNum = 0xEC8DCD0u;
    static constexpr ::std::uintptr_t kRva_set_DailyRollDiceNum = 0xEC8DCE0u;
    static constexpr ::std::uintptr_t kRva_get_DailyMoveStep = 0xEC8DCF0u;
    static constexpr ::std::uintptr_t kRva_set_DailyMoveStep = 0xEC8DD00u;
    static constexpr ::std::uintptr_t kRva_get_CurServerProgress = 0xEC8DD10u;
    static constexpr ::std::uintptr_t kRva_set_CurServerProgress = 0xEC8DD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyDailySettleDisplayData_TypeDefinitionIndex = 69411u;
#pragma pack(push, 1)
class MonopolyDailySettleDisplayData : public ::Il2CppObject {
public:
    ::System::UInt32 m_CurServerProgress_k_u_BackingField; // 0x10
    ::System::UInt32 m_DailyRollDiceNum_k_u_BackingField; // 0x14
    ::System::UInt32 m_DailyAddCoin_k_u_BackingField; // 0x18
    ::System::UInt32 m_DailyMoveStep_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CurCoinNum_k_u_BackingField; // 0x20
    ::System::UInt32 m_DailySubCoin_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonopolyDailySettleDisplayData* (*)(::EPIHBHLJOJD*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEC8DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonopolyDailySettleDisplayData* Create(::EPIHBHLJOJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyDailySettleDisplayData* (*)(::EPIHBHLJOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurCoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCoinNum { static constexpr ::std::uintptr_t rva = 0xEC8DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurCoinNum"; using Fn = Fn_get_CurCoinNum; };
    ::System::UInt32 get_CurCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_CURCOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_CURCOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurCoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurCoinNum { static constexpr ::std::uintptr_t rva = 0xEC8DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurCoinNum"; using Fn = Fn_set_CurCoinNum; };
    ::System::Void set_CurCoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_CURCOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_CURCOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailyAddCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyAddCoin { static constexpr ::std::uintptr_t rva = 0xEC8DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyAddCoin"; using Fn = Fn_get_DailyAddCoin; };
    ::System::UInt32 get_DailyAddCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYADDCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYADDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailyAddCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DailyAddCoin { static constexpr ::std::uintptr_t rva = 0xEC8DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailyAddCoin"; using Fn = Fn_set_DailyAddCoin; };
    ::System::Void set_DailyAddCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYADDCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYADDCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailySubCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailySubCoin { static constexpr ::std::uintptr_t rva = 0xEC8DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailySubCoin"; using Fn = Fn_get_DailySubCoin; };
    ::System::UInt32 get_DailySubCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYSUBCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYSUBCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailySubCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DailySubCoin { static constexpr ::std::uintptr_t rva = 0xEC8DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailySubCoin"; using Fn = Fn_set_DailySubCoin; };
    ::System::Void set_DailySubCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYSUBCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYSUBCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailyRollDiceNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyRollDiceNum { static constexpr ::std::uintptr_t rva = 0xEC8DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyRollDiceNum"; using Fn = Fn_get_DailyRollDiceNum; };
    ::System::UInt32 get_DailyRollDiceNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYROLLDICENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYROLLDICENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailyRollDiceNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DailyRollDiceNum { static constexpr ::std::uintptr_t rva = 0xEC8DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailyRollDiceNum"; using Fn = Fn_set_DailyRollDiceNum; };
    ::System::Void set_DailyRollDiceNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYROLLDICENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYROLLDICENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailyMoveStep = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyMoveStep { static constexpr ::std::uintptr_t rva = 0xEC8DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyMoveStep"; using Fn = Fn_get_DailyMoveStep; };
    ::System::UInt32 get_DailyMoveStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYMOVESTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_DAILYMOVESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailyMoveStep = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DailyMoveStep { static constexpr ::std::uintptr_t rva = 0xEC8DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailyMoveStep"; using Fn = Fn_set_DailyMoveStep; };
    ::System::Void set_DailyMoveStep(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYMOVESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_DAILYMOVESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurServerProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurServerProgress { static constexpr ::std::uintptr_t rva = 0xEC8DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurServerProgress"; using Fn = Fn_get_CurServerProgress; };
    ::System::UInt32 get_CurServerProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_CURSERVERPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_GET_CURSERVERPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurServerProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurServerProgress { static constexpr ::std::uintptr_t rva = 0xEC8DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurServerProgress"; using Fn = Fn_set_CurServerProgress; };
    ::System::Void set_CurServerProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_CURSERVERPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYSETTLEDISPLAYDATA_SET_CURSERVERPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyDailySettleDisplayData) == 0x28, "MonopolyDailySettleDisplayData size mismatch");
static_assert(offsetof(MonopolyDailySettleDisplayData, m_CurServerProgress_k_u_BackingField) == 0x10, "MonopolyDailySettleDisplayData.m_CurServerProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyDailySettleDisplayData, m_DailyRollDiceNum_k_u_BackingField) == 0x14, "MonopolyDailySettleDisplayData.m_DailyRollDiceNum_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyDailySettleDisplayData, m_DailyAddCoin_k_u_BackingField) == 0x18, "MonopolyDailySettleDisplayData.m_DailyAddCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyDailySettleDisplayData, m_DailyMoveStep_k_u_BackingField) == 0x1C, "MonopolyDailySettleDisplayData.m_DailyMoveStep_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyDailySettleDisplayData, m_CurCoinNum_k_u_BackingField) == 0x20, "MonopolyDailySettleDisplayData.m_CurCoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyDailySettleDisplayData, m_DailySubCoin_k_u_BackingField) == 0x24, "MonopolyDailySettleDisplayData.m_DailySubCoin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
