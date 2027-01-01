#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oo/OOHEEFDHPHM__NDOLNENAECF.h"

#define OOHEEFDHPHM_CTOR_OFFSET UNITYSDK_OFFSET(0xD0825C0)
#define OOHEEFDHPHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0825D0)
#define OOHEEFDHPHM_GKMMIMLAMPL_OFFSET UNITYSDK_OFFSET(0xD0826A0)
#define OOHEEFDHPHM_GBCAIAFJPLE_OFFSET UNITYSDK_OFFSET(0xD082650)
#define OOHEEFDHPHM_MDIHOAEFHDM_OFFSET UNITYSDK_OFFSET(0xD082E50)
#define OOHEEFDHPHM_IMJMMJFMIKG_OFFSET UNITYSDK_OFFSET(0xD0826F0)
#define OOHEEFDHPHM_KDJLKLHKIEN_OFFSET UNITYSDK_OFFSET(0xD082AA0)
#define OOHEEFDHPHM_AHLNOJKJCAN_OFFSET UNITYSDK_OFFSET(0xD083050)
#define OOHEEFDHPHM_FBEBLCDEBKD_OFFSET UNITYSDK_OFFSET(0xD0830A0)
#define OOHEEFDHPHM_OBFPCFCNCEL_OFFSET UNITYSDK_OFFSET(0xD083120)
#define OOHEEFDHPHM_ADDBFPKEHHE_OFFSET UNITYSDK_OFFSET(0xD0831A0)
#define OOHEEFDHPHM_GET_ISRECORDING_OFFSET UNITYSDK_OFFSET(0xD083200)
#define OOHEEFDHPHM_SET_ISRECORDING_OFFSET UNITYSDK_OFFSET(0xD083210)

namespace offsets {
struct OOHEEFDHPHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63472u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_LGHKGAKFNDM = 0x18u;
    static constexpr ::std::size_t kField_KMHDACLOFJI = 0x1Cu;
    static constexpr ::std::size_t kField_ACHIHIAHLOE = 0x1Du;
    static constexpr ::std::size_t kField_m_IsRecording_k_u_BackingField = 0x1Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0825C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0825D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GKMMIMLAMPL = 0xD0826A0u;
    static constexpr ::std::uintptr_t kRva_GBCAIAFJPLE = 0xD082650u;
    static constexpr ::std::uintptr_t kRva_MDIHOAEFHDM = 0xD082E50u;
    static constexpr ::std::uintptr_t kRva_IMJMMJFMIKG = 0xD0826F0u;
    static constexpr ::std::uintptr_t kRva_KDJLKLHKIEN = 0xD082AA0u;
    static constexpr ::std::uintptr_t kRva_AHLNOJKJCAN = 0xD083050u;
    static constexpr ::std::uintptr_t kRva_FBEBLCDEBKD = 0xD0830A0u;
    static constexpr ::std::uintptr_t kRva_OBFPCFCNCEL = 0xD083120u;
    static constexpr ::std::uintptr_t kRva_ADDBFPKEHHE = 0xD0831A0u;
    static constexpr ::std::uintptr_t kRva_get_IsRecording = 0xD083200u;
    static constexpr ::std::uintptr_t kRva_set_IsRecording = 0xD083210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOHEEFDHPHM_TypeDefinitionIndex = 63472u;
#pragma pack(push, 1)
class OOHEEFDHPHM : public ::Il2CppObject {
public:
    using NDOLNENAECF = ::OOHEEFDHPHM__NDOLNENAECF;
    ::RPG::Client::PhotoGraphSystem* CFKHNPGEAJA; // 0x10
    ::System::Single LGHKGAKFNDM; // 0x18
    ::System::Boolean KMHDACLOFJI; // 0x1C
    ::System::Boolean ACHIHIAHLOE; // 0x1D
    ::System::Boolean m_IsRecording_k_u_BackingField; // 0x1E
    ::std::uint8_t _tail_pad_0x1F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0825C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PhotoGraphSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0825D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GKMMIMLAMPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKMMIMLAMPL { static constexpr ::std::uintptr_t rva = 0xD0826A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMMIMLAMPL"; using Fn = Fn_GKMMIMLAMPL; };
    ::System::Void GKMMIMLAMPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_GKMMIMLAMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_GKMMIMLAMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBCAIAFJPLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBCAIAFJPLE { static constexpr ::std::uintptr_t rva = 0xD082650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCAIAFJPLE"; using Fn = Fn_GBCAIAFJPLE; };
    ::System::Void GBCAIAFJPLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_GBCAIAFJPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_GBCAIAFJPLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDIHOAEFHDM = ::OOHEEFDHPHM__NDOLNENAECF (*)(void*, const ::MethodInfo*);
    struct Hook_MDIHOAEFHDM { static constexpr ::std::uintptr_t rva = 0xD082E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDIHOAEFHDM"; using Fn = Fn_MDIHOAEFHDM; };
    ::OOHEEFDHPHM__NDOLNENAECF MDIHOAEFHDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_MDIHOAEFHDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOHEEFDHPHM__NDOLNENAECF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_MDIHOAEFHDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMJMMJFMIKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMJMMJFMIKG { static constexpr ::std::uintptr_t rva = 0xD0826F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMJMMJFMIKG"; using Fn = Fn_IMJMMJFMIKG; };
    ::System::Void IMJMMJFMIKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_IMJMMJFMIKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_IMJMMJFMIKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDJLKLHKIEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDJLKLHKIEN { static constexpr ::std::uintptr_t rva = 0xD082AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJLKLHKIEN"; using Fn = Fn_KDJLKLHKIEN; };
    ::System::Void KDJLKLHKIEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_KDJLKLHKIEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_KDJLKLHKIEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHLNOJKJCAN = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_AHLNOJKJCAN { static constexpr ::std::uintptr_t rva = 0xD083050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHLNOJKJCAN"; using Fn = Fn_AHLNOJKJCAN; };
    ::System::Void AHLNOJKJCAN(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_AHLNOJKJCAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_AHLNOJKJCAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBEBLCDEBKD = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_FBEBLCDEBKD { static constexpr ::std::uintptr_t rva = 0xD0830A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBEBLCDEBKD"; using Fn = Fn_FBEBLCDEBKD; };
    ::System::Void FBEBLCDEBKD(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_FBEBLCDEBKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_FBEBLCDEBKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBFPCFCNCEL = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OBFPCFCNCEL { static constexpr ::std::uintptr_t rva = 0xD083120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFPCFCNCEL"; using Fn = Fn_OBFPCFCNCEL; };
    ::System::Void OBFPCFCNCEL(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_OBFPCFCNCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_OBFPCFCNCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADDBFPKEHHE = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_ADDBFPKEHHE { static constexpr ::std::uintptr_t rva = 0xD0831A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADDBFPKEHHE"; using Fn = Fn_ADDBFPKEHHE; };
    ::System::Void ADDBFPKEHHE(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_ADDBFPKEHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_ADDBFPKEHHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRecording = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecording { static constexpr ::std::uintptr_t rva = 0xD083200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecording"; using Fn = Fn_get_IsRecording; };
    ::System::Boolean get_IsRecording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_GET_ISRECORDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_GET_ISRECORDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRecording = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecording { static constexpr ::std::uintptr_t rva = 0xD083210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecording"; using Fn = Fn_set_IsRecording; };
    ::System::Void set_IsRecording(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHEEFDHPHM_SET_ISRECORDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHEEFDHPHM_SET_ISRECORDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOHEEFDHPHM) == 0x20, "OOHEEFDHPHM size mismatch");
static_assert(offsetof(OOHEEFDHPHM, CFKHNPGEAJA) == 0x10, "OOHEEFDHPHM.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(OOHEEFDHPHM, LGHKGAKFNDM) == 0x18, "OOHEEFDHPHM.LGHKGAKFNDM offset mismatch");
static_assert(offsetof(OOHEEFDHPHM, KMHDACLOFJI) == 0x1C, "OOHEEFDHPHM.KMHDACLOFJI offset mismatch");
static_assert(offsetof(OOHEEFDHPHM, ACHIHIAHLOE) == 0x1D, "OOHEEFDHPHM.ACHIHIAHLOE offset mismatch");
static_assert(offsetof(OOHEEFDHPHM, m_IsRecording_k_u_BackingField) == 0x1E, "OOHEEFDHPHM.m_IsRecording_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
