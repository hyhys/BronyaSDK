#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TacticsCardType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GAMAMJKNNFK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE7BED0)
#define GAMAMJKNNFK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE7BAA0)

namespace offsets {
struct GAMAMJKNNFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11693u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGAMJHMNLLN = 0x10u;
    static constexpr ::std::size_t kField_MJPKBIGCFOM = 0x18u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x20u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x28u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x2Cu;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x30u;
    static constexpr ::std::size_t kField_DODGNGAGMMG = 0x34u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x38u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x48u;
    static constexpr ::std::size_t kField_CCMBLCMCIPD = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE7BED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE7BAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAMAMJKNNFK_TypeDefinitionIndex = 11693u;
#pragma pack(push, 1)
class GAMAMJKNNFK : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PGAMJHMNLLN; // 0x10
    ::System::String* MJPKBIGCFOM; // 0x18
    ::Il2CppArray<::System::Int32>* PBLPLDJKPEI; // 0x20
    ::System::Int32 PMIEAEGJNMJ; // 0x28
    ::System::UInt32 PHFMCACHFIJ; // 0x2C
    ::RPG::GameCore::TacticsCardType GMPGDEINODK; // 0x30
    ::System::UInt32 DODGNGAGMMG; // 0x34
    ::RPG::Client::TextID NMAHGFAPENI; // 0x38
    ::RPG::Client::TextID OENAMINOLLF; // 0x48
    ::System::UInt32 CCMBLCMCIPD; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE7BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMAMJKNNFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMAMJKNNFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GAMAMJKNNFK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE7BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GAMAMJKNNFK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMAMJKNNFK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GAMAMJKNNFK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMAMJKNNFK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAMAMJKNNFK) == 0x60, "GAMAMJKNNFK size mismatch");
static_assert(offsetof(GAMAMJKNNFK, PGAMJHMNLLN) == 0x10, "GAMAMJKNNFK.PGAMJHMNLLN offset mismatch");
static_assert(offsetof(GAMAMJKNNFK, MJPKBIGCFOM) == 0x18, "GAMAMJKNNFK.MJPKBIGCFOM offset mismatch");
static_assert(offsetof(GAMAMJKNNFK, PBLPLDJKPEI) == 0x20, "GAMAMJKNNFK.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(GAMAMJKNNFK, PMIEAEGJNMJ) == 0x28, "GAMAMJKNNFK.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(GAMAMJKNNFK, PHFMCACHFIJ) == 0x2C, "GAMAMJKNNFK.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(GAMAMJKNNFK, GMPGDEINODK) == 0x30, "GAMAMJKNNFK.GMPGDEINODK offset mismatch");
static_assert(offsetof(GAMAMJKNNFK, DODGNGAGMMG) == 0x34, "GAMAMJKNNFK.DODGNGAGMMG offset mismatch");
static_assert(offsetof(GAMAMJKNNFK, NMAHGFAPENI) == 0x38, "GAMAMJKNNFK.NMAHGFAPENI offset mismatch");
static_assert(offsetof(GAMAMJKNNFK, OENAMINOLLF) == 0x48, "GAMAMJKNNFK.OENAMINOLLF offset mismatch");
static_assert(offsetof(GAMAMJKNNFK, CCMBLCMCIPD) == 0x58, "GAMAMJKNNFK.CCMBLCMCIPD offset mismatch");
UNITYSDK_DIAG_POP
