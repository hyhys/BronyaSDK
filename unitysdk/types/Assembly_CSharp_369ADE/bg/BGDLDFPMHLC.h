#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BGDLDFPMHLC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2101C0)
#define BGDLDFPMHLC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC210400)
#define BGDLDFPMHLC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC210610)
#define BGDLDFPMHLC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2107C0)
#define BGDLDFPMHLC_JGEOBLFJMKE_OFFSET UNITYSDK_OFFSET(0xC210AF0)
#define BGDLDFPMHLC_OHIOGJLIEFD_OFFSET UNITYSDK_OFFSET(0xC210D40)
#define BGDLDFPMHLC_GJFCEJJJFFK_OFFSET UNITYSDK_OFFSET(0xC211030)
#define BGDLDFPMHLC_MIKANICKFAP_OFFSET UNITYSDK_OFFSET(0xC211230)
#define BGDLDFPMHLC_TICK_OFFSET UNITYSDK_OFFSET(0xC2114F0)

namespace offsets {
struct BGDLDFPMHLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60464u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCAHIEKECBN = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_NDAOBOMHGDA = 0x28u;
    static constexpr ::std::size_t kField_BKCCIMBLMHN = 0x30u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x38u;
    static constexpr ::std::size_t kField_NLGPHOKCGAC = 0x40u;
    static constexpr ::std::size_t kField_MGFEGFCANBP = 0x48u;
    static constexpr ::std::size_t kField_NPNCKMIKGAK = 0x50u;
    static constexpr ::std::size_t kField_APMJOKCHJID = 0x51u;
    static constexpr ::std::size_t kField_JGLBOEPDEOB = 0x52u;
    static constexpr ::std::size_t kField_IPLEKIHBLHE = 0x53u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2101C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC210400u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC210610u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2107C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JGEOBLFJMKE = 0xC210AF0u;
    static constexpr ::std::uintptr_t kRva_OHIOGJLIEFD = 0xC210D40u;
    static constexpr ::std::uintptr_t kRva_GJFCEJJJFFK = 0xC211030u;
    static constexpr ::std::uintptr_t kRva_MIKANICKFAP = 0xC211230u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2114F0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGDLDFPMHLC_TypeDefinitionIndex = 60464u;
#pragma pack(push, 1)
class BGDLDFPMHLC : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* BCAHIEKECBN; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::KFELGAIGHAP* NDAOBOMHGDA; // 0x28
    ::KFELGAIGHAP* BKCCIMBLMHN; // 0x30
    ::RPG::GameCore::DronesPuzzleEventListener* IGHAHBNLIJA; // 0x38
    ::KFELGAIGHAP* NLGPHOKCGAC; // 0x40
    ::KFELGAIGHAP* MGFEGFCANBP; // 0x48
    ::System::Boolean NPNCKMIKGAK; // 0x50
    ::System::Boolean APMJOKCHJID; // 0x51
    ::System::Boolean JGLBOEPDEOB; // 0x52
    ::System::Boolean IPLEKIHBLHE; // 0x53
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DronesPuzzleEventListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2101C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DronesPuzzleEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDLDFPMHLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DronesPuzzleEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDLDFPMHLC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC210400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDLDFPMHLC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDLDFPMHLC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC210610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDLDFPMHLC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDLDFPMHLC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2107C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDLDFPMHLC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDLDFPMHLC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JGEOBLFJMKE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JGEOBLFJMKE { static constexpr ::std::uintptr_t rva = 0xC210AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEOBLFJMKE"; using Fn = Fn_JGEOBLFJMKE; };
    ::System::Void JGEOBLFJMKE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDLDFPMHLC_JGEOBLFJMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDLDFPMHLC_JGEOBLFJMKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHIOGJLIEFD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OHIOGJLIEFD { static constexpr ::std::uintptr_t rva = 0xC210D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHIOGJLIEFD"; using Fn = Fn_OHIOGJLIEFD; };
    ::System::Void OHIOGJLIEFD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDLDFPMHLC_OHIOGJLIEFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDLDFPMHLC_OHIOGJLIEFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJFCEJJJFFK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GJFCEJJJFFK { static constexpr ::std::uintptr_t rva = 0xC211030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJFCEJJJFFK"; using Fn = Fn_GJFCEJJJFFK; };
    ::System::Void GJFCEJJJFFK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDLDFPMHLC_GJFCEJJJFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDLDFPMHLC_GJFCEJJJFFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIKANICKFAP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MIKANICKFAP { static constexpr ::std::uintptr_t rva = 0xC211230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKANICKFAP"; using Fn = Fn_MIKANICKFAP; };
    ::System::Void MIKANICKFAP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDLDFPMHLC_MIKANICKFAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDLDFPMHLC_MIKANICKFAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2114F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDLDFPMHLC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDLDFPMHLC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGDLDFPMHLC) == 0x58, "BGDLDFPMHLC size mismatch");
static_assert(offsetof(BGDLDFPMHLC, BCAHIEKECBN) == 0x18, "BGDLDFPMHLC.BCAHIEKECBN offset mismatch");
static_assert(offsetof(BGDLDFPMHLC, EEFMDEHLLFI) == 0x20, "BGDLDFPMHLC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(BGDLDFPMHLC, NDAOBOMHGDA) == 0x28, "BGDLDFPMHLC.NDAOBOMHGDA offset mismatch");
static_assert(offsetof(BGDLDFPMHLC, BKCCIMBLMHN) == 0x30, "BGDLDFPMHLC.BKCCIMBLMHN offset mismatch");
static_assert(offsetof(BGDLDFPMHLC, IGHAHBNLIJA) == 0x38, "BGDLDFPMHLC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(BGDLDFPMHLC, NLGPHOKCGAC) == 0x40, "BGDLDFPMHLC.NLGPHOKCGAC offset mismatch");
static_assert(offsetof(BGDLDFPMHLC, MGFEGFCANBP) == 0x48, "BGDLDFPMHLC.MGFEGFCANBP offset mismatch");
static_assert(offsetof(BGDLDFPMHLC, NPNCKMIKGAK) == 0x50, "BGDLDFPMHLC.NPNCKMIKGAK offset mismatch");
static_assert(offsetof(BGDLDFPMHLC, APMJOKCHJID) == 0x51, "BGDLDFPMHLC.APMJOKCHJID offset mismatch");
static_assert(offsetof(BGDLDFPMHLC, JGLBOEPDEOB) == 0x52, "BGDLDFPMHLC.JGLBOEPDEOB offset mismatch");
static_assert(offsetof(BGDLDFPMHLC, IPLEKIHBLHE) == 0x53, "BGDLDFPMHLC.IPLEKIHBLHE offset mismatch");
UNITYSDK_DIAG_POP
