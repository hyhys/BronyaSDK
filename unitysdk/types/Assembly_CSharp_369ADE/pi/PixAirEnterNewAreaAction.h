#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEF48C70)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_RECORDCHANGE_OFFSET UNITYSDK_OFFSET(0xEF481A0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_RECORDBASICCHANGE_OFFSET UNITYSDK_OFFSET(0xEF48780)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_RECORDSLOTNUMCHANGE_OFFSET UNITYSDK_OFFSET(0xEF48C10)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEnterNewAreaAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83966u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddMaxHp = 0x10u;
    static constexpr ::std::size_t kField_AddCoin = 0x14u;
    static constexpr ::std::size_t kField_AddSlotNum = 0x18u;
    static constexpr ::std::size_t kField_m_TempMaxHp = 0x1Cu;
    static constexpr ::std::size_t kField_m_TempSlotNum = 0x20u;
    static constexpr ::std::size_t kField_m_TempCoin = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF48C70u;
    static constexpr ::std::uintptr_t kRva_RecordChange = 0xEF481A0u;
    static constexpr ::std::uintptr_t kRva_m_RecordBasicChange = 0xEF48780u;
    static constexpr ::std::uintptr_t kRva_m_RecordSlotNumChange = 0xEF48C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEnterNewAreaAction_TypeDefinitionIndex = 83966u;
#pragma pack(push, 1)
class PixAirEnterNewAreaAction : public ::Il2CppObject {
public:
    ::System::Int32 AddMaxHp; // 0x10
    ::System::Int32 AddCoin; // 0x14
    ::System::Int32 AddSlotNum; // 0x18
    ::System::Int32 m_TempMaxHp; // 0x1C
    ::System::Int32 m_TempSlotNum; // 0x20
    ::System::Int32 m_TempCoin; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF48C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordChange = ::System::Void (*)(void*, ::INOEJKDIMKO*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*);
    struct Hook_RecordChange { static constexpr ::std::uintptr_t rva = 0xEF481A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordChange"; using Fn = Fn_RecordChange; };
    ::System::Void RecordChange(::INOEJKDIMKO* a1, ::RPG::Client::PixAir::PixAirGameSession* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_RECORDCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INOEJKDIMKO*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_RECORDCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RecordBasicChange = ::System::Void (*)(void*, ::JDHJMNAGIIA, ::EIFBMCGPNMG*, const ::MethodInfo*);
    struct Hook_m_RecordBasicChange { static constexpr ::std::uintptr_t rva = 0xEF48780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordBasicChange"; using Fn = Fn_m_RecordBasicChange; };
    ::System::Void m_RecordBasicChange(::JDHJMNAGIIA a1, ::EIFBMCGPNMG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_RECORDBASICCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDHJMNAGIIA, ::EIFBMCGPNMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_RECORDBASICCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RecordSlotNumChange = ::System::Void (*)(void*, ::JDHJMNAGIIA, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RecordSlotNumChange { static constexpr ::std::uintptr_t rva = 0xEF48C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordSlotNumChange"; using Fn = Fn_m_RecordSlotNumChange; };
    ::System::Void m_RecordSlotNumChange(::JDHJMNAGIIA a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_RECORDSLOTNUMCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDHJMNAGIIA, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERNEWAREAACTION_RECORDSLOTNUMCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEnterNewAreaAction) == 0x28, "PixAirEnterNewAreaAction size mismatch");
static_assert(offsetof(PixAirEnterNewAreaAction, AddMaxHp) == 0x10, "PixAirEnterNewAreaAction.AddMaxHp offset mismatch");
static_assert(offsetof(PixAirEnterNewAreaAction, AddCoin) == 0x14, "PixAirEnterNewAreaAction.AddCoin offset mismatch");
static_assert(offsetof(PixAirEnterNewAreaAction, AddSlotNum) == 0x18, "PixAirEnterNewAreaAction.AddSlotNum offset mismatch");
static_assert(offsetof(PixAirEnterNewAreaAction, m_TempMaxHp) == 0x1C, "PixAirEnterNewAreaAction.m_TempMaxHp offset mismatch");
static_assert(offsetof(PixAirEnterNewAreaAction, m_TempSlotNum) == 0x20, "PixAirEnterNewAreaAction.m_TempSlotNum offset mismatch");
static_assert(offsetof(PixAirEnterNewAreaAction, m_TempCoin) == 0x24, "PixAirEnterNewAreaAction.m_TempCoin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
