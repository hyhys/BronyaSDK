#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenMiniGameType.h"

#define FKMKAAOPIKF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE57BD0)
#define FKMKAAOPIKF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE57A10)

namespace offsets {
struct FKMKAAOPIKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12057u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLKFELPDINH = 0x10u;
    static constexpr ::std::size_t kField_IHDKMCABFBO = 0x18u;
    static constexpr ::std::size_t kField_LLGEOLMFMAB = 0x1Cu;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE57BD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE57A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKMKAAOPIKF_TypeDefinitionIndex = 12057u;
#pragma pack(push, 1)
class FKMKAAOPIKF : public ::Il2CppObject {
public:
    ::System::String* BLKFELPDINH; // 0x10
    ::System::UInt32 IHDKMCABFBO; // 0x18
    ::System::UInt32 LLGEOLMFMAB; // 0x1C
    ::RPG::GameCore::HipplenMiniGameType GMPGDEINODK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE57BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMKAAOPIKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMKAAOPIKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FKMKAAOPIKF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE57A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FKMKAAOPIKF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMKAAOPIKF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FKMKAAOPIKF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMKAAOPIKF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKMKAAOPIKF) == 0x28, "FKMKAAOPIKF size mismatch");
static_assert(offsetof(FKMKAAOPIKF, BLKFELPDINH) == 0x10, "FKMKAAOPIKF.BLKFELPDINH offset mismatch");
static_assert(offsetof(FKMKAAOPIKF, IHDKMCABFBO) == 0x18, "FKMKAAOPIKF.IHDKMCABFBO offset mismatch");
static_assert(offsetof(FKMKAAOPIKF, LLGEOLMFMAB) == 0x1C, "FKMKAAOPIKF.LLGEOLMFMAB offset mismatch");
static_assert(offsetof(FKMKAAOPIKF, GMPGDEINODK) == 0x20, "FKMKAAOPIKF.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
