#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKHEJKOOOKG.h"

#define CMOLDPAIOOK_CTOR_OFFSET UNITYSDK_OFFSET(0xEFE3D70)
#define CMOLDPAIOOK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEFE2330)
#define CMOLDPAIOOK_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xEFE24C0)
#define CMOLDPAIOOK_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xEFE2910)
#define CMOLDPAIOOK_DCOJNENPNND_OFFSET UNITYSDK_OFFSET(0xEFE2980)
#define CMOLDPAIOOK_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xEFE2CA0)
#define CMOLDPAIOOK_FNJCKCNKBKC_OFFSET UNITYSDK_OFFSET(0xEFE33A0)
#define CMOLDPAIOOK_LFIFIEGFMOM_OFFSET UNITYSDK_OFFSET(0xEFE36E0)
#define CMOLDPAIOOK_JDDGFPDDCNM_OFFSET UNITYSDK_OFFSET(0xEFE3810)
#define CMOLDPAIOOK_BGMDHDCODLO_OFFSET UNITYSDK_OFFSET(0xEFE39B0)
#define CMOLDPAIOOK_IJNHOFLNCFJ_OFFSET UNITYSDK_OFFSET(0xEFE3150)
#define CMOLDPAIOOK_IJPNMDFBMHB_OFFSET UNITYSDK_OFFSET(0xEFE2E70)
#define CMOLDPAIOOK_GIOANHJCKOG_OFFSET UNITYSDK_OFFSET(0xEFE3880)
#define CMOLDPAIOOK_BPMGPFLHPLC_OFFSET UNITYSDK_OFFSET(0xEFE3D30)

namespace offsets {
struct CMOLDPAIOOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80595u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFHIPNMAJCP = 0x18u;
    static constexpr ::std::size_t kField_NNGADLLPNNP = 0x20u;
    static constexpr ::std::size_t kField_ENPMNBGCEON = 0x28u;
    static constexpr ::std::size_t kField_NDNNOPMLHIN = 0x30u;
    static constexpr ::std::size_t kField_POPDKFFPMLB = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFE3D70u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEFE2330u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xEFE24C0u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xEFE2910u;
    static constexpr int kSlot_AHEEAFKFALM = 9;
    static constexpr ::std::uintptr_t kRva_DCOJNENPNND = 0xEFE2980u;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xEFE2CA0u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_FNJCKCNKBKC = 0xEFE33A0u;
    static constexpr int kSlot_FNJCKCNKBKC = 18;
    static constexpr ::std::uintptr_t kRva_LFIFIEGFMOM = 0xEFE36E0u;
    static constexpr int kSlot_LFIFIEGFMOM = 10;
    static constexpr ::std::uintptr_t kRva_JDDGFPDDCNM = 0xEFE3810u;
    static constexpr int kSlot_JDDGFPDDCNM = 14;
    static constexpr ::std::uintptr_t kRva_BGMDHDCODLO = 0xEFE39B0u;
    static constexpr ::std::uintptr_t kRva_IJNHOFLNCFJ = 0xEFE3150u;
    static constexpr ::std::uintptr_t kRva_IJPNMDFBMHB = 0xEFE2E70u;
    static constexpr ::std::uintptr_t kRva_GIOANHJCKOG = 0xEFE3880u;
    static constexpr ::std::uintptr_t kRva_BPMGPFLHPLC = 0xEFE3D30u;
    static constexpr int kSlot_BPMGPFLHPLC = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMOLDPAIOOK_TypeDefinitionIndex = 80595u;
#pragma pack(push, 1)
class CMOLDPAIOOK : public ::KKHEJKOOOKG {
public:
    ::System::String* DFHIPNMAJCP; // 0x18
    ::System::String* NNGADLLPNNP; // 0x20
    ::System::String* ENPMNBGCEON; // 0x28
    ::System::Single NDNNOPMLHIN; // 0x30
    ::System::Boolean POPDKFFPMLB; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFE3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEFE2330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::POHNBOACDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::POHNBOACDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xEFE24C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xEFE2910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DCOJNENPNND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCOJNENPNND { static constexpr ::std::uintptr_t rva = 0xEFE2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCOJNENPNND"; using Fn = Fn_DCOJNENPNND; };
    ::System::Void DCOJNENPNND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_DCOJNENPNND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_DCOJNENPNND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xEFE2CA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_FNJCKCNKBKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNJCKCNKBKC { static constexpr ::std::uintptr_t rva = 0xEFE33A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FNJCKCNKBKC"; using Fn = Fn_FNJCKCNKBKC; };
    ::System::Void FNJCKCNKBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_FNJCKCNKBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_FNJCKCNKBKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNJCKCNKBKC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_LFIFIEGFMOM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LFIFIEGFMOM { static constexpr ::std::uintptr_t rva = 0xEFE36E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LFIFIEGFMOM"; using Fn = Fn_LFIFIEGFMOM; };
    ::System::Void LFIFIEGFMOM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_LFIFIEGFMOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_LFIFIEGFMOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LFIFIEGFMOM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_JDDGFPDDCNM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JDDGFPDDCNM { static constexpr ::std::uintptr_t rva = 0xEFE3810u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JDDGFPDDCNM"; using Fn = Fn_JDDGFPDDCNM; };
    ::System::Void JDDGFPDDCNM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_JDDGFPDDCNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_JDDGFPDDCNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JDDGFPDDCNM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_BGMDHDCODLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGMDHDCODLO { static constexpr ::std::uintptr_t rva = 0xEFE39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGMDHDCODLO"; using Fn = Fn_BGMDHDCODLO; };
    ::System::Void BGMDHDCODLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_BGMDHDCODLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_BGMDHDCODLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJNHOFLNCFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJNHOFLNCFJ { static constexpr ::std::uintptr_t rva = 0xEFE3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJNHOFLNCFJ"; using Fn = Fn_IJNHOFLNCFJ; };
    ::System::Void IJNHOFLNCFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_IJNHOFLNCFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_IJNHOFLNCFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJPNMDFBMHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJPNMDFBMHB { static constexpr ::std::uintptr_t rva = 0xEFE2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJPNMDFBMHB"; using Fn = Fn_IJPNMDFBMHB; };
    ::System::Boolean IJPNMDFBMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_IJPNMDFBMHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_IJPNMDFBMHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIOANHJCKOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIOANHJCKOG { static constexpr ::std::uintptr_t rva = 0xEFE3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIOANHJCKOG"; using Fn = Fn_GIOANHJCKOG; };
    ::System::Void GIOANHJCKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_GIOANHJCKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_GIOANHJCKOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPMGPFLHPLC = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BPMGPFLHPLC { static constexpr ::std::uintptr_t rva = 0xEFE3D30u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BPMGPFLHPLC"; using Fn = Fn_BPMGPFLHPLC; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState BPMGPFLHPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOLDPAIOOK_BPMGPFLHPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOLDPAIOOK_BPMGPFLHPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PropMoveState CallVirtual_BPMGPFLHPLC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PropMoveState>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMOLDPAIOOK) == 0x38, "CMOLDPAIOOK size mismatch");
static_assert(offsetof(CMOLDPAIOOK, DFHIPNMAJCP) == 0x18, "CMOLDPAIOOK.DFHIPNMAJCP offset mismatch");
static_assert(offsetof(CMOLDPAIOOK, NNGADLLPNNP) == 0x20, "CMOLDPAIOOK.NNGADLLPNNP offset mismatch");
static_assert(offsetof(CMOLDPAIOOK, ENPMNBGCEON) == 0x28, "CMOLDPAIOOK.ENPMNBGCEON offset mismatch");
static_assert(offsetof(CMOLDPAIOOK, NDNNOPMLHIN) == 0x30, "CMOLDPAIOOK.NDNNOPMLHIN offset mismatch");
static_assert(offsetof(CMOLDPAIOOK, POPDKFFPMLB) == 0x34, "CMOLDPAIOOK.POPDKFFPMLB offset mismatch");
UNITYSDK_DIAG_POP
