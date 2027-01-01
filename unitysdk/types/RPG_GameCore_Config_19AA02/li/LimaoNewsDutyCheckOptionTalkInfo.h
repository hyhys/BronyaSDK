#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/op/OptionTalkInfo.h"

#define RPG_CLIENT_LIMAONEWSDUTYCHECKOPTIONTALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3C98B0)
#define RPG_CLIENT_LIMAONEWSDUTYCHECKOPTIONTALKINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3C9850)
#define RPG_CLIENT_LIMAONEWSDUTYCHECKOPTIONTALKINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3C98F0)

namespace RPG::Client {
namespace offsets {
struct LimaoNewsDutyCheckOptionTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10542u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionID = 0x68u;
    static constexpr ::std::size_t kField_IsOneTime = 0x6Cu;
    static constexpr ::std::size_t kField_ExcelResolved = 0x6Du;
    static constexpr ::std::size_t kField_NeedOptionIDList = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3C98B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3C9850u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3C98F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsDutyCheckOptionTalkInfo_TypeDefinitionIndex = 10542u;
#pragma pack(push, 1)
class LimaoNewsDutyCheckOptionTalkInfo : public ::RPG::GameCore::OptionTalkInfo {
public:
    ::System::UInt32 OptionID; // 0x68
    ::System::Boolean IsOneTime; // 0x6C
    ::System::Boolean ExcelResolved; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::Il2CppArray<::System::UInt32>* NeedOptionIDList; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3C98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWSDUTYCHECKOPTIONTALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWSDUTYCHECKOPTIONTALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3C9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWSDUTYCHECKOPTIONTALKINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWSDUTYCHECKOPTIONTALKINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3C98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWSDUTYCHECKOPTIONTALKINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWSDUTYCHECKOPTIONTALKINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsDutyCheckOptionTalkInfo) == 0x78, "LimaoNewsDutyCheckOptionTalkInfo size mismatch");
static_assert(offsetof(LimaoNewsDutyCheckOptionTalkInfo, OptionID) == 0x68, "LimaoNewsDutyCheckOptionTalkInfo.OptionID offset mismatch");
static_assert(offsetof(LimaoNewsDutyCheckOptionTalkInfo, IsOneTime) == 0x6C, "LimaoNewsDutyCheckOptionTalkInfo.IsOneTime offset mismatch");
static_assert(offsetof(LimaoNewsDutyCheckOptionTalkInfo, ExcelResolved) == 0x6D, "LimaoNewsDutyCheckOptionTalkInfo.ExcelResolved offset mismatch");
static_assert(offsetof(LimaoNewsDutyCheckOptionTalkInfo, NeedOptionIDList) == 0x70, "LimaoNewsDutyCheckOptionTalkInfo.NeedOptionIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
