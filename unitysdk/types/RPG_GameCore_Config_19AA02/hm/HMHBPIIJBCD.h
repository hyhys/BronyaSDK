#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinSwitchDayTalker.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HMHBPIIJBCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF3D450)
#define HMHBPIIJBCD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF3D250)

namespace offsets {
struct HMHBPIIJBCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11997u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFNEMONCJFE = 0x10u;
    static constexpr ::std::size_t kField_GNIFLCBGAAA = 0x14u;
    static constexpr ::std::size_t kField_IBGNNBCPHFO = 0x18u;
    static constexpr ::std::size_t kField_EOAGGGKKHLN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF3D450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF3D250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMHBPIIJBCD_TypeDefinitionIndex = 11997u;
#pragma pack(push, 1)
class HMHBPIIJBCD : public ::Il2CppObject {
public:
    ::RPG::GameCore::FateRinSwitchDayTalker PFNEMONCJFE; // 0x10
    ::System::UInt32 GNIFLCBGAAA; // 0x14
    ::RPG::Client::TextID IBGNNBCPHFO; // 0x18
    ::System::UInt32 EOAGGGKKHLN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF3D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHBPIIJBCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHBPIIJBCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HMHBPIIJBCD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF3D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HMHBPIIJBCD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHBPIIJBCD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HMHBPIIJBCD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHBPIIJBCD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMHBPIIJBCD) == 0x30, "HMHBPIIJBCD size mismatch");
static_assert(offsetof(HMHBPIIJBCD, PFNEMONCJFE) == 0x10, "HMHBPIIJBCD.PFNEMONCJFE offset mismatch");
static_assert(offsetof(HMHBPIIJBCD, GNIFLCBGAAA) == 0x14, "HMHBPIIJBCD.GNIFLCBGAAA offset mismatch");
static_assert(offsetof(HMHBPIIJBCD, IBGNNBCPHFO) == 0x18, "HMHBPIIJBCD.IBGNNBCPHFO offset mismatch");
static_assert(offsetof(HMHBPIIJBCD, EOAGGGKKHLN) == 0x28, "HMHBPIIJBCD.EOAGGGKKHLN offset mismatch");
UNITYSDK_DIAG_POP
