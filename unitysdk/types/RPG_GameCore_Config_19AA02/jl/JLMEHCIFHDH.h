#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardCasterSource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define JLMEHCIFHDH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0C1EB0)
#define JLMEHCIFHDH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0C1A90)

namespace offsets {
struct JLMEHCIFHDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18937u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCGKIDGCMEN = 0x10u;
    static constexpr ::std::size_t kField_KNFAIEMEFAI = 0x18u;
    static constexpr ::std::size_t kField_FIENHNJBCBH = 0x20u;
    static constexpr ::std::size_t kField_MBLKGJMPGKC = 0x28u;
    static constexpr ::std::size_t kField_IHGPLICHDLA = 0x30u;
    static constexpr ::std::size_t kField_CIDPKCICEBG = 0x38u;
    static constexpr ::std::size_t kField_GFDOFDMBDAB = 0x40u;
    static constexpr ::std::size_t kField_DPHAELOEHBM = 0x48u;
    static constexpr ::std::size_t kField_MFHALOHAMNO = 0x50u;
    static constexpr ::std::size_t kField_BDDGJOHPLFB = 0x58u;
    static constexpr ::std::size_t kField_PNMCPEEAOMK = 0x60u;
    static constexpr ::std::size_t kField_DJGEFBEJKHL = 0x68u;
    static constexpr ::std::size_t kField_JHBCCLOFBEN = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0C1EB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0C1A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLMEHCIFHDH_TypeDefinitionIndex = 18937u;
#pragma pack(push, 1)
class JLMEHCIFHDH : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FCGKIDGCMEN; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* KNFAIEMEFAI; // 0x18
    ::NGGLPLKJKMM* FIENHNJBCBH; // 0x20
    ::System::String* MBLKGJMPGKC; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* IHGPLICHDLA; // 0x30
    ::NGGLPLKJKMM* CIDPKCICEBG; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* GFDOFDMBDAB; // 0x40
    ::NGGLPLKJKMM* DPHAELOEHBM; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MFHALOHAMNO; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* BDDGJOHPLFB; // 0x58
    ::NGGLPLKJKMM* PNMCPEEAOMK; // 0x60
    ::System::String* DJGEFBEJKHL; // 0x68
    ::RPG::GameCore::FateRinCardCasterSource JHBCCLOFBEN; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0C1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMEHCIFHDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMEHCIFHDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JLMEHCIFHDH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0C1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JLMEHCIFHDH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMEHCIFHDH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JLMEHCIFHDH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMEHCIFHDH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLMEHCIFHDH) == 0x78, "JLMEHCIFHDH size mismatch");
static_assert(offsetof(JLMEHCIFHDH, FCGKIDGCMEN) == 0x10, "JLMEHCIFHDH.FCGKIDGCMEN offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, KNFAIEMEFAI) == 0x18, "JLMEHCIFHDH.KNFAIEMEFAI offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, FIENHNJBCBH) == 0x20, "JLMEHCIFHDH.FIENHNJBCBH offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, MBLKGJMPGKC) == 0x28, "JLMEHCIFHDH.MBLKGJMPGKC offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, IHGPLICHDLA) == 0x30, "JLMEHCIFHDH.IHGPLICHDLA offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, CIDPKCICEBG) == 0x38, "JLMEHCIFHDH.CIDPKCICEBG offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, GFDOFDMBDAB) == 0x40, "JLMEHCIFHDH.GFDOFDMBDAB offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, DPHAELOEHBM) == 0x48, "JLMEHCIFHDH.DPHAELOEHBM offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, MFHALOHAMNO) == 0x50, "JLMEHCIFHDH.MFHALOHAMNO offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, BDDGJOHPLFB) == 0x58, "JLMEHCIFHDH.BDDGJOHPLFB offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, PNMCPEEAOMK) == 0x60, "JLMEHCIFHDH.PNMCPEEAOMK offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, DJGEFBEJKHL) == 0x68, "JLMEHCIFHDH.DJGEFBEJKHL offset mismatch");
static_assert(offsetof(JLMEHCIFHDH, JHBCCLOFBEN) == 0x70, "JLMEHCIFHDH.JHBCCLOFBEN offset mismatch");
UNITYSDK_DIAG_POP
