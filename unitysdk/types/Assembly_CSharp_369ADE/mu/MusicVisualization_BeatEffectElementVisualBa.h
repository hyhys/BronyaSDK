#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xED29570)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_IDFFFGNPGAL_OFFSET UNITYSDK_OFFSET(0xED222C0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_CGBBOCEHFPA_OFFSET UNITYSDK_OFFSET(0xED23DB0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_GIMEOHKFFGM_OFFSET UNITYSDK_OFFSET(0xED24160)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_GBOMPLBHBKA_OFFSET UNITYSDK_OFFSET(0xED24270)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_DLBGNHCGEGE_OFFSET UNITYSDK_OFFSET(0xED235D0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_BMEBKAFGDPM_OFFSET UNITYSDK_OFFSET(0xED24490)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_PHOLFNAPFOA_OFFSET UNITYSDK_OFFSET(0xED22990)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_IIFINLJFDEB_OFFSET UNITYSDK_OFFSET(0xED22B60)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_KFDMIOANNDO_OFFSET UNITYSDK_OFFSET(0xED2D1E0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_KFDMIOANNDO_OFFSET_2 UNITYSDK_OFFSET(0xED2D230)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_BKJDCCCHOOB_OFFSET UNITYSDK_OFFSET(0xED2D280)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_PCLNHKECPDE_OFFSET UNITYSDK_OFFSET(0xED2D2D0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_BPEGPGNCAHI_OFFSET UNITYSDK_OFFSET(0xED2D320)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_ECKJAKPNDDE_OFFSET UNITYSDK_OFFSET(0xED2D370)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_HGPDJBBICOA_OFFSET UNITYSDK_OFFSET(0xED2D3B0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_OFDGCLLJNOG_OFFSET UNITYSDK_OFFSET(0xED2CF90)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xED2CF10)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementVisualBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74016u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerGO = 0x10u;
    static constexpr ::std::size_t kField_m_ChildGOList0 = 0x18u;
    static constexpr ::std::size_t kField_m_ChildGOList1 = 0x20u;
    static constexpr ::std::size_t kField_m_IsBaseInit = 0x28u;
    static constexpr ::std::size_t kField_m_DirectSetPolymerNode = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED29570u;
    static constexpr ::std::uintptr_t kRva_IDFFFGNPGAL = 0xED222C0u;
    static constexpr ::std::uintptr_t kRva_CGBBOCEHFPA = 0xED23DB0u;
    static constexpr ::std::uintptr_t kRva_GIMEOHKFFGM = 0xED24160u;
    static constexpr ::std::uintptr_t kRva_GBOMPLBHBKA = 0xED24270u;
    static constexpr ::std::uintptr_t kRva_DLBGNHCGEGE = 0xED235D0u;
    static constexpr ::std::uintptr_t kRva_BMEBKAFGDPM = 0xED24490u;
    static constexpr ::std::uintptr_t kRva_PHOLFNAPFOA = 0xED22990u;
    static constexpr ::std::uintptr_t kRva_IIFINLJFDEB = 0xED22B60u;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO = 0xED2D1E0u;
    static constexpr int kSlot_KFDMIOANNDO = 4;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO_2 = 0xED2D230u;
    static constexpr int kSlot_KFDMIOANNDO_2 = 5;
    static constexpr ::std::uintptr_t kRva_BKJDCCCHOOB = 0xED2D280u;
    static constexpr int kSlot_BKJDCCCHOOB = 6;
    static constexpr ::std::uintptr_t kRva_PCLNHKECPDE = 0xED2D2D0u;
    static constexpr int kSlot_PCLNHKECPDE = 7;
    static constexpr ::std::uintptr_t kRva_BPEGPGNCAHI = 0xED2D320u;
    static constexpr int kSlot_BPEGPGNCAHI = 8;
    static constexpr ::std::uintptr_t kRva_ECKJAKPNDDE = 0xED2D370u;
    static constexpr int kSlot_ECKJAKPNDDE = 9;
    static constexpr ::std::uintptr_t kRva_HGPDJBBICOA = 0xED2D3B0u;
    static constexpr int kSlot_HGPDJBBICOA = 10;
    static constexpr ::std::uintptr_t kRva_OFDGCLLJNOG = 0xED2CF90u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xED2CF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_BeatEffectElementVisualBase_TypeDefinitionIndex = 74016u;
#pragma pack(push, 1)
class MusicVisualization_BeatEffectElementVisualBase : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* m_OwnerGO; // 0x10
    ::Il2CppList<::UnityEngine::GameObject*>* m_ChildGOList0; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* m_ChildGOList1; // 0x20
    ::System::Boolean m_IsBaseInit; // 0x28
    ::System::Boolean m_DirectSetPolymerNode; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED29570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDFFFGNPGAL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IDFFFGNPGAL { static constexpr ::std::uintptr_t rva = 0xED222C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDFFFGNPGAL"; using Fn = Fn_IDFFFGNPGAL; };
    ::System::Void IDFFFGNPGAL(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_IDFFFGNPGAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_IDFFFGNPGAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CGBBOCEHFPA = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_CGBBOCEHFPA { static constexpr ::std::uintptr_t rva = 0xED23DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGBBOCEHFPA"; using Fn = Fn_CGBBOCEHFPA; };
    ::System::Void CGBBOCEHFPA(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_CGBBOCEHFPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_CGBBOCEHFPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIMEOHKFFGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIMEOHKFFGM { static constexpr ::std::uintptr_t rva = 0xED24160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIMEOHKFFGM"; using Fn = Fn_GIMEOHKFFGM; };
    ::System::Void GIMEOHKFFGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_GIMEOHKFFGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_GIMEOHKFFGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBOMPLBHBKA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GBOMPLBHBKA { static constexpr ::std::uintptr_t rva = 0xED24270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOMPLBHBKA"; using Fn = Fn_GBOMPLBHBKA; };
    ::System::Void GBOMPLBHBKA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_GBOMPLBHBKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_GBOMPLBHBKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLBGNHCGEGE = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_DLBGNHCGEGE { static constexpr ::std::uintptr_t rva = 0xED235D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBGNHCGEGE"; using Fn = Fn_DLBGNHCGEGE; };
    ::System::Void DLBGNHCGEGE(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_DLBGNHCGEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_DLBGNHCGEGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMEBKAFGDPM = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BMEBKAFGDPM { static constexpr ::std::uintptr_t rva = 0xED24490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEBKAFGDPM"; using Fn = Fn_BMEBKAFGDPM; };
    ::System::Void BMEBKAFGDPM(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_BMEBKAFGDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_BMEBKAFGDPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHOLFNAPFOA = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PHOLFNAPFOA { static constexpr ::std::uintptr_t rva = 0xED22990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHOLFNAPFOA"; using Fn = Fn_PHOLFNAPFOA; };
    ::System::Void PHOLFNAPFOA(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_PHOLFNAPFOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_PHOLFNAPFOA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IIFINLJFDEB = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IIFINLJFDEB { static constexpr ::std::uintptr_t rva = 0xED22B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINLJFDEB"; using Fn = Fn_IIFINLJFDEB; };
    ::System::Void IIFINLJFDEB(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_IIFINLJFDEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_IIFINLJFDEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFDMIOANNDO = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO { static constexpr ::std::uintptr_t rva = 0xED2D1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO; };
    ::System::Void KFDMIOANNDO(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_KFDMIOANNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_KFDMIOANNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO(::BOMMJNIPOLG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KFDMIOANNDO_2 = ::System::Void (*)(void*, ::BOMMJNIPOLG*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO_2 { static constexpr ::std::uintptr_t rva = 0xED2D230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO_2; };
    ::System::Void KFDMIOANNDO_2(::BOMMJNIPOLG* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_KFDMIOANNDO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_KFDMIOANNDO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO_2(::BOMMJNIPOLG* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_BKJDCCCHOOB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BKJDCCCHOOB { static constexpr ::std::uintptr_t rva = 0xED2D280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BKJDCCCHOOB"; using Fn = Fn_BKJDCCCHOOB; };
    ::System::Void BKJDCCCHOOB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_BKJDCCCHOOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_BKJDCCCHOOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKJDCCCHOOB(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PCLNHKECPDE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PCLNHKECPDE { static constexpr ::std::uintptr_t rva = 0xED2D2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PCLNHKECPDE"; using Fn = Fn_PCLNHKECPDE; };
    ::System::Void PCLNHKECPDE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_PCLNHKECPDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_PCLNHKECPDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PCLNHKECPDE(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_BPEGPGNCAHI = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_BPEGPGNCAHI { static constexpr ::std::uintptr_t rva = 0xED2D320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BPEGPGNCAHI"; using Fn = Fn_BPEGPGNCAHI; };
    ::System::Void BPEGPGNCAHI(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_BPEGPGNCAHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_BPEGPGNCAHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BPEGPGNCAHI(::BOMMJNIPOLG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ECKJAKPNDDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECKJAKPNDDE { static constexpr ::std::uintptr_t rva = 0xED2D370u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ECKJAKPNDDE"; using Fn = Fn_ECKJAKPNDDE; };
    ::System::Void ECKJAKPNDDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_ECKJAKPNDDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_ECKJAKPNDDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECKJAKPNDDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HGPDJBBICOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGPDJBBICOA { static constexpr ::std::uintptr_t rva = 0xED2D3B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HGPDJBBICOA"; using Fn = Fn_HGPDJBBICOA; };
    ::System::Void HGPDJBBICOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_HGPDJBBICOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_HGPDJBBICOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HGPDJBBICOA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OFDGCLLJNOG = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OFDGCLLJNOG { static constexpr ::std::uintptr_t rva = 0xED2CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFDGCLLJNOG"; using Fn = Fn_OFDGCLLJNOG; };
    ::System::Void OFDGCLLJNOG(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_OFDGCLLJNOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_OFDGCLLJNOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xED2CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTVISUALBASE_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_BeatEffectElementVisualBase) == 0x30, "MusicVisualization_BeatEffectElementVisualBase size mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementVisualBase, m_OwnerGO) == 0x10, "MusicVisualization_BeatEffectElementVisualBase.m_OwnerGO offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementVisualBase, m_ChildGOList0) == 0x18, "MusicVisualization_BeatEffectElementVisualBase.m_ChildGOList0 offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementVisualBase, m_ChildGOList1) == 0x20, "MusicVisualization_BeatEffectElementVisualBase.m_ChildGOList1 offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementVisualBase, m_IsBaseInit) == 0x28, "MusicVisualization_BeatEffectElementVisualBase.m_IsBaseInit offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementVisualBase, m_DirectSetPolymerNode) == 0x29, "MusicVisualization_BeatEffectElementVisualBase.m_DirectSetPolymerNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
