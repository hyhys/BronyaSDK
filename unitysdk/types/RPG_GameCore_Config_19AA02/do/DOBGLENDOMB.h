#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DOBGLENDOMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED9BF80)
#define DOBGLENDOMB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED9BF40)
#define DOBGLENDOMB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED9BF90)

namespace offsets {
struct DOBGLENDOMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22473u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBPHDACHHDG = 0x18u;
    static constexpr ::std::size_t kField_JMHBBPPIELM = 0x20u;
    static constexpr ::std::size_t kField_GPGOMMAGIBD = 0x28u;
    static constexpr ::std::size_t kField_AHGIENEMKFI = 0x30u;
    static constexpr ::std::size_t kField_PDFFNPLKFMH = 0x34u;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x35u;
    static constexpr ::std::size_t kField_LHPMNOHBIMI = 0x36u;
    static constexpr ::std::size_t kField_OKILLMNGPGB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED9BF80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED9BF40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED9BF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOBGLENDOMB_TypeDefinitionIndex = 22473u;
#pragma pack(push, 1)
class DOBGLENDOMB : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* JBPHDACHHDG; // 0x18
    ::Il2CppArray<::System::Int16>* JMHBBPPIELM; // 0x20
    ::Il2CppArray<::RPG::GameCore::FiveDimBubbleTalkInfo*>* GPGOMMAGIBD; // 0x28
    ::System::UInt32 AHGIENEMKFI; // 0x30
    ::System::Boolean PDFFNPLKFMH; // 0x34
    ::System::Boolean BNIMJJNOLAI; // 0x35
    ::System::Boolean LHPMNOHBIMI; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::System::Single OKILLMNGPGB; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED9BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBGLENDOMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBGLENDOMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DOBGLENDOMB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED9BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DOBGLENDOMB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBGLENDOMB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOBGLENDOMB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBGLENDOMB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DOBGLENDOMB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED9BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DOBGLENDOMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBGLENDOMB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOBGLENDOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBGLENDOMB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOBGLENDOMB) == 0x40, "DOBGLENDOMB size mismatch");
static_assert(offsetof(DOBGLENDOMB, JBPHDACHHDG) == 0x18, "DOBGLENDOMB.JBPHDACHHDG offset mismatch");
static_assert(offsetof(DOBGLENDOMB, JMHBBPPIELM) == 0x20, "DOBGLENDOMB.JMHBBPPIELM offset mismatch");
static_assert(offsetof(DOBGLENDOMB, GPGOMMAGIBD) == 0x28, "DOBGLENDOMB.GPGOMMAGIBD offset mismatch");
static_assert(offsetof(DOBGLENDOMB, AHGIENEMKFI) == 0x30, "DOBGLENDOMB.AHGIENEMKFI offset mismatch");
static_assert(offsetof(DOBGLENDOMB, PDFFNPLKFMH) == 0x34, "DOBGLENDOMB.PDFFNPLKFMH offset mismatch");
static_assert(offsetof(DOBGLENDOMB, BNIMJJNOLAI) == 0x35, "DOBGLENDOMB.BNIMJJNOLAI offset mismatch");
static_assert(offsetof(DOBGLENDOMB, LHPMNOHBIMI) == 0x36, "DOBGLENDOMB.LHPMNOHBIMI offset mismatch");
static_assert(offsetof(DOBGLENDOMB, OKILLMNGPGB) == 0x38, "DOBGLENDOMB.OKILLMNGPGB offset mismatch");
UNITYSDK_DIAG_POP
