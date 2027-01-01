#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertGamePhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dp/DPFEPCCHCND.h"

#define HLDFALLAPPH_CTOR_OFFSET UNITYSDK_OFFSET(0x17833470)
#define HLDFALLAPPH_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x178331C0)
#define HLDFALLAPPH_SET_PHASE_OFFSET UNITYSDK_OFFSET(0x178331D0)
#define HLDFALLAPPH_GET_CURRENTTOAST_OFFSET UNITYSDK_OFFSET(0x178331E0)
#define HLDFALLAPPH_SET_CURRENTTOAST_OFFSET UNITYSDK_OFFSET(0x17833200)
#define HLDFALLAPPH_GET_ISDEVICEAUTOMATIONSUSPENDED_OFFSET UNITYSDK_OFFSET(0x17833210)
#define HLDFALLAPPH_SET_ISDEVICEAUTOMATIONSUSPENDED_OFFSET UNITYSDK_OFFSET(0x17833220)
#define HLDFALLAPPH_GET_ISINPUTBLOCKED_OFFSET UNITYSDK_OFFSET(0x17833230)
#define HLDFALLAPPH_SET_ISINPUTBLOCKED_OFFSET UNITYSDK_OFFSET(0x17833240)
#define HLDFALLAPPH_PNNIIBFEKBK_OFFSET UNITYSDK_OFFSET(0x17833250)
#define HLDFALLAPPH_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x178332C0)
#define HLDFALLAPPH_PKLJJDCDPHB_OFFSET UNITYSDK_OFFSET(0x17833320)
#define HLDFALLAPPH_CBCAJPFIKKH_OFFSET UNITYSDK_OFFSET(0x17833380)
#define HLDFALLAPPH_JCHFPJLJNEK_OFFSET UNITYSDK_OFFSET(0x178333D0)
#define HLDFALLAPPH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17833420)

namespace offsets {
struct HLDFALLAPPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81480u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDeviceAutomationSuspended_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsInputBlocked_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_Phase_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurrentToast_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17833470u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0x178331C0u;
    static constexpr ::std::uintptr_t kRva_set_Phase = 0x178331D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentToast = 0x178331E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentToast = 0x17833200u;
    static constexpr ::std::uintptr_t kRva_get_IsDeviceAutomationSuspended = 0x17833210u;
    static constexpr ::std::uintptr_t kRva_set_IsDeviceAutomationSuspended = 0x17833220u;
    static constexpr ::std::uintptr_t kRva_get_IsInputBlocked = 0x17833230u;
    static constexpr ::std::uintptr_t kRva_set_IsInputBlocked = 0x17833240u;
    static constexpr ::std::uintptr_t kRva_PNNIIBFEKBK = 0x17833250u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x178332C0u;
    static constexpr ::std::uintptr_t kRva_PKLJJDCDPHB = 0x17833320u;
    static constexpr ::std::uintptr_t kRva_CBCAJPFIKKH = 0x17833380u;
    static constexpr ::std::uintptr_t kRva_JCHFPJLJNEK = 0x178333D0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17833420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLDFALLAPPH_TypeDefinitionIndex = 81480u;
#pragma pack(push, 1)
class HLDFALLAPPH : public ::Il2CppObject {
public:
    ::System::Boolean m_IsDeviceAutomationSuspended_k_u_BackingField; // 0x10
    ::System::Boolean m_IsInputBlocked_k_u_BackingField; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase m_Phase_k_u_BackingField; // 0x14
    ::std::uint8_t m_CurrentToast_k_u_BackingField[0xC]; // 0x18 (opaque: System.Nullable<DPFEPCCHCND>)
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17833470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Phase = ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0x178331C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Phase = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*);
    struct Hook_set_Phase { static constexpr ::std::uintptr_t rva = 0x178331D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Phase"; using Fn = Fn_set_Phase; };
    ::System::Void set_Phase(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_SET_PHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_SET_PHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentToast = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentToast { static constexpr ::std::uintptr_t rva = 0x178331E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentToast"; using Fn = Fn_get_CurrentToast; };
    ::Il2CppObject* get_CurrentToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_GET_CURRENTTOAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_GET_CURRENTTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentToast = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentToast { static constexpr ::std::uintptr_t rva = 0x17833200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentToast"; using Fn = Fn_set_CurrentToast; };
    ::System::Void set_CurrentToast(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_SET_CURRENTTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_SET_CURRENTTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDeviceAutomationSuspended = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeviceAutomationSuspended { static constexpr ::std::uintptr_t rva = 0x17833210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeviceAutomationSuspended"; using Fn = Fn_get_IsDeviceAutomationSuspended; };
    ::System::Boolean get_IsDeviceAutomationSuspended(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_GET_ISDEVICEAUTOMATIONSUSPENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_GET_ISDEVICEAUTOMATIONSUSPENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDeviceAutomationSuspended = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDeviceAutomationSuspended { static constexpr ::std::uintptr_t rva = 0x17833220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDeviceAutomationSuspended"; using Fn = Fn_set_IsDeviceAutomationSuspended; };
    ::System::Void set_IsDeviceAutomationSuspended(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_SET_ISDEVICEAUTOMATIONSUSPENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_SET_ISDEVICEAUTOMATIONSUSPENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInputBlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInputBlocked { static constexpr ::std::uintptr_t rva = 0x17833230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInputBlocked"; using Fn = Fn_get_IsInputBlocked; };
    ::System::Boolean get_IsInputBlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_GET_ISINPUTBLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_GET_ISINPUTBLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInputBlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInputBlocked { static constexpr ::std::uintptr_t rva = 0x17833240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInputBlocked"; using Fn = Fn_set_IsInputBlocked; };
    ::System::Void set_IsInputBlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_SET_ISINPUTBLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_SET_ISINPUTBLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNNIIBFEKBK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNNIIBFEKBK { static constexpr ::std::uintptr_t rva = 0x17833250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNNIIBFEKBK"; using Fn = Fn_PNNIIBFEKBK; };
    ::System::Boolean PNNIIBFEKBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_PNNIIBFEKBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_PNNIIBFEKBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x178332C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKLJJDCDPHB = ::System::Void (*)(void*, ::DPFEPCCHCND, const ::MethodInfo*);
    struct Hook_PKLJJDCDPHB { static constexpr ::std::uintptr_t rva = 0x17833320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLJJDCDPHB"; using Fn = Fn_PKLJJDCDPHB; };
    ::System::Void PKLJJDCDPHB(::DPFEPCCHCND a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_PKLJJDCDPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPFEPCCHCND, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_PKLJJDCDPHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBCAJPFIKKH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CBCAJPFIKKH { static constexpr ::std::uintptr_t rva = 0x17833380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBCAJPFIKKH"; using Fn = Fn_CBCAJPFIKKH; };
    ::System::Void CBCAJPFIKKH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_CBCAJPFIKKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_CBCAJPFIKKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCHFPJLJNEK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JCHFPJLJNEK { static constexpr ::std::uintptr_t rva = 0x178333D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCHFPJLJNEK"; using Fn = Fn_JCHFPJLJNEK; };
    ::System::Void JCHFPJLJNEK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_JCHFPJLJNEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_JCHFPJLJNEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17833420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDFALLAPPH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDFALLAPPH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLDFALLAPPH) == 0x28, "HLDFALLAPPH size mismatch");
static_assert(offsetof(HLDFALLAPPH, m_IsDeviceAutomationSuspended_k_u_BackingField) == 0x10, "HLDFALLAPPH.m_IsDeviceAutomationSuspended_k_u_BackingField offset mismatch");
static_assert(offsetof(HLDFALLAPPH, m_IsInputBlocked_k_u_BackingField) == 0x11, "HLDFALLAPPH.m_IsInputBlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(HLDFALLAPPH, m_Phase_k_u_BackingField) == 0x14, "HLDFALLAPPH.m_Phase_k_u_BackingField offset mismatch");
static_assert(offsetof(HLDFALLAPPH, m_CurrentToast_k_u_BackingField) == 0x18, "HLDFALLAPPH.m_CurrentToast_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
