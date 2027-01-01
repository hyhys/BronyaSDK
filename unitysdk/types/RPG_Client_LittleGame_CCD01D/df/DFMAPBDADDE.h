#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dp/DPJMOAGICOB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DFMAPBDADDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5C300)
#define DFMAPBDADDE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA5BF00)
#define DFMAPBDADDE_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA5C050)
#define DFMAPBDADDE_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA5C0E0)
#define DFMAPBDADDE_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x1EA5C120)

namespace offsets {
struct DFMAPBDADDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43630u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAHLDFMIJFG = 0x10u;
    static constexpr ::std::size_t kField_IHGCGCKCAGH = 0x18u;
    static constexpr ::std::size_t kField_CDEEHGCEOKN = 0x20u;
    static constexpr ::std::size_t kField_CIMHBBGGADG = 0x28u;
    static constexpr ::std::size_t kField_CLOIOELOOFJ = 0x30u;
    static constexpr ::std::size_t kField_CLOEGAGOONL = 0x38u;
    static constexpr ::std::size_t kField_NIDFIGFJJLL = 0x40u;
    static constexpr ::std::size_t kField_HKNLMDCOCCF = 0x48u;
    static constexpr ::std::size_t kField_KIBGNCPDHLJ = 0x50u;
    static constexpr ::std::size_t kField_FCDAFMMLHEM = 0x78u;
    static constexpr ::std::size_t kField_CCBPFKBAFPN = 0x80u;
    static constexpr ::std::size_t kField_DAMGODKAAKO = 0x81u;
    static constexpr ::std::size_t kField_CHKMCEFAKHG = 0x82u;
    static constexpr ::std::size_t kField_IHJIDOPOABB = 0x83u;
    static constexpr ::std::size_t kField_LDDBFJDDNJO = 0x84u;
    static constexpr ::std::size_t kField_POHDKIIOAJB = 0x90u;
    static constexpr ::std::size_t kField_IOAMJMEEHMN = 0x9Cu;
    static constexpr ::std::size_t kField_KHOPAMJJINE = 0xA8u;
    static constexpr ::std::size_t kField_LIFNOFJAKCC = 0xB8u;
    static constexpr ::std::size_t kField_BMMEKMLPJNK = 0xB9u;
    static constexpr ::std::size_t kField_LBOEPCGMCJF = 0xBAu;
    static constexpr ::std::size_t kField_MGBDJNCJCOL = 0xBBu;
    static constexpr ::std::size_t kField_LBJPPLGGBNN = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5C300u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA5BF00u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EA5C050u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EA5C0E0u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x1EA5C120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFMAPBDADDE_TypeDefinitionIndex = 43630u;
#pragma pack(push, 1)
class DFMAPBDADDE : public ::Il2CppObject {
public:
    ::System::String* BAHLDFMIJFG; // 0x10
    ::Il2CppObject* IHGCGCKCAGH; // 0x18
    ::System::String* CDEEHGCEOKN; // 0x20
    ::UnityEngine::Transform* CIMHBBGGADG; // 0x28
    ::LJJLPCBDFAJ* CLOIOELOOFJ; // 0x30
    ::Il2CppObject* CLOEGAGOONL; // 0x38
    ::System::String* NIDFIGFJJLL; // 0x40
    ::UnityEngine::GameObject* HKNLMDCOCCF; // 0x48
    ::DPJMOAGICOB KIBGNCPDHLJ; // 0x50
    ::System::String* FCDAFMMLHEM; // 0x78
    ::System::Boolean CCBPFKBAFPN; // 0x80
    ::System::Boolean DAMGODKAAKO; // 0x81
    ::System::Boolean CHKMCEFAKHG; // 0x82
    ::System::Boolean IHJIDOPOABB; // 0x83
    ::UnityEngine::Vector3 LDDBFJDDNJO; // 0x84
    ::UnityEngine::Vector3 POHDKIIOAJB; // 0x90
    ::UnityEngine::Vector3 IOAMJMEEHMN; // 0x9C
    ::UnityEngine::Quaternion KHOPAMJJINE; // 0xA8
    ::System::Boolean LIFNOFJAKCC; // 0xB8
    ::System::Boolean BMMEKMLPJNK; // 0xB9
    ::System::Boolean LBOEPCGMCJF; // 0xBA
    ::System::Boolean MGBDJNCJCOL; // 0xBB
    ::UnityEngine::Vector3 LBJPPLGGBNN; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMAPBDADDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMAPBDADDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA5BF00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMAPBDADDE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMAPBDADDE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EA5C050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMAPBDADDE_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMAPBDADDE_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EA5C0E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMAPBDADDE_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMAPBDADDE_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::DFMAPBDADDE*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x1EA5C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::DFMAPBDADDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMAPBDADDE_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFMAPBDADDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMAPBDADDE_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFMAPBDADDE) == 0xC8, "DFMAPBDADDE size mismatch");
static_assert(offsetof(DFMAPBDADDE, BAHLDFMIJFG) == 0x10, "DFMAPBDADDE.BAHLDFMIJFG offset mismatch");
static_assert(offsetof(DFMAPBDADDE, IHGCGCKCAGH) == 0x18, "DFMAPBDADDE.IHGCGCKCAGH offset mismatch");
static_assert(offsetof(DFMAPBDADDE, CDEEHGCEOKN) == 0x20, "DFMAPBDADDE.CDEEHGCEOKN offset mismatch");
static_assert(offsetof(DFMAPBDADDE, CIMHBBGGADG) == 0x28, "DFMAPBDADDE.CIMHBBGGADG offset mismatch");
static_assert(offsetof(DFMAPBDADDE, CLOIOELOOFJ) == 0x30, "DFMAPBDADDE.CLOIOELOOFJ offset mismatch");
static_assert(offsetof(DFMAPBDADDE, CLOEGAGOONL) == 0x38, "DFMAPBDADDE.CLOEGAGOONL offset mismatch");
static_assert(offsetof(DFMAPBDADDE, NIDFIGFJJLL) == 0x40, "DFMAPBDADDE.NIDFIGFJJLL offset mismatch");
static_assert(offsetof(DFMAPBDADDE, HKNLMDCOCCF) == 0x48, "DFMAPBDADDE.HKNLMDCOCCF offset mismatch");
static_assert(offsetof(DFMAPBDADDE, KIBGNCPDHLJ) == 0x50, "DFMAPBDADDE.KIBGNCPDHLJ offset mismatch");
static_assert(offsetof(DFMAPBDADDE, FCDAFMMLHEM) == 0x78, "DFMAPBDADDE.FCDAFMMLHEM offset mismatch");
static_assert(offsetof(DFMAPBDADDE, CCBPFKBAFPN) == 0x80, "DFMAPBDADDE.CCBPFKBAFPN offset mismatch");
static_assert(offsetof(DFMAPBDADDE, DAMGODKAAKO) == 0x81, "DFMAPBDADDE.DAMGODKAAKO offset mismatch");
static_assert(offsetof(DFMAPBDADDE, CHKMCEFAKHG) == 0x82, "DFMAPBDADDE.CHKMCEFAKHG offset mismatch");
static_assert(offsetof(DFMAPBDADDE, IHJIDOPOABB) == 0x83, "DFMAPBDADDE.IHJIDOPOABB offset mismatch");
static_assert(offsetof(DFMAPBDADDE, LDDBFJDDNJO) == 0x84, "DFMAPBDADDE.LDDBFJDDNJO offset mismatch");
static_assert(offsetof(DFMAPBDADDE, POHDKIIOAJB) == 0x90, "DFMAPBDADDE.POHDKIIOAJB offset mismatch");
static_assert(offsetof(DFMAPBDADDE, IOAMJMEEHMN) == 0x9C, "DFMAPBDADDE.IOAMJMEEHMN offset mismatch");
static_assert(offsetof(DFMAPBDADDE, KHOPAMJJINE) == 0xA8, "DFMAPBDADDE.KHOPAMJJINE offset mismatch");
static_assert(offsetof(DFMAPBDADDE, LIFNOFJAKCC) == 0xB8, "DFMAPBDADDE.LIFNOFJAKCC offset mismatch");
static_assert(offsetof(DFMAPBDADDE, BMMEKMLPJNK) == 0xB9, "DFMAPBDADDE.BMMEKMLPJNK offset mismatch");
static_assert(offsetof(DFMAPBDADDE, LBOEPCGMCJF) == 0xBA, "DFMAPBDADDE.LBOEPCGMCJF offset mismatch");
static_assert(offsetof(DFMAPBDADDE, MGBDJNCJCOL) == 0xBB, "DFMAPBDADDE.MGBDJNCJCOL offset mismatch");
static_assert(offsetof(DFMAPBDADDE, LBJPPLGGBNN) == 0xBC, "DFMAPBDADDE.LBJPPLGGBNN offset mismatch");
UNITYSDK_DIAG_POP
