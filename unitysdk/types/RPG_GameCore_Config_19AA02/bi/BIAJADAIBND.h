#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BIAJADAIBND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F810CC0)
#define BIAJADAIBND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F810C80)
#define BIAJADAIBND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F810CD0)

namespace offsets {
struct BIAJADAIBND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22448u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x18u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x20u;
    static constexpr ::std::size_t kField_DFDMNILBBNH = 0x28u;
    static constexpr ::std::size_t kField_PKELAIPIHMF = 0x29u;
    static constexpr ::std::size_t kField_JBGAMCKONFK = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F810CC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F810C80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F810CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIAJADAIBND_TypeDefinitionIndex = 22448u;
#pragma pack(push, 1)
class BIAJADAIBND : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* IPKCFNKIDMB; // 0x18
    ::RPG::GameCore::DynamicString* OENAMINOLLF; // 0x20
    ::System::Boolean DFDMNILBBNH; // 0x28
    ::System::Boolean PKELAIPIHMF; // 0x29
    ::System::Boolean JBGAMCKONFK; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F810CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIAJADAIBND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIAJADAIBND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BIAJADAIBND**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F810C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BIAJADAIBND** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIAJADAIBND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BIAJADAIBND**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIAJADAIBND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BIAJADAIBND*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F810CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BIAJADAIBND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIAJADAIBND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BIAJADAIBND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIAJADAIBND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIAJADAIBND) == 0x30, "BIAJADAIBND size mismatch");
static_assert(offsetof(BIAJADAIBND, IPKCFNKIDMB) == 0x18, "BIAJADAIBND.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(BIAJADAIBND, OENAMINOLLF) == 0x20, "BIAJADAIBND.OENAMINOLLF offset mismatch");
static_assert(offsetof(BIAJADAIBND, DFDMNILBBNH) == 0x28, "BIAJADAIBND.DFDMNILBBNH offset mismatch");
static_assert(offsetof(BIAJADAIBND, PKELAIPIHMF) == 0x29, "BIAJADAIBND.PKELAIPIHMF offset mismatch");
static_assert(offsetof(BIAJADAIBND, JBGAMCKONFK) == 0x2A, "BIAJADAIBND.JBGAMCKONFK offset mismatch");
UNITYSDK_DIAG_POP
