#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_OFFERINGUIPAGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A27D0)
#define RPG_GAMECORE_OFFERINGUIPAGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9A22F0)

namespace RPG::GameCore {
namespace offsets {
struct OfferingUIPageConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14820u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LongTailTitle = 0x10u;
    static constexpr ::std::size_t kField_LongTailDesc = 0x20u;
    static constexpr ::std::size_t kField_CostTitle = 0x30u;
    static constexpr ::std::size_t kField_MaxTip = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::size_t kField_Name = 0x58u;
    static constexpr ::std::size_t kField_SubmitBtnName = 0x68u;
    static constexpr ::std::size_t kField_LevelTitle = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A27D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9A22F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfferingUIPageConfigRow_TypeDefinitionIndex = 14820u;
#pragma pack(push, 1)
class OfferingUIPageConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID LongTailTitle; // 0x10
    ::RPG::Client::TextID LongTailDesc; // 0x20
    ::RPG::Client::TextID CostTitle; // 0x30
    ::RPG::Client::TextID MaxTip; // 0x40
    ::System::UInt32 ID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID Name; // 0x58
    ::RPG::Client::TextID SubmitBtnName; // 0x68
    ::RPG::Client::TextID LevelTitle; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFERINGUIPAGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFERINGUIPAGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfferingUIPageConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9A22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::OfferingUIPageConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFERINGUIPAGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfferingUIPageConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFERINGUIPAGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfferingUIPageConfigRow) == 0x88, "OfferingUIPageConfigRow size mismatch");
static_assert(offsetof(OfferingUIPageConfigRow, LongTailTitle) == 0x10, "OfferingUIPageConfigRow.LongTailTitle offset mismatch");
static_assert(offsetof(OfferingUIPageConfigRow, LongTailDesc) == 0x20, "OfferingUIPageConfigRow.LongTailDesc offset mismatch");
static_assert(offsetof(OfferingUIPageConfigRow, CostTitle) == 0x30, "OfferingUIPageConfigRow.CostTitle offset mismatch");
static_assert(offsetof(OfferingUIPageConfigRow, MaxTip) == 0x40, "OfferingUIPageConfigRow.MaxTip offset mismatch");
static_assert(offsetof(OfferingUIPageConfigRow, ID) == 0x50, "OfferingUIPageConfigRow.ID offset mismatch");
static_assert(offsetof(OfferingUIPageConfigRow, Name) == 0x58, "OfferingUIPageConfigRow.Name offset mismatch");
static_assert(offsetof(OfferingUIPageConfigRow, SubmitBtnName) == 0x68, "OfferingUIPageConfigRow.SubmitBtnName offset mismatch");
static_assert(offsetof(OfferingUIPageConfigRow, LevelTitle) == 0x78, "OfferingUIPageConfigRow.LevelTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
