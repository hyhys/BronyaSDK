#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JOEMHNFCPHL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0D3210)
#define JOEMHNFCPHL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0D3030)

namespace offsets {
struct JOEMHNFCPHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11292u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAKLCIIEDON = 0x10u;
    static constexpr ::std::size_t kField_AHCGOKDLKHM = 0x14u;
    static constexpr ::std::size_t kField_FKJHDKELMPI = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0D3210u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0D3030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOEMHNFCPHL_TypeDefinitionIndex = 11292u;
#pragma pack(push, 1)
class JOEMHNFCPHL : public ::Il2CppObject {
public:
    ::System::UInt32 JAKLCIIEDON; // 0x10
    ::System::UInt32 AHCGOKDLKHM; // 0x14
    ::RPG::Client::TextID FKJHDKELMPI; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0D3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOEMHNFCPHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOEMHNFCPHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JOEMHNFCPHL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0D3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JOEMHNFCPHL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOEMHNFCPHL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JOEMHNFCPHL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOEMHNFCPHL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOEMHNFCPHL) == 0x30, "JOEMHNFCPHL size mismatch");
static_assert(offsetof(JOEMHNFCPHL, JAKLCIIEDON) == 0x10, "JOEMHNFCPHL.JAKLCIIEDON offset mismatch");
static_assert(offsetof(JOEMHNFCPHL, AHCGOKDLKHM) == 0x14, "JOEMHNFCPHL.AHCGOKDLKHM offset mismatch");
static_assert(offsetof(JOEMHNFCPHL, FKJHDKELMPI) == 0x18, "JOEMHNFCPHL.FKJHDKELMPI offset mismatch");
static_assert(offsetof(JOEMHNFCPHL, PHFMCACHFIJ) == 0x28, "JOEMHNFCPHL.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
