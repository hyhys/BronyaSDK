#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define ICCKHJDEIJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF5A6C0)
#define ICCKHJDEIJB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF5A540)

namespace offsets {
struct ICCKHJDEIJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22044u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAHGDLPDJCD = 0x10u;
    static constexpr ::std::size_t kField_AAMGOJCABAC = 0x18u;
    static constexpr ::std::size_t kField_BIKLAFLEIOC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF5A6C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF5A540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICCKHJDEIJB_TypeDefinitionIndex = 22044u;
#pragma pack(push, 1)
class ICCKHJDEIJB : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* KAHGDLPDJCD; // 0x10
    ::System::String* AAMGOJCABAC; // 0x18
    ::System::UInt32 BIKLAFLEIOC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF5A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCKHJDEIJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCKHJDEIJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ICCKHJDEIJB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF5A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ICCKHJDEIJB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCKHJDEIJB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ICCKHJDEIJB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCKHJDEIJB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICCKHJDEIJB) == 0x28, "ICCKHJDEIJB size mismatch");
static_assert(offsetof(ICCKHJDEIJB, KAHGDLPDJCD) == 0x10, "ICCKHJDEIJB.KAHGDLPDJCD offset mismatch");
static_assert(offsetof(ICCKHJDEIJB, AAMGOJCABAC) == 0x18, "ICCKHJDEIJB.AAMGOJCABAC offset mismatch");
static_assert(offsetof(ICCKHJDEIJB, BIKLAFLEIOC) == 0x20, "ICCKHJDEIJB.BIKLAFLEIOC offset mismatch");
UNITYSDK_DIAG_POP
