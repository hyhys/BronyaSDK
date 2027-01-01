#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARPATHITEMTRANSFERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D40B0)
#define RPG_GAMECORE_AVATARPATHITEMTRANSFERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4D3E20)

namespace RPG::GameCore {
namespace offsets {
struct AvatarPathItemTransferRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13236u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialogDesc = 0x10u;
    static constexpr ::std::size_t kField_SourceItemID = 0x20u;
    static constexpr ::std::size_t kField_DialogTitle = 0x28u;
    static constexpr ::std::size_t kField_AvatarID = 0x38u;
    static constexpr ::std::size_t kField_TargetItemID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4D40B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4D3E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPathItemTransferRow_TypeDefinitionIndex = 13236u;
#pragma pack(push, 1)
class AvatarPathItemTransferRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID DialogDesc; // 0x10
    ::System::UInt32 SourceItemID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID DialogTitle; // 0x28
    ::System::UInt32 AvatarID; // 0x38
    ::System::UInt32 TargetItemID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4D40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPATHITEMTRANSFERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPATHITEMTRANSFERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPathItemTransferRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4D3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarPathItemTransferRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPATHITEMTRANSFERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPathItemTransferRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPATHITEMTRANSFERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPathItemTransferRow) == 0x40, "AvatarPathItemTransferRow size mismatch");
static_assert(offsetof(AvatarPathItemTransferRow, DialogDesc) == 0x10, "AvatarPathItemTransferRow.DialogDesc offset mismatch");
static_assert(offsetof(AvatarPathItemTransferRow, SourceItemID) == 0x20, "AvatarPathItemTransferRow.SourceItemID offset mismatch");
static_assert(offsetof(AvatarPathItemTransferRow, DialogTitle) == 0x28, "AvatarPathItemTransferRow.DialogTitle offset mismatch");
static_assert(offsetof(AvatarPathItemTransferRow, AvatarID) == 0x38, "AvatarPathItemTransferRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarPathItemTransferRow, TargetItemID) == 0x3C, "AvatarPathItemTransferRow.TargetItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
