#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define MHINANAPELB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93CE50)
#define MHINANAPELB_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E93CD80)

namespace offsets {
struct MHINANAPELB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45210u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMKJLGLBDMI = 0x10u;
    static constexpr ::std::size_t kField_BFDFDGGJCHJ = 0x18u;
    static constexpr ::std::size_t kField_JJJNPLOLJGE = 0x20u;
    static constexpr ::std::size_t kField_MNFCJNLHEJN = 0x28u;
    static constexpr ::std::size_t kField_BHKEFIKOHFK = 0x30u;
    static constexpr ::std::size_t kField_KLDCLEOAJFD = 0x38u;
    static constexpr ::std::size_t kField_OANLEPICPEA = 0x40u;
    static constexpr ::std::size_t kField_OKPKEHBENDC = 0x48u;
    static constexpr ::std::size_t kField_DKKNALIFGPM = 0x50u;
    static constexpr ::std::size_t kField_HFDEKKAIDBO = 0x54u;
    static constexpr ::std::size_t kField_MLLHDIABIDD = 0x58u;
    static constexpr ::std::size_t kField_DHBFEJHFGAJ = 0x60u;
    static constexpr ::std::size_t kField_FONIBCIGOLE = 0x64u;
    static constexpr ::std::size_t kField_AHDAKOBKAIK = 0x66u;
    static constexpr ::std::size_t kField_ADHEDCEKLDD = 0x68u;
    static constexpr ::std::size_t kField_OCMBIIIDMLL = 0x6Cu;
    static constexpr ::std::size_t kField_LONFDBHBLHG = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93CE50u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E93CD80u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHINANAPELB_TypeDefinitionIndex = 45210u;
#pragma pack(push, 1)
class MHINANAPELB : public ::Il2CppObject {
public:
    ::Il2CppObject* MMKJLGLBDMI; // 0x10
    ::Il2CppObject* BFDFDGGJCHJ; // 0x18
    ::Il2CppObject* JJJNPLOLJGE; // 0x20
    ::Il2CppObject* MNFCJNLHEJN; // 0x28
    ::HIOEAKHGILF* BHKEFIKOHFK; // 0x30
    ::Il2CppObject* KLDCLEOAJFD; // 0x38
    ::HIOEAKHGILF* OANLEPICPEA; // 0x40
    ::HIOEAKHGILF* OKPKEHBENDC; // 0x48
    ::System::Int32 DKKNALIFGPM; // 0x50
    ::System::Int32 HFDEKKAIDBO; // 0x54
    ::UnityEngine::Vector2 MLLHDIABIDD; // 0x58
    ::System::Single DHBFEJHFGAJ; // 0x60
    ::System::Boolean FONIBCIGOLE; // 0x64
    ::std::uint8_t _pad_0x65[0x1];
    ::System::UInt16 AHDAKOBKAIK; // 0x66
    ::System::Single ADHEDCEKLDD; // 0x68
    ::System::Int32 OCMBIIIDMLL; // 0x6C
    ::System::Single LONFDBHBLHG; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHINANAPELB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHINANAPELB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E93CD80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHINANAPELB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHINANAPELB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHINANAPELB) == 0x78, "MHINANAPELB size mismatch");
static_assert(offsetof(MHINANAPELB, MMKJLGLBDMI) == 0x10, "MHINANAPELB.MMKJLGLBDMI offset mismatch");
static_assert(offsetof(MHINANAPELB, BFDFDGGJCHJ) == 0x18, "MHINANAPELB.BFDFDGGJCHJ offset mismatch");
static_assert(offsetof(MHINANAPELB, JJJNPLOLJGE) == 0x20, "MHINANAPELB.JJJNPLOLJGE offset mismatch");
static_assert(offsetof(MHINANAPELB, MNFCJNLHEJN) == 0x28, "MHINANAPELB.MNFCJNLHEJN offset mismatch");
static_assert(offsetof(MHINANAPELB, BHKEFIKOHFK) == 0x30, "MHINANAPELB.BHKEFIKOHFK offset mismatch");
static_assert(offsetof(MHINANAPELB, KLDCLEOAJFD) == 0x38, "MHINANAPELB.KLDCLEOAJFD offset mismatch");
static_assert(offsetof(MHINANAPELB, OANLEPICPEA) == 0x40, "MHINANAPELB.OANLEPICPEA offset mismatch");
static_assert(offsetof(MHINANAPELB, OKPKEHBENDC) == 0x48, "MHINANAPELB.OKPKEHBENDC offset mismatch");
static_assert(offsetof(MHINANAPELB, DKKNALIFGPM) == 0x50, "MHINANAPELB.DKKNALIFGPM offset mismatch");
static_assert(offsetof(MHINANAPELB, HFDEKKAIDBO) == 0x54, "MHINANAPELB.HFDEKKAIDBO offset mismatch");
static_assert(offsetof(MHINANAPELB, MLLHDIABIDD) == 0x58, "MHINANAPELB.MLLHDIABIDD offset mismatch");
static_assert(offsetof(MHINANAPELB, DHBFEJHFGAJ) == 0x60, "MHINANAPELB.DHBFEJHFGAJ offset mismatch");
static_assert(offsetof(MHINANAPELB, FONIBCIGOLE) == 0x64, "MHINANAPELB.FONIBCIGOLE offset mismatch");
static_assert(offsetof(MHINANAPELB, AHDAKOBKAIK) == 0x66, "MHINANAPELB.AHDAKOBKAIK offset mismatch");
static_assert(offsetof(MHINANAPELB, ADHEDCEKLDD) == 0x68, "MHINANAPELB.ADHEDCEKLDD offset mismatch");
static_assert(offsetof(MHINANAPELB, OCMBIIIDMLL) == 0x6C, "MHINANAPELB.OCMBIIIDMLL offset mismatch");
static_assert(offsetof(MHINANAPELB, LONFDBHBLHG) == 0x70, "MHINANAPELB.LONFDBHBLHG offset mismatch");
UNITYSDK_DIAG_POP
