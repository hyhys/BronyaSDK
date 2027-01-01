#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC36060)
#define RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC36020)
#define RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FC36070)
#define RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_GET_FISTRESULT_OFFSET UNITYSDK_OFFSET(0x1FC36200)
#define RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_SET_FISTRESULT_OFFSET UNITYSDK_OFFSET(0x1FC36210)

namespace RPG::GameCore {
namespace offsets {
struct ShowFistClubMissionPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22978u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FistIndex = 0x18u;
    static constexpr ::std::size_t kField_OnPageCancel = 0x20u;
    static constexpr ::std::size_t kField_m_FistResult_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC36060u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC36020u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FC36070u;
    static constexpr ::std::uintptr_t kRva_get_FistResult = 0x1FC36200u;
    static constexpr ::std::uintptr_t kRva_set_FistResult = 0x1FC36210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowFistClubMissionPage_TypeDefinitionIndex = 22978u;
#pragma pack(push, 1)
class ShowFistClubMissionPage : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 FistIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPageCancel; // 0x20
    ::System::Boolean m_FistResult_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC36060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFistClubMissionPage**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC36020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowFistClubMissionPage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFistClubMissionPage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFistClubMissionPage*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FC36070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowFistClubMissionPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFistClubMissionPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_FistResult = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FistResult { static constexpr ::std::uintptr_t rva = 0x1FC36200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FistResult"; using Fn = Fn_get_FistResult; };
    ::System::Boolean get_FistResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_GET_FISTRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_GET_FISTRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FistResult = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FistResult { static constexpr ::std::uintptr_t rva = 0x1FC36210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FistResult"; using Fn = Fn_set_FistResult; };
    ::System::Void set_FistResult(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_SET_FISTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFISTCLUBMISSIONPAGE_SET_FISTRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowFistClubMissionPage) == 0x30, "ShowFistClubMissionPage size mismatch");
static_assert(offsetof(ShowFistClubMissionPage, FistIndex) == 0x18, "ShowFistClubMissionPage.FistIndex offset mismatch");
static_assert(offsetof(ShowFistClubMissionPage, OnPageCancel) == 0x20, "ShowFistClubMissionPage.OnPageCancel offset mismatch");
static_assert(offsetof(ShowFistClubMissionPage, m_FistResult_k_u_BackingField) == 0x28, "ShowFistClubMissionPage.m_FistResult_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
