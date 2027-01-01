#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MailType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SYSMAILROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCABE80)
#define RPG_GAMECORE_SYSMAILROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCAA3D0)

namespace RPG::GameCore {
namespace offsets {
struct SysMailRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15735u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_MailID = 0x14u;
    static constexpr ::std::size_t kField_MailSender = 0x18u;
    static constexpr ::std::size_t kField_MailLifeTime = 0x28u;
    static constexpr ::std::size_t kField_MailTitle = 0x30u;
    static constexpr ::std::size_t kField_MailDetail = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCABE80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCAA3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SysMailRow_TypeDefinitionIndex = 15735u;
#pragma pack(push, 1)
class SysMailRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::MailType Type; // 0x10
    ::System::UInt32 MailID; // 0x14
    ::RPG::Client::TextID MailSender; // 0x18
    ::System::UInt32 MailLifeTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID MailTitle; // 0x30
    ::RPG::Client::TextID MailDetail; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCABE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SYSMAILROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SYSMAILROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SysMailRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCAA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SysMailRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SYSMAILROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SysMailRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SYSMAILROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SysMailRow) == 0x50, "SysMailRow size mismatch");
static_assert(offsetof(SysMailRow, Type) == 0x10, "SysMailRow.Type offset mismatch");
static_assert(offsetof(SysMailRow, MailID) == 0x14, "SysMailRow.MailID offset mismatch");
static_assert(offsetof(SysMailRow, MailSender) == 0x18, "SysMailRow.MailSender offset mismatch");
static_assert(offsetof(SysMailRow, MailLifeTime) == 0x28, "SysMailRow.MailLifeTime offset mismatch");
static_assert(offsetof(SysMailRow, MailTitle) == 0x30, "SysMailRow.MailTitle offset mismatch");
static_assert(offsetof(SysMailRow, MailDetail) == 0x40, "SysMailRow.MailDetail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
