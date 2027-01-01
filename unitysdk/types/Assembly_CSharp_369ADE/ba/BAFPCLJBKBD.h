#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BAFPCLJBKBD_CTOR_OFFSET UNITYSDK_OFFSET(0x17943E00)
#define BAFPCLJBKBD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17943F20)
#define BAFPCLJBKBD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17944730)
#define BAFPCLJBKBD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17944850)
#define BAFPCLJBKBD_TICK_OFFSET UNITYSDK_OFFSET(0x179448A0)
#define BAFPCLJBKBD_CFDKGOMFNGA_OFFSET UNITYSDK_OFFSET(0x179447A0)
#define BAFPCLJBKBD_HOODGGALJEL_OFFSET UNITYSDK_OFFSET(0x17944950)
#define BAFPCLJBKBD_LJKLOKHHIEC_OFFSET UNITYSDK_OFFSET(0x179440E0)
#define BAFPCLJBKBD_GHCLHCKMGMB_OFFSET UNITYSDK_OFFSET(0x17944FA0)
#define BAFPCLJBKBD_OCNEKGGOIMG_OFFSET UNITYSDK_OFFSET(0x179450B0)
#define BAFPCLJBKBD_PIMHFOAHCPI_OFFSET UNITYSDK_OFFSET(0x179452D0)
#define BAFPCLJBKBD_JKJLEKGNAEP_OFFSET UNITYSDK_OFFSET(0x17945360)
#define BAFPCLJBKBD_GMFIDMIBPPB_OFFSET UNITYSDK_OFFSET(0x17945610)
#define BAFPCLJBKBD_JGNNJKICJGF_OFFSET UNITYSDK_OFFSET(0x17945700)
#define BAFPCLJBKBD_GODLOBCCAIO_OFFSET UNITYSDK_OFFSET(0x17945990)
#define BAFPCLJBKBD_KIGKKADGFCC_OFFSET UNITYSDK_OFFSET(0x17945C00)
#define BAFPCLJBKBD_MMDMMMCFHGO_OFFSET UNITYSDK_OFFSET(0x17945D40)
#define BAFPCLJBKBD_OFDDFDGKNPJ_OFFSET UNITYSDK_OFFSET(0x17945FA0)
#define BAFPCLJBKBD_DNCFBGANPCD_OFFSET UNITYSDK_OFFSET(0x17945030)
#define BAFPCLJBKBD_KHGDMEBPDAP_OFFSET UNITYSDK_OFFSET(0x17943E40)
#define BAFPCLJBKBD_DFOKFDBMEEO_OFFSET UNITYSDK_OFFSET(0x17944000)
#define BAFPCLJBKBD_JADOJOOOJNB_OFFSET UNITYSDK_OFFSET(0x17946190)
#define BAFPCLJBKBD_MGHBLMNCEMG_OFFSET UNITYSDK_OFFSET(0x179462E0)

namespace offsets {
struct BAFPCLJBKBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58143u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICJPFMNDDDK = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_ELNOBPACDPI = 0x30u;
    static constexpr ::std::size_t kField_EELKHMGNMNB = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17943E00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17943F20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17944730u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17944850u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x179448A0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CFDKGOMFNGA = 0x179447A0u;
    static constexpr ::std::uintptr_t kRva_HOODGGALJEL = 0x17944950u;
    static constexpr ::std::uintptr_t kRva_LJKLOKHHIEC = 0x179440E0u;
    static constexpr ::std::uintptr_t kRva_GHCLHCKMGMB = 0x17944FA0u;
    static constexpr ::std::uintptr_t kRva_OCNEKGGOIMG = 0x179450B0u;
    static constexpr ::std::uintptr_t kRva_PIMHFOAHCPI = 0x179452D0u;
    static constexpr ::std::uintptr_t kRva_JKJLEKGNAEP = 0x17945360u;
    static constexpr ::std::uintptr_t kRva_GMFIDMIBPPB = 0x17945610u;
    static constexpr ::std::uintptr_t kRva_JGNNJKICJGF = 0x17945700u;
    static constexpr ::std::uintptr_t kRva_GODLOBCCAIO = 0x17945990u;
    static constexpr ::std::uintptr_t kRva_KIGKKADGFCC = 0x17945C00u;
    static constexpr ::std::uintptr_t kRva_MMDMMMCFHGO = 0x17945D40u;
    static constexpr ::std::uintptr_t kRva_OFDDFDGKNPJ = 0x17945FA0u;
    static constexpr ::std::uintptr_t kRva_DNCFBGANPCD = 0x17945030u;
    static constexpr ::std::uintptr_t kRva_KHGDMEBPDAP = 0x17943E40u;
    static constexpr ::std::uintptr_t kRva_DFOKFDBMEEO = 0x17944000u;
    static constexpr ::std::uintptr_t kRva_JADOJOOOJNB = 0x17946190u;
    static constexpr ::std::uintptr_t kRva_MGHBLMNCEMG = 0x179462E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAFPCLJBKBD_TypeDefinitionIndex = 58143u;
#pragma pack(push, 1)
class BAFPCLJBKBD : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* ICJPFMNDDDK; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::WaitPerformanceCondition* OFKGLJOAMLD; // 0x28
    ::System::Boolean ELNOBPACDPI; // 0x30
    ::System::Boolean EELKHMGNMNB; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPerformanceCondition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17943E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitPerformanceCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPerformanceCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17943F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17944730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17944850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x179448A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CFDKGOMFNGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFDKGOMFNGA { static constexpr ::std::uintptr_t rva = 0x179447A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDKGOMFNGA"; using Fn = Fn_CFDKGOMFNGA; };
    ::System::Void CFDKGOMFNGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_CFDKGOMFNGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_CFDKGOMFNGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOODGGALJEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOODGGALJEL { static constexpr ::std::uintptr_t rva = 0x17944950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOODGGALJEL"; using Fn = Fn_HOODGGALJEL; };
    ::System::Void HOODGGALJEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_HOODGGALJEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_HOODGGALJEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJKLOKHHIEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJKLOKHHIEC { static constexpr ::std::uintptr_t rva = 0x179440E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKLOKHHIEC"; using Fn = Fn_LJKLOKHHIEC; };
    ::System::Void LJKLOKHHIEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_LJKLOKHHIEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_LJKLOKHHIEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHCLHCKMGMB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GHCLHCKMGMB { static constexpr ::std::uintptr_t rva = 0x17944FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCLHCKMGMB"; using Fn = Fn_GHCLHCKMGMB; };
    ::System::Void GHCLHCKMGMB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_GHCLHCKMGMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_GHCLHCKMGMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCNEKGGOIMG = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OCNEKGGOIMG { static constexpr ::std::uintptr_t rva = 0x179450B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNEKGGOIMG"; using Fn = Fn_OCNEKGGOIMG; };
    ::System::Void OCNEKGGOIMG(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_OCNEKGGOIMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_OCNEKGGOIMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIMHFOAHCPI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_PIMHFOAHCPI { static constexpr ::std::uintptr_t rva = 0x179452D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIMHFOAHCPI"; using Fn = Fn_PIMHFOAHCPI; };
    ::System::Void PIMHFOAHCPI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_PIMHFOAHCPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_PIMHFOAHCPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKJLEKGNAEP = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_JKJLEKGNAEP { static constexpr ::std::uintptr_t rva = 0x17945360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJLEKGNAEP"; using Fn = Fn_JKJLEKGNAEP; };
    ::System::Void JKJLEKGNAEP(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_JKJLEKGNAEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_JKJLEKGNAEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMFIDMIBPPB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GMFIDMIBPPB { static constexpr ::std::uintptr_t rva = 0x17945610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFIDMIBPPB"; using Fn = Fn_GMFIDMIBPPB; };
    ::System::Void GMFIDMIBPPB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_GMFIDMIBPPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_GMFIDMIBPPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGNNJKICJGF = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_JGNNJKICJGF { static constexpr ::std::uintptr_t rva = 0x17945700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGNNJKICJGF"; using Fn = Fn_JGNNJKICJGF; };
    ::System::Void JGNNJKICJGF(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_JGNNJKICJGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_JGNNJKICJGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GODLOBCCAIO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GODLOBCCAIO { static constexpr ::std::uintptr_t rva = 0x17945990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODLOBCCAIO"; using Fn = Fn_GODLOBCCAIO; };
    ::System::Void GODLOBCCAIO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_GODLOBCCAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_GODLOBCCAIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIGKKADGFCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KIGKKADGFCC { static constexpr ::std::uintptr_t rva = 0x17945C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGKKADGFCC"; using Fn = Fn_KIGKKADGFCC; };
    ::System::Void KIGKKADGFCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_KIGKKADGFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_KIGKKADGFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMDMMMCFHGO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_MMDMMMCFHGO { static constexpr ::std::uintptr_t rva = 0x17945D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDMMMCFHGO"; using Fn = Fn_MMDMMMCFHGO; };
    ::System::Void MMDMMMCFHGO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_MMDMMMCFHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_MMDMMMCFHGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFDDFDGKNPJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OFDDFDGKNPJ { static constexpr ::std::uintptr_t rva = 0x17945FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFDDFDGKNPJ"; using Fn = Fn_OFDDFDGKNPJ; };
    ::System::Void OFDDFDGKNPJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_OFDDFDGKNPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_OFDDFDGKNPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNCFBGANPCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNCFBGANPCD { static constexpr ::std::uintptr_t rva = 0x17945030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCFBGANPCD"; using Fn = Fn_DNCFBGANPCD; };
    ::System::Void DNCFBGANPCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_DNCFBGANPCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_DNCFBGANPCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGDMEBPDAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGDMEBPDAP { static constexpr ::std::uintptr_t rva = 0x17943E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGDMEBPDAP"; using Fn = Fn_KHGDMEBPDAP; };
    ::System::Void KHGDMEBPDAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_KHGDMEBPDAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_KHGDMEBPDAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFOKFDBMEEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFOKFDBMEEO { static constexpr ::std::uintptr_t rva = 0x17944000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFOKFDBMEEO"; using Fn = Fn_DFOKFDBMEEO; };
    ::System::Void DFOKFDBMEEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_DFOKFDBMEEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_DFOKFDBMEEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JADOJOOOJNB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_JADOJOOOJNB { static constexpr ::std::uintptr_t rva = 0x17946190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JADOJOOOJNB"; using Fn = Fn_JADOJOOOJNB; };
    ::System::Void JADOJOOOJNB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_JADOJOOOJNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_JADOJOOOJNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGHBLMNCEMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGHBLMNCEMG { static constexpr ::std::uintptr_t rva = 0x179462E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGHBLMNCEMG"; using Fn = Fn_MGHBLMNCEMG; };
    ::System::Void MGHBLMNCEMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFPCLJBKBD_MGHBLMNCEMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFPCLJBKBD_MGHBLMNCEMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAFPCLJBKBD) == 0x38, "BAFPCLJBKBD size mismatch");
static_assert(offsetof(BAFPCLJBKBD, ICJPFMNDDDK) == 0x18, "BAFPCLJBKBD.ICJPFMNDDDK offset mismatch");
static_assert(offsetof(BAFPCLJBKBD, DDDNLILNMKA) == 0x20, "BAFPCLJBKBD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BAFPCLJBKBD, OFKGLJOAMLD) == 0x28, "BAFPCLJBKBD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BAFPCLJBKBD, ELNOBPACDPI) == 0x30, "BAFPCLJBKBD.ELNOBPACDPI offset mismatch");
static_assert(offsetof(BAFPCLJBKBD, EELKHMGNMNB) == 0x31, "BAFPCLJBKBD.EELKHMGNMNB offset mismatch");
UNITYSDK_DIAG_POP
