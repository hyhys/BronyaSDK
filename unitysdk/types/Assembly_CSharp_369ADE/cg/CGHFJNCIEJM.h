#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGHFJNCIEJM_CTOR_OFFSET UNITYSDK_OFFSET(0xE029400)
#define CGHFJNCIEJM_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0xE029430)
#define CGHFJNCIEJM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE029480)
#define CGHFJNCIEJM_AICMAPEKNIO_OFFSET UNITYSDK_OFFSET(0xE029810)

namespace offsets {
struct CGHFJNCIEJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55083u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLMAKNFAEBH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE029400u;
    static constexpr ::std::uintptr_t kRva_BKPGNCBNMGP = 0xE029430u;
    static constexpr int kSlot_BKPGNCBNMGP = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE029480u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AICMAPEKNIO = 0xE029810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGHFJNCIEJM_TypeDefinitionIndex = 55083u;
#pragma pack(push, 1)
class CGHFJNCIEJM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::BNBOAMEBAOE* JLMAKNFAEBH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KDEEOPMJCHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE029400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KDEEOPMJCHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHFJNCIEJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KDEEOPMJCHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHFJNCIEJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKPGNCBNMGP = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_BKPGNCBNMGP { static constexpr ::std::uintptr_t rva = 0xE029430u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKPGNCBNMGP"; using Fn = Fn_BKPGNCBNMGP; };
    ::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHFJNCIEJM_BKPGNCBNMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHFJNCIEJM_BKPGNCBNMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKPGNCBNMGP(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE029480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHFJNCIEJM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHFJNCIEJM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AICMAPEKNIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AICMAPEKNIO { static constexpr ::std::uintptr_t rva = 0xE029810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AICMAPEKNIO"; using Fn = Fn_AICMAPEKNIO; };
    ::System::Void AICMAPEKNIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHFJNCIEJM_AICMAPEKNIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHFJNCIEJM_AICMAPEKNIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGHFJNCIEJM) == 0x30, "CGHFJNCIEJM size mismatch");
static_assert(offsetof(CGHFJNCIEJM, JLMAKNFAEBH) == 0x28, "CGHFJNCIEJM.JLMAKNFAEBH offset mismatch");
UNITYSDK_DIAG_POP
