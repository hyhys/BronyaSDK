#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DGIHFLOLMDE_CTOR_OFFSET UNITYSDK_OFFSET(0x10363570)
#define DGIHFLOLMDE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x10362CA0)
#define DGIHFLOLMDE_PJGBNODNFBD_OFFSET UNITYSDK_OFFSET(0x10362D80)
#define DGIHFLOLMDE_PICINBMKPAF_OFFSET UNITYSDK_OFFSET(0x10362E40)
#define DGIHFLOLMDE_CGNHOBCDFCB_OFFSET UNITYSDK_OFFSET(0x10362EB0)
#define DGIHFLOLMDE_OBKNFDMAIKP_OFFSET UNITYSDK_OFFSET(0x10362D30)
#define DGIHFLOLMDE_GMBBOAHIBEP_OFFSET UNITYSDK_OFFSET(0x10362F80)
#define DGIHFLOLMDE_LGOGBLMECCL_OFFSET UNITYSDK_OFFSET(0x10363020)
#define DGIHFLOLMDE_KPAPEBCEGPF_OFFSET UNITYSDK_OFFSET(0x10363250)
#define DGIHFLOLMDE_FICPGIFCFBN_OFFSET UNITYSDK_OFFSET(0x10363430)
#define DGIHFLOLMDE_GET_ISINSWITCHANCHOR_OFFSET UNITYSDK_OFFSET(0x10363550)
#define DGIHFLOLMDE_SET_ISINSWITCHANCHOR_OFFSET UNITYSDK_OFFSET(0x10363560)

namespace offsets {
struct DGIHFLOLMDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63319u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEBPKMCFHEJ = 0x10u;
    static constexpr ::std::size_t kField_FCLJLKHPALO = 0x18u;
    static constexpr ::std::size_t kField_PFFBIFCGPKB = 0x20u;
    static constexpr ::std::size_t kField_m_IsInSwitchAnchor_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10363570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x10362CA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PJGBNODNFBD = 0x10362D80u;
    static constexpr ::std::uintptr_t kRva_PICINBMKPAF = 0x10362E40u;
    static constexpr ::std::uintptr_t kRva_CGNHOBCDFCB = 0x10362EB0u;
    static constexpr ::std::uintptr_t kRva_OBKNFDMAIKP = 0x10362D30u;
    static constexpr ::std::uintptr_t kRva_GMBBOAHIBEP = 0x10362F80u;
    static constexpr ::std::uintptr_t kRva_LGOGBLMECCL = 0x10363020u;
    static constexpr ::std::uintptr_t kRva_KPAPEBCEGPF = 0x10363250u;
    static constexpr ::std::uintptr_t kRva_FICPGIFCFBN = 0x10363430u;
    static constexpr ::std::uintptr_t kRva_get_IsInSwitchAnchor = 0x10363550u;
    static constexpr ::std::uintptr_t kRva_set_IsInSwitchAnchor = 0x10363560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGIHFLOLMDE_TypeDefinitionIndex = 63319u;
#pragma pack(push, 1)
class DGIHFLOLMDE : public ::Il2CppObject {
public:
    using u_u_SwitchAnchor_d_u_2 = ::DGIHFLOLMDE__u_u_SwitchAnchor_d_u_2;
    ::UnityEngine::Coroutine* EEBPKMCFHEJ; // 0x10
    ::RPG::GameCore::SwitchCharacterAnchor* FCLJLKHPALO; // 0x18
    ::RPG::GameCore::TaskContext* PFFBIFCGPKB; // 0x20
    ::System::Boolean m_IsInSwitchAnchor_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10363570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x10362CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PJGBNODNFBD = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCharacterAnchor*, const ::MethodInfo*);
    struct Hook_PJGBNODNFBD { static constexpr ::std::uintptr_t rva = 0x10362D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJGBNODNFBD"; using Fn = Fn_PJGBNODNFBD; };
    ::System::Void PJGBNODNFBD(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchCharacterAnchor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_PJGBNODNFBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCharacterAnchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_PJGBNODNFBD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PICINBMKPAF = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_PICINBMKPAF { static constexpr ::std::uintptr_t rva = 0x10362E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICINBMKPAF"; using Fn = Fn_PICINBMKPAF; };
    ::System::Collections::IEnumerator* PICINBMKPAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_PICINBMKPAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_PICINBMKPAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGNHOBCDFCB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CGNHOBCDFCB { static constexpr ::std::uintptr_t rva = 0x10362EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGNHOBCDFCB"; using Fn = Fn_CGNHOBCDFCB; };
    ::System::Void CGNHOBCDFCB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_CGNHOBCDFCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_CGNHOBCDFCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBKNFDMAIKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBKNFDMAIKP { static constexpr ::std::uintptr_t rva = 0x10362D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBKNFDMAIKP"; using Fn = Fn_OBKNFDMAIKP; };
    ::System::Void OBKNFDMAIKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_OBKNFDMAIKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_OBKNFDMAIKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMBBOAHIBEP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GMBBOAHIBEP { static constexpr ::std::uintptr_t rva = 0x10362F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMBBOAHIBEP"; using Fn = Fn_GMBBOAHIBEP; };
    ::System::Void GMBBOAHIBEP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_GMBBOAHIBEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_GMBBOAHIBEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGOGBLMECCL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_LGOGBLMECCL { static constexpr ::std::uintptr_t rva = 0x10363020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGOGBLMECCL"; using Fn = Fn_LGOGBLMECCL; };
    ::System::Void LGOGBLMECCL(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_LGOGBLMECCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_LGOGBLMECCL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPAPEBCEGPF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_KPAPEBCEGPF { static constexpr ::std::uintptr_t rva = 0x10363250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPAPEBCEGPF"; using Fn = Fn_KPAPEBCEGPF; };
    ::System::Void KPAPEBCEGPF(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_KPAPEBCEGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_KPAPEBCEGPF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FICPGIFCFBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FICPGIFCFBN { static constexpr ::std::uintptr_t rva = 0x10363430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FICPGIFCFBN"; using Fn = Fn_FICPGIFCFBN; };
    ::System::Void FICPGIFCFBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_FICPGIFCFBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_FICPGIFCFBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSwitchAnchor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSwitchAnchor { static constexpr ::std::uintptr_t rva = 0x10363550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSwitchAnchor"; using Fn = Fn_get_IsInSwitchAnchor; };
    ::System::Boolean get_IsInSwitchAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_GET_ISINSWITCHANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_GET_ISINSWITCHANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInSwitchAnchor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInSwitchAnchor { static constexpr ::std::uintptr_t rva = 0x10363560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInSwitchAnchor"; using Fn = Fn_set_IsInSwitchAnchor; };
    ::System::Void set_IsInSwitchAnchor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGIHFLOLMDE_SET_ISINSWITCHANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGIHFLOLMDE_SET_ISINSWITCHANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGIHFLOLMDE) == 0x30, "DGIHFLOLMDE size mismatch");
static_assert(offsetof(DGIHFLOLMDE, EEBPKMCFHEJ) == 0x10, "DGIHFLOLMDE.EEBPKMCFHEJ offset mismatch");
static_assert(offsetof(DGIHFLOLMDE, FCLJLKHPALO) == 0x18, "DGIHFLOLMDE.FCLJLKHPALO offset mismatch");
static_assert(offsetof(DGIHFLOLMDE, PFFBIFCGPKB) == 0x20, "DGIHFLOLMDE.PFFBIFCGPKB offset mismatch");
static_assert(offsetof(DGIHFLOLMDE, m_IsInSwitchAnchor_k_u_BackingField) == 0x28, "DGIHFLOLMDE.m_IsInSwitchAnchor_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
