#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASEREPOSITORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE61AB0)
#define RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASEREPOSITORY_GET_OFFSET UNITYSDK_OFFSET(0xDE611D0)

namespace RPG::Client::Compliance::Ftc::DirectPurchase {
namespace offsets {
struct FtcDirectPurchaseRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78249u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Factory = 0x10u;
    static constexpr ::std::size_t kField_m_Cached = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE61AB0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xDE611D0u;
    static constexpr int kSlot_Get = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtcDirectPurchaseRepository_TypeDefinitionIndex = 78249u;
#pragma pack(push, 1)
class FtcDirectPurchaseRepository : public ::Il2CppObject {
public:
    ::MCDMPLPDIEK* m_Factory; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchase*>* m_Cached; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCDMPLPDIEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE61AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCDMPLPDIEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASEREPOSITORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCDMPLPDIEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASEREPOSITORY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::Compliance::Ftc::DirectPurchase::IFtcDirectPurchase* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xDE611D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::Client::Compliance::Ftc::DirectPurchase::IFtcDirectPurchase* Get(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASEREPOSITORY_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DirectPurchase::IFtcDirectPurchase* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASEREPOSITORY_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Compliance::Ftc::DirectPurchase::IFtcDirectPurchase* CallVirtual_Get(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Compliance::Ftc::DirectPurchase::IFtcDirectPurchase*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtcDirectPurchaseRepository) == 0x20, "FtcDirectPurchaseRepository size mismatch");
static_assert(offsetof(FtcDirectPurchaseRepository, m_Factory) == 0x10, "FtcDirectPurchaseRepository.m_Factory offset mismatch");
static_assert(offsetof(FtcDirectPurchaseRepository, m_Cached) == 0x18, "FtcDirectPurchaseRepository.m_Cached offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance::Ftc::DirectPurchase
