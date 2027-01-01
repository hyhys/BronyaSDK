#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/no/NOOHPODHIAA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HFLFNIDJEBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAFDEC0)
#define HFLFNIDJEBH_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EAFDD30)
#define HFLFNIDJEBH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAFDDD0)

namespace offsets {
struct HFLFNIDJEBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45172u;
    static constexpr ::std::size_t kSize = 0x380u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMEILEPDKJB = 0x338u;
    static constexpr ::std::size_t kField_ACKDLFEPFMC = 0x340u;
    static constexpr ::std::size_t kField_EBJMNMCEGMA = 0x34Cu;
    static constexpr ::std::size_t kField_MFALMACPJPJ = 0x358u;
    static constexpr ::std::size_t kField_MHJFFHDKOMP = 0x35Cu;
    static constexpr ::std::size_t kField_DGIBAMJGDNE = 0x360u;
    static constexpr ::std::size_t kField_AAKPHPEPKCB = 0x361u;
    static constexpr ::std::size_t kField_LLNCMNLNFKL = 0x362u;
    static constexpr ::std::size_t kField_FPJEKELOBCH = 0x363u;
    static constexpr ::std::size_t kField_JPFABEJGBCB = 0x364u;
    static constexpr ::std::size_t kField_MGEOBDIMBPD = 0x368u;
    static constexpr ::std::size_t kField_BCJJEDCKHPN = 0x369u;
    static constexpr ::std::size_t kField_CALBFECHHOF = 0x36Cu;
    static constexpr ::std::size_t kField_IFHPLBMILIN = 0x378u;
    static constexpr ::std::size_t kField_DKIHCKOJMCH = 0x379u;
    static constexpr ::std::size_t kField_AFLPGJFHKPO = 0x37Au;
    static constexpr ::std::size_t kField_BLFCFLEPLJC = 0x37Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAFDEC0u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EAFDD30u;
    static constexpr int kSlot_OnAlloc = 8;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAFDDD0u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFLFNIDJEBH_TypeDefinitionIndex = 45172u;
#pragma pack(push, 1)
class HFLFNIDJEBH : public ::NOOHPODHIAA {
public:
    ::Il2CppObject* MMEILEPDKJB; // 0x338
    ::UnityEngine::Vector3 ACKDLFEPFMC; // 0x340
    ::UnityEngine::Vector3 EBJMNMCEGMA; // 0x34C
    ::System::Single MFALMACPJPJ; // 0x358
    ::System::Single MHJFFHDKOMP; // 0x35C
    ::System::Boolean DGIBAMJGDNE; // 0x360
    ::System::Boolean AAKPHPEPKCB; // 0x361
    ::System::Boolean LLNCMNLNFKL; // 0x362
    ::System::Boolean FPJEKELOBCH; // 0x363
    ::System::Int32 JPFABEJGBCB; // 0x364
    ::System::Boolean MGEOBDIMBPD; // 0x368
    ::System::Boolean BCJJEDCKHPN; // 0x369
    ::std::uint8_t _pad_0x36A[0x2];
    ::UnityEngine::Vector3 CALBFECHHOF; // 0x36C
    ::System::Boolean IFHPLBMILIN; // 0x378
    ::System::Boolean DKIHCKOJMCH; // 0x379
    ::System::Boolean AFLPGJFHKPO; // 0x37A
    ::System::Boolean BLFCFLEPLJC; // 0x37B
    ::std::uint8_t _tail_pad_0x37C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAFDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLFNIDJEBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLFNIDJEBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EAFDD30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLFNIDJEBH_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLFNIDJEBH_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAFDDD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLFNIDJEBH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLFNIDJEBH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFLFNIDJEBH) == 0x380, "HFLFNIDJEBH size mismatch");
static_assert(offsetof(HFLFNIDJEBH, MMEILEPDKJB) == 0x338, "HFLFNIDJEBH.MMEILEPDKJB offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, ACKDLFEPFMC) == 0x340, "HFLFNIDJEBH.ACKDLFEPFMC offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, EBJMNMCEGMA) == 0x34C, "HFLFNIDJEBH.EBJMNMCEGMA offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, MFALMACPJPJ) == 0x358, "HFLFNIDJEBH.MFALMACPJPJ offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, MHJFFHDKOMP) == 0x35C, "HFLFNIDJEBH.MHJFFHDKOMP offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, DGIBAMJGDNE) == 0x360, "HFLFNIDJEBH.DGIBAMJGDNE offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, AAKPHPEPKCB) == 0x361, "HFLFNIDJEBH.AAKPHPEPKCB offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, LLNCMNLNFKL) == 0x362, "HFLFNIDJEBH.LLNCMNLNFKL offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, FPJEKELOBCH) == 0x363, "HFLFNIDJEBH.FPJEKELOBCH offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, JPFABEJGBCB) == 0x364, "HFLFNIDJEBH.JPFABEJGBCB offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, MGEOBDIMBPD) == 0x368, "HFLFNIDJEBH.MGEOBDIMBPD offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, BCJJEDCKHPN) == 0x369, "HFLFNIDJEBH.BCJJEDCKHPN offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, CALBFECHHOF) == 0x36C, "HFLFNIDJEBH.CALBFECHHOF offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, IFHPLBMILIN) == 0x378, "HFLFNIDJEBH.IFHPLBMILIN offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, DKIHCKOJMCH) == 0x379, "HFLFNIDJEBH.DKIHCKOJMCH offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, AFLPGJFHKPO) == 0x37A, "HFLFNIDJEBH.AFLPGJFHKPO offset mismatch");
static_assert(offsetof(HFLFNIDJEBH, BLFCFLEPLJC) == 0x37B, "HFLFNIDJEBH.BLFCFLEPLJC offset mismatch");
UNITYSDK_DIAG_POP
