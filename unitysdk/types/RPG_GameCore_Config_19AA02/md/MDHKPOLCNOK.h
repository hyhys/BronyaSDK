#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MDHKPOLCNOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1DB100)
#define MDHKPOLCNOK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1DB0C0)
#define MDHKPOLCNOK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1DB110)

namespace offsets {
struct MDHKPOLCNOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22992u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNFIMJCGHHG = 0x18u;
    static constexpr ::std::size_t kField_HACNFPHPJJI = 0x20u;
    static constexpr ::std::size_t kField_DLCKGFJLONK = 0x28u;
    static constexpr ::std::size_t kField_LIACIODABKH = 0x2Cu;
    static constexpr ::std::size_t kField_MIHCGIAMIGE = 0x2Du;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x30u;
    static constexpr ::std::size_t kField_DONJLCGKLMB = 0x34u;
    static constexpr ::std::size_t kField_LGNNJDNJPJA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1DB100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1DB0C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1DB110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDHKPOLCNOK_TypeDefinitionIndex = 22992u;
#pragma pack(push, 1)
class MDHKPOLCNOK : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::UInt32>* JNFIMJCGHHG; // 0x18
    ::System::String* HACNFPHPJJI; // 0x20
    ::System::UInt32 DLCKGFJLONK; // 0x28
    ::System::Boolean LIACIODABKH; // 0x2C
    ::System::Boolean MIHCGIAMIGE; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::UInt32 DFEJABODPGM; // 0x30
    ::System::Single DONJLCGKLMB; // 0x34
    ::System::UInt32 LGNNJDNJPJA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1DB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHKPOLCNOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHKPOLCNOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MDHKPOLCNOK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1DB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MDHKPOLCNOK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHKPOLCNOK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MDHKPOLCNOK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHKPOLCNOK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MDHKPOLCNOK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1DB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MDHKPOLCNOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHKPOLCNOK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MDHKPOLCNOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHKPOLCNOK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDHKPOLCNOK) == 0x40, "MDHKPOLCNOK size mismatch");
static_assert(offsetof(MDHKPOLCNOK, JNFIMJCGHHG) == 0x18, "MDHKPOLCNOK.JNFIMJCGHHG offset mismatch");
static_assert(offsetof(MDHKPOLCNOK, HACNFPHPJJI) == 0x20, "MDHKPOLCNOK.HACNFPHPJJI offset mismatch");
static_assert(offsetof(MDHKPOLCNOK, DLCKGFJLONK) == 0x28, "MDHKPOLCNOK.DLCKGFJLONK offset mismatch");
static_assert(offsetof(MDHKPOLCNOK, LIACIODABKH) == 0x2C, "MDHKPOLCNOK.LIACIODABKH offset mismatch");
static_assert(offsetof(MDHKPOLCNOK, MIHCGIAMIGE) == 0x2D, "MDHKPOLCNOK.MIHCGIAMIGE offset mismatch");
static_assert(offsetof(MDHKPOLCNOK, DFEJABODPGM) == 0x30, "MDHKPOLCNOK.DFEJABODPGM offset mismatch");
static_assert(offsetof(MDHKPOLCNOK, DONJLCGKLMB) == 0x34, "MDHKPOLCNOK.DONJLCGKLMB offset mismatch");
static_assert(offsetof(MDHKPOLCNOK, LGNNJDNJPJA) == 0x38, "MDHKPOLCNOK.LGNNJDNJPJA offset mismatch");
UNITYSDK_DIAG_POP
