#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KBIPBGIEOJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC26FE00)
#define KBIPBGIEOJE_JEGBJPHEHOI_OFFSET UNITYSDK_OFFSET(0xC26F940)
#define KBIPBGIEOJE_LJPMCEFBPBC_OFFSET UNITYSDK_OFFSET(0xC26FAE0)
#define KBIPBGIEOJE_HOPDOANKNIK_OFFSET UNITYSDK_OFFSET(0xC26FA50)
#define KBIPBGIEOJE_JOLMCAGPKOC_OFFSET UNITYSDK_OFFSET(0xC26FC80)
#define KBIPBGIEOJE_AOBBLPIDECE_OFFSET UNITYSDK_OFFSET(0xC26FCE0)
#define KBIPBGIEOJE_MFBMHCAMAEI_OFFSET UNITYSDK_OFFSET(0xC26FD50)
#define KBIPBGIEOJE_HGGMMMABMFA_OFFSET UNITYSDK_OFFSET(0xC26FDB0)

namespace offsets {
struct KBIPBGIEOJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82177u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC26FE00u;
    static constexpr ::std::uintptr_t kRva_JEGBJPHEHOI = 0xC26F940u;
    static constexpr ::std::uintptr_t kRva_LJPMCEFBPBC = 0xC26FAE0u;
    static constexpr ::std::uintptr_t kRva_HOPDOANKNIK = 0xC26FA50u;
    static constexpr ::std::uintptr_t kRva_JOLMCAGPKOC = 0xC26FC80u;
    static constexpr int kSlot_JOLMCAGPKOC = 8;
    static constexpr ::std::uintptr_t kRva_AOBBLPIDECE = 0xC26FCE0u;
    static constexpr int kSlot_AOBBLPIDECE = 9;
    static constexpr ::std::uintptr_t kRva_MFBMHCAMAEI = 0xC26FD50u;
    static constexpr int kSlot_MFBMHCAMAEI = 10;
    static constexpr ::std::uintptr_t kRva_HGGMMMABMFA = 0xC26FDB0u;
    static constexpr int kSlot_HGGMMMABMFA = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBIPBGIEOJE_TypeDefinitionIndex = 82177u;
#pragma pack(push, 1)
class KBIPBGIEOJE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC26FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIPBGIEOJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIPBGIEOJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEGBJPHEHOI = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_JEGBJPHEHOI { static constexpr ::std::uintptr_t rva = 0xC26F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEGBJPHEHOI"; using Fn = Fn_JEGBJPHEHOI; };
    ::System::Void JEGBJPHEHOI(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIPBGIEOJE_JEGBJPHEHOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIPBGIEOJE_JEGBJPHEHOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJPMCEFBPBC = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_LJPMCEFBPBC { static constexpr ::std::uintptr_t rva = 0xC26FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPMCEFBPBC"; using Fn = Fn_LJPMCEFBPBC; };
    ::System::Void LJPMCEFBPBC(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIPBGIEOJE_LJPMCEFBPBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIPBGIEOJE_LJPMCEFBPBC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOPDOANKNIK = ::System::String* (*)(void*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*);
    struct Hook_HOPDOANKNIK { static constexpr ::std::uintptr_t rva = 0xC26FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOPDOANKNIK"; using Fn = Fn_HOPDOANKNIK; };
    ::System::String* HOPDOANKNIK(::RPG::GameCore::ChenLingBattleBuffType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIPBGIEOJE_HOPDOANKNIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIPBGIEOJE_HOPDOANKNIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOLMCAGPKOC = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_JOLMCAGPKOC { static constexpr ::std::uintptr_t rva = 0xC26FC80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JOLMCAGPKOC"; using Fn = Fn_JOLMCAGPKOC; };
    ::System::Void JOLMCAGPKOC(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIPBGIEOJE_JOLMCAGPKOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIPBGIEOJE_JOLMCAGPKOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JOLMCAGPKOC(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_AOBBLPIDECE = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_AOBBLPIDECE { static constexpr ::std::uintptr_t rva = 0xC26FCE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AOBBLPIDECE"; using Fn = Fn_AOBBLPIDECE; };
    ::System::Void AOBBLPIDECE(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIPBGIEOJE_AOBBLPIDECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIPBGIEOJE_AOBBLPIDECE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AOBBLPIDECE(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, ::RPG::GameCore::FixPoint a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_MFBMHCAMAEI = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_MFBMHCAMAEI { static constexpr ::std::uintptr_t rva = 0xC26FD50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MFBMHCAMAEI"; using Fn = Fn_MFBMHCAMAEI; };
    ::System::Void MFBMHCAMAEI(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIPBGIEOJE_MFBMHCAMAEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIPBGIEOJE_MFBMHCAMAEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MFBMHCAMAEI(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_HGGMMMABMFA = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_HGGMMMABMFA { static constexpr ::std::uintptr_t rva = 0xC26FDB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "HGGMMMABMFA"; using Fn = Fn_HGGMMMABMFA; };
    ::System::Void HGGMMMABMFA(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIPBGIEOJE_HGGMMMABMFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIPBGIEOJE_HGGMMMABMFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HGGMMMABMFA(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBIPBGIEOJE) == 0x10, "KBIPBGIEOJE size mismatch");
UNITYSDK_DIAG_POP
