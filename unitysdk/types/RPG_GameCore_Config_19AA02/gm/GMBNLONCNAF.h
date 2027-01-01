#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GMBNLONCNAF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEC4DD0)
#define GMBNLONCNAF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEC4DA0)
#define GMBNLONCNAF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEC4DE0)

namespace offsets {
struct GMBNLONCNAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22890u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::size_t kField_EADPJDCFCGB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEC4DD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEC4DA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEC4DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMBNLONCNAF_TypeDefinitionIndex = 22890u;
#pragma pack(push, 1)
class GMBNLONCNAF : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* MNDFOPKBHKP; // 0x18
    ::System::UInt32 EADPJDCFCGB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEC4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBNLONCNAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBNLONCNAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GMBNLONCNAF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEC4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GMBNLONCNAF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBNLONCNAF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GMBNLONCNAF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBNLONCNAF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GMBNLONCNAF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEC4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GMBNLONCNAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBNLONCNAF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GMBNLONCNAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBNLONCNAF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMBNLONCNAF) == 0x28, "GMBNLONCNAF size mismatch");
static_assert(offsetof(GMBNLONCNAF, MNDFOPKBHKP) == 0x18, "GMBNLONCNAF.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(GMBNLONCNAF, EADPJDCFCGB) == 0x20, "GMBNLONCNAF.EADPJDCFCGB offset mismatch");
UNITYSDK_DIAG_POP
