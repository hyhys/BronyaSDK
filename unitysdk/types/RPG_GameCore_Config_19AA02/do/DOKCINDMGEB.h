#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DOKCINDMGEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED9D770)
#define DOKCINDMGEB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED9D730)
#define DOKCINDMGEB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED9D780)

namespace offsets {
struct DOKCINDMGEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20855u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLBDBGHGPKK = 0x18u;
    static constexpr ::std::size_t kField_KMAAFAEHIGB = 0x20u;
    static constexpr ::std::size_t kField_BDCOFIOCJFO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED9D770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED9D730u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED9D780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOKCINDMGEB_TypeDefinitionIndex = 20855u;
#pragma pack(push, 1)
class DOKCINDMGEB : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::BangbooTutorialCellCoord* MLBDBGHGPKK; // 0x18
    ::System::UInt32 KMAAFAEHIGB; // 0x20
    ::System::UInt32 BDCOFIOCJFO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED9D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKCINDMGEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKCINDMGEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DOKCINDMGEB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED9D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DOKCINDMGEB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKCINDMGEB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOKCINDMGEB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKCINDMGEB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DOKCINDMGEB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED9D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DOKCINDMGEB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKCINDMGEB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOKCINDMGEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKCINDMGEB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOKCINDMGEB) == 0x28, "DOKCINDMGEB size mismatch");
static_assert(offsetof(DOKCINDMGEB, MLBDBGHGPKK) == 0x18, "DOKCINDMGEB.MLBDBGHGPKK offset mismatch");
static_assert(offsetof(DOKCINDMGEB, KMAAFAEHIGB) == 0x20, "DOKCINDMGEB.KMAAFAEHIGB offset mismatch");
static_assert(offsetof(DOKCINDMGEB, BDCOFIOCJFO) == 0x24, "DOKCINDMGEB.BDCOFIOCJFO offset mismatch");
UNITYSDK_DIAG_POP
