#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FDFONCLFPHO_CTOR_OFFSET UNITYSDK_OFFSET(0x171158F0)
#define FDFONCLFPHO_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0x17114E70)
#define FDFONCLFPHO_SET_CAMERA_OFFSET UNITYSDK_OFFSET(0x17114E80)
#define FDFONCLFPHO_JACKKFFNFEC_OFFSET UNITYSDK_OFFSET(0x17114E90)
#define FDFONCLFPHO_HCADCBKIEPH_OFFSET UNITYSDK_OFFSET(0x17114F20)
#define FDFONCLFPHO_ACELFELBCBH_OFFSET UNITYSDK_OFFSET(0x17114F80)
#define FDFONCLFPHO_IMCHBAFIHPM_OFFSET UNITYSDK_OFFSET(0x171150B0)
#define FDFONCLFPHO_BBKLBENFGKE_OFFSET UNITYSDK_OFFSET(0x17115130)
#define FDFONCLFPHO_BIEIJKONODM_OFFSET UNITYSDK_OFFSET(0x171151B0)
#define FDFONCLFPHO_OFDGHPFCBHK_OFFSET UNITYSDK_OFFSET(0x17115710)
#define FDFONCLFPHO_PKGHCKJAEOI_OFFSET UNITYSDK_OFFSET(0x17115840)
#define FDFONCLFPHO_MCKBFJLODEO_OFFSET UNITYSDK_OFFSET(0x171158A0)

namespace offsets {
struct FDFONCLFPHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64912u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDGMGPEPAMO = 0x10u;
    static constexpr ::std::size_t kField_DAAEFLHHLHD = 0x18u;
    static constexpr ::std::size_t kField_m_Camera_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_PFIFKKCLIIN = 0x28u;
    static constexpr ::std::size_t kField_LHKNOELCECI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171158F0u;
    static constexpr ::std::uintptr_t kRva_get_Camera = 0x17114E70u;
    static constexpr int kSlot_get_Camera = 4;
    static constexpr ::std::uintptr_t kRva_set_Camera = 0x17114E80u;
    static constexpr ::std::uintptr_t kRva_JACKKFFNFEC = 0x17114E90u;
    static constexpr int kSlot_JACKKFFNFEC = 6;
    static constexpr ::std::uintptr_t kRva_HCADCBKIEPH = 0x17114F20u;
    static constexpr int kSlot_HCADCBKIEPH = 8;
    static constexpr ::std::uintptr_t kRva_ACELFELBCBH = 0x17114F80u;
    static constexpr int kSlot_ACELFELBCBH = 7;
    static constexpr ::std::uintptr_t kRva_IMCHBAFIHPM = 0x171150B0u;
    static constexpr int kSlot_IMCHBAFIHPM = 9;
    static constexpr ::std::uintptr_t kRva_BBKLBENFGKE = 0x17115130u;
    static constexpr int kSlot_BBKLBENFGKE = 10;
    static constexpr ::std::uintptr_t kRva_BIEIJKONODM = 0x171151B0u;
    static constexpr int kSlot_BIEIJKONODM = 5;
    static constexpr ::std::uintptr_t kRva_OFDGHPFCBHK = 0x17115710u;
    static constexpr int kSlot_OFDGHPFCBHK = 11;
    static constexpr ::std::uintptr_t kRva_PKGHCKJAEOI = 0x17115840u;
    static constexpr ::std::uintptr_t kRva_MCKBFJLODEO = 0x171158A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDFONCLFPHO_TypeDefinitionIndex = 64912u;
#pragma pack(push, 1)
class FDFONCLFPHO : public ::Il2CppObject {
public:
    ::UnityEngine::EventSystems::PointerEventData* CDGMGPEPAMO; // 0x10
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* DAAEFLHHLHD; // 0x18
    ::UnityEngine::Camera* m_Camera_k_u_BackingField; // 0x20
    ::UnityEngine::Vector3 PFIFKKCLIIN; // 0x28
    ::System::Boolean LHKNOELCECI; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171158F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Camera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Camera { static constexpr ::std::uintptr_t rva = 0x17114E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Camera"; using Fn = Fn_get_Camera; };
    ::UnityEngine::Camera* get_Camera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_GET_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_GET_CAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Camera* CallVirtual_get_Camera() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Camera*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Camera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_Camera { static constexpr ::std::uintptr_t rva = 0x17114E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Camera"; using Fn = Fn_set_Camera; };
    ::System::Void set_Camera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_SET_CAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_SET_CAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JACKKFFNFEC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JACKKFFNFEC { static constexpr ::std::uintptr_t rva = 0x17114E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JACKKFFNFEC"; using Fn = Fn_JACKKFFNFEC; };
    ::UnityEngine::Vector3 JACKKFFNFEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_JACKKFFNFEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_JACKKFFNFEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_JACKKFFNFEC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HCADCBKIEPH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HCADCBKIEPH { static constexpr ::std::uintptr_t rva = 0x17114F20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HCADCBKIEPH"; using Fn = Fn_HCADCBKIEPH; };
    ::System::Int32 HCADCBKIEPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_HCADCBKIEPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_HCADCBKIEPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HCADCBKIEPH() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ACELFELBCBH = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_ACELFELBCBH { static constexpr ::std::uintptr_t rva = 0x17114F80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ACELFELBCBH"; using Fn = Fn_ACELFELBCBH; };
    ::UnityEngine::Vector3 ACELFELBCBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_ACELFELBCBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_ACELFELBCBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_ACELFELBCBH() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IMCHBAFIHPM = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IMCHBAFIHPM { static constexpr ::std::uintptr_t rva = 0x171150B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IMCHBAFIHPM"; using Fn = Fn_IMCHBAFIHPM; };
    ::System::Boolean IMCHBAFIHPM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_IMCHBAFIHPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_IMCHBAFIHPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IMCHBAFIHPM(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_BBKLBENFGKE = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BBKLBENFGKE { static constexpr ::std::uintptr_t rva = 0x17115130u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BBKLBENFGKE"; using Fn = Fn_BBKLBENFGKE; };
    ::System::Boolean BBKLBENFGKE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_BBKLBENFGKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_BBKLBENFGKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBKLBENFGKE(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_BIEIJKONODM = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_BIEIJKONODM { static constexpr ::std::uintptr_t rva = 0x171151B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BIEIJKONODM"; using Fn = Fn_BIEIJKONODM; };
    ::System::Boolean BIEIJKONODM(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_BIEIJKONODM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_BIEIJKONODM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BIEIJKONODM(::UnityEngine::Vector3* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OFDGHPFCBHK = ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* (*)(void*, const ::MethodInfo*);
    struct Hook_OFDGHPFCBHK { static constexpr ::std::uintptr_t rva = 0x17115710u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OFDGHPFCBHK"; using Fn = Fn_OFDGHPFCBHK; };
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* OFDGHPFCBHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_OFDGHPFCBHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_OFDGHPFCBHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* CallVirtual_OFDGHPFCBHK() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PKGHCKJAEOI = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PKGHCKJAEOI { static constexpr ::std::uintptr_t rva = 0x17115840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKGHCKJAEOI"; using Fn = Fn_PKGHCKJAEOI; };
    ::System::Void PKGHCKJAEOI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_PKGHCKJAEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_PKGHCKJAEOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCKBFJLODEO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MCKBFJLODEO { static constexpr ::std::uintptr_t rva = 0x171158A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCKBFJLODEO"; using Fn = Fn_MCKBFJLODEO; };
    ::System::Void MCKBFJLODEO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFONCLFPHO_MCKBFJLODEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFONCLFPHO_MCKBFJLODEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDFONCLFPHO) == 0x38, "FDFONCLFPHO size mismatch");
static_assert(offsetof(FDFONCLFPHO, CDGMGPEPAMO) == 0x10, "FDFONCLFPHO.CDGMGPEPAMO offset mismatch");
static_assert(offsetof(FDFONCLFPHO, DAAEFLHHLHD) == 0x18, "FDFONCLFPHO.DAAEFLHHLHD offset mismatch");
static_assert(offsetof(FDFONCLFPHO, m_Camera_k_u_BackingField) == 0x20, "FDFONCLFPHO.m_Camera_k_u_BackingField offset mismatch");
static_assert(offsetof(FDFONCLFPHO, PFIFKKCLIIN) == 0x28, "FDFONCLFPHO.PFIFKKCLIIN offset mismatch");
static_assert(offsetof(FDFONCLFPHO, LHKNOELCECI) == 0x34, "FDFONCLFPHO.LHKNOELCECI offset mismatch");
UNITYSDK_DIAG_POP
