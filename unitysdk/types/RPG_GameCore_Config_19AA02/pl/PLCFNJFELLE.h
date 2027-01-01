#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooHoleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PLCFNJFELLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3A4D60)
#define PLCFNJFELLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3A4B70)

namespace offsets {
struct PLCFNJFELLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11302u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENIDMPHBPKF = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_CFPOHAONOLM = 0x1Cu;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3A4D60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3A4B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLCFNJFELLE_TypeDefinitionIndex = 11302u;
#pragma pack(push, 1)
class PLCFNJFELLE : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ENIDMPHBPKF; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::RPG::GameCore::BangbooHoleType CFPOHAONOLM; // 0x1C
    ::RPG::Client::TextID OENAMINOLLF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3A4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLCFNJFELLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLCFNJFELLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PLCFNJFELLE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3A4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PLCFNJFELLE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLCFNJFELLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PLCFNJFELLE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLCFNJFELLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLCFNJFELLE) == 0x30, "PLCFNJFELLE size mismatch");
static_assert(offsetof(PLCFNJFELLE, ENIDMPHBPKF) == 0x10, "PLCFNJFELLE.ENIDMPHBPKF offset mismatch");
static_assert(offsetof(PLCFNJFELLE, PHFMCACHFIJ) == 0x18, "PLCFNJFELLE.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(PLCFNJFELLE, CFPOHAONOLM) == 0x1C, "PLCFNJFELLE.CFPOHAONOLM offset mismatch");
static_assert(offsetof(PLCFNJFELLE, OENAMINOLLF) == 0x20, "PLCFNJFELLE.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
