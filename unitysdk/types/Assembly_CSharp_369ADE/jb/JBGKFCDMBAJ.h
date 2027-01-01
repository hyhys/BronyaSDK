#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAOENPMCFON.h"

#define JBGKFCDMBAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7D650)
#define JBGKFCDMBAJ_MFFAANJABBI_OFFSET UNITYSDK_OFFSET(0xBF7C7B0)
#define JBGKFCDMBAJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF7CAE0)
#define JBGKFCDMBAJ_JGBFDBBNLAF_OFFSET UNITYSDK_OFFSET(0xBF7CC20)
#define JBGKFCDMBAJ_BEDJBAHNAEO_OFFSET UNITYSDK_OFFSET(0xBF7CC80)
#define JBGKFCDMBAJ_LJGLBCHPGAD_OFFSET UNITYSDK_OFFSET(0xBF7D360)
#define JBGKFCDMBAJ_CEDHDEKHHFD_OFFSET UNITYSDK_OFFSET(0xBF7D290)
#define JBGKFCDMBAJ_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xBF7CA60)
#define JBGKFCDMBAJ_IPAMHBBNLAF_OFFSET UNITYSDK_OFFSET(0xBF7D3D0)
#define JBGKFCDMBAJ_LOOKHHBPEPA_OFFSET UNITYSDK_OFFSET(0xBF7D4B0)
#define JBGKFCDMBAJ_KAJBAPMLIGF_OFFSET UNITYSDK_OFFSET(0xBF7D580)

namespace offsets {
struct JBGKFCDMBAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77576u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKMLCIAJNDG = 0x70u;
    static constexpr ::std::size_t kField_GOJHDLCPGFC = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7D650u;
    static constexpr ::std::uintptr_t kRva_MFFAANJABBI = 0xBF7C7B0u;
    static constexpr int kSlot_MFFAANJABBI = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF7CAE0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_JGBFDBBNLAF = 0xBF7CC20u;
    static constexpr int kSlot_JGBFDBBNLAF = 11;
    static constexpr ::std::uintptr_t kRva_BEDJBAHNAEO = 0xBF7CC80u;
    static constexpr ::std::uintptr_t kRva_LJGLBCHPGAD = 0xBF7D360u;
    static constexpr int kSlot_LJGLBCHPGAD = 12;
    static constexpr ::std::uintptr_t kRva_CEDHDEKHHFD = 0xBF7D290u;
    static constexpr int kSlot_CEDHDEKHHFD = 13;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xBF7CA60u;
    static constexpr ::std::uintptr_t kRva_IPAMHBBNLAF = 0xBF7D3D0u;
    static constexpr int kSlot_IPAMHBBNLAF = 14;
    static constexpr ::std::uintptr_t kRva_LOOKHHBPEPA = 0xBF7D4B0u;
    static constexpr int kSlot_LOOKHHBPEPA = 16;
    static constexpr ::std::uintptr_t kRva_KAJBAPMLIGF = 0xBF7D580u;
    static constexpr int kSlot_KAJBAPMLIGF = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBGKFCDMBAJ_TypeDefinitionIndex = 77576u;
#pragma pack(push, 1)
class JBGKFCDMBAJ : public ::DAOENPMCFON {
public:
    ::DAOENPMCFON* CKMLCIAJNDG; // 0x70
    ::System::Single GOJHDLCPGFC; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGKFCDMBAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGKFCDMBAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFFAANJABBI = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::ParkourSkillConfig*, const ::MethodInfo*);
    struct Hook_MFFAANJABBI { static constexpr ::std::uintptr_t rva = 0xBF7C7B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MFFAANJABBI"; using Fn = Fn_MFFAANJABBI; };
    ::System::Void MFFAANJABBI(::RPG::Client::ParkourGame::ParkourSkillConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGKFCDMBAJ_MFFAANJABBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::ParkourSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGKFCDMBAJ_MFFAANJABBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MFFAANJABBI(::RPG::Client::ParkourGame::ParkourSkillConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF7CAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGKFCDMBAJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGKFCDMBAJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JGBFDBBNLAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGBFDBBNLAF { static constexpr ::std::uintptr_t rva = 0xBF7CC20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JGBFDBBNLAF"; using Fn = Fn_JGBFDBBNLAF; };
    ::System::Void JGBFDBBNLAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGKFCDMBAJ_JGBFDBBNLAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGKFCDMBAJ_JGBFDBBNLAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JGBFDBBNLAF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_BEDJBAHNAEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEDJBAHNAEO { static constexpr ::std::uintptr_t rva = 0xBF7CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDJBAHNAEO"; using Fn = Fn_BEDJBAHNAEO; };
    ::System::Void BEDJBAHNAEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGKFCDMBAJ_BEDJBAHNAEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGKFCDMBAJ_BEDJBAHNAEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJGLBCHPGAD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LJGLBCHPGAD { static constexpr ::std::uintptr_t rva = 0xBF7D360u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LJGLBCHPGAD"; using Fn = Fn_LJGLBCHPGAD; };
    ::System::Void LJGLBCHPGAD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGKFCDMBAJ_LJGLBCHPGAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGKFCDMBAJ_LJGLBCHPGAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJGLBCHPGAD(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CEDHDEKHHFD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CEDHDEKHHFD { static constexpr ::std::uintptr_t rva = 0xBF7D290u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CEDHDEKHHFD"; using Fn = Fn_CEDHDEKHHFD; };
    ::System::UInt32 CEDHDEKHHFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGKFCDMBAJ_CEDHDEKHHFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGKFCDMBAJ_CEDHDEKHHFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_CEDHDEKHHFD() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_FMHKLHAKMKO = ::RPG::Client::ParkourGame::ParkourSkillConfig_Random* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xBF7CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::Client::ParkourGame::ParkourSkillConfig_Random* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGKFCDMBAJ_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::ParkourSkillConfig_Random* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGKFCDMBAJ_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPAMHBBNLAF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IPAMHBBNLAF { static constexpr ::std::uintptr_t rva = 0xBF7D3D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IPAMHBBNLAF"; using Fn = Fn_IPAMHBBNLAF; };
    ::Il2CppObject* IPAMHBBNLAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGKFCDMBAJ_IPAMHBBNLAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGKFCDMBAJ_IPAMHBBNLAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IPAMHBBNLAF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_LOOKHHBPEPA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LOOKHHBPEPA { static constexpr ::std::uintptr_t rva = 0xBF7D4B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "LOOKHHBPEPA"; using Fn = Fn_LOOKHHBPEPA; };
    ::System::Boolean LOOKHHBPEPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGKFCDMBAJ_LOOKHHBPEPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGKFCDMBAJ_LOOKHHBPEPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LOOKHHBPEPA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_KAJBAPMLIGF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAJBAPMLIGF { static constexpr ::std::uintptr_t rva = 0xBF7D580u; static constexpr int slot = 15; static constexpr ::std::string_view name = "KAJBAPMLIGF"; using Fn = Fn_KAJBAPMLIGF; };
    ::System::Boolean KAJBAPMLIGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGKFCDMBAJ_KAJBAPMLIGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGKFCDMBAJ_KAJBAPMLIGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAJBAPMLIGF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBGKFCDMBAJ) == 0x80, "JBGKFCDMBAJ size mismatch");
static_assert(offsetof(JBGKFCDMBAJ, CKMLCIAJNDG) == 0x70, "JBGKFCDMBAJ.CKMLCIAJNDG offset mismatch");
static_assert(offsetof(JBGKFCDMBAJ, GOJHDLCPGFC) == 0x78, "JBGKFCDMBAJ.GOJHDLCPGFC offset mismatch");
UNITYSDK_DIAG_POP
