#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKREPOSITORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE619F0)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKREPOSITORY_GET_OFFSET UNITYSDK_OFFSET(0xDE60FE0)

namespace RPG::Client::Compliance::Ftc::DropLink {
namespace offsets {
struct FtcDropLinkRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78236u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Factory = 0x10u;
    static constexpr ::std::size_t kField_m_Cached = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE619F0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xDE60FE0u;
    static constexpr int kSlot_Get = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtcDropLinkRepository_TypeDefinitionIndex = 78236u;
#pragma pack(push, 1)
class FtcDropLinkRepository : public ::Il2CppObject {
public:
    ::NIIIDGPJADK* m_Factory; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink*>* m_Cached; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NIIIDGPJADK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE619F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NIIIDGPJADK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKREPOSITORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIIIDGPJADK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKREPOSITORY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLink* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xDE60FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLink* Get(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKREPOSITORY_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLink* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKREPOSITORY_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLink* CallVirtual_Get(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLink*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtcDropLinkRepository) == 0x20, "FtcDropLinkRepository size mismatch");
static_assert(offsetof(FtcDropLinkRepository, m_Factory) == 0x10, "FtcDropLinkRepository.m_Factory offset mismatch");
static_assert(offsetof(FtcDropLinkRepository, m_Cached) == 0x18, "FtcDropLinkRepository.m_Cached offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance::Ftc::DropLink
