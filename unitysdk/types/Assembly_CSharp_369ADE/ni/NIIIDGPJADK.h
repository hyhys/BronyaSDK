#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIIIDGPJADK_CTOR_OFFSET UNITYSDK_OFFSET(0xCC7C170)
#define NIIIDGPJADK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC7C1C0)

namespace offsets {
struct NIIIDGPJADK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78233u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADHGPMBAAFG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC7C170u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC7C1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIIIDGPJADK_TypeDefinitionIndex = 78233u;
#pragma pack(push, 1)
class NIIIDGPJADK : public ::Il2CppObject {
public:
    ::RPG::Client::Compliance::Ftc::DropLink::GachaFtcDropLinkFactory* ADHGPMBAAFG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Compliance::Ftc::DropLink::GachaFtcDropLinkFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC7C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Compliance::Ftc::DropLink::GachaFtcDropLinkFactory* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIIDGPJADK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Compliance::Ftc::DropLink::GachaFtcDropLinkFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIIDGPJADK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC7C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIIDGPJADK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIIDGPJADK_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIIIDGPJADK) == 0x18, "NIIIDGPJADK size mismatch");
static_assert(offsetof(NIIIDGPJADK, ADHGPMBAAFG) == 0x10, "NIIIDGPJADK.ADHGPMBAAFG offset mismatch");
UNITYSDK_DIAG_POP
