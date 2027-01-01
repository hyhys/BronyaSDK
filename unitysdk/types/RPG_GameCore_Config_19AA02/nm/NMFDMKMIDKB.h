#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ae/AEGAELKIHBI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NMFDMKMIDKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2D2D70)
#define NMFDMKMIDKB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2D2D40)
#define NMFDMKMIDKB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2D2D80)

namespace offsets {
struct NMFDMKMIDKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22063u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGMDGDCHCOI = 0x18u;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x20u;
    static constexpr ::std::size_t kField_BBLMMNLCMGM = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2D2D70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2D2D40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2D2D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMFDMKMIDKB_TypeDefinitionIndex = 22063u;
#pragma pack(push, 1)
class NMFDMKMIDKB : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* EGMDGDCHCOI; // 0x18
    ::AEGAELKIHBI KDHPKOFLNFM; // 0x20
    ::System::Boolean BBLMMNLCMGM; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2D2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMFDMKMIDKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMFDMKMIDKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NMFDMKMIDKB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2D2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NMFDMKMIDKB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMFDMKMIDKB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NMFDMKMIDKB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMFDMKMIDKB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NMFDMKMIDKB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2D2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NMFDMKMIDKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMFDMKMIDKB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NMFDMKMIDKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMFDMKMIDKB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMFDMKMIDKB) == 0x28, "NMFDMKMIDKB size mismatch");
static_assert(offsetof(NMFDMKMIDKB, EGMDGDCHCOI) == 0x18, "NMFDMKMIDKB.EGMDGDCHCOI offset mismatch");
static_assert(offsetof(NMFDMKMIDKB, KDHPKOFLNFM) == 0x20, "NMFDMKMIDKB.KDHPKOFLNFM offset mismatch");
static_assert(offsetof(NMFDMKMIDKB, BBLMMNLCMGM) == 0x24, "NMFDMKMIDKB.BBLMMNLCMGM offset mismatch");
UNITYSDK_DIAG_POP
