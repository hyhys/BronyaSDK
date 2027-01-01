#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALOHJILIGNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1708ACA0)
#define ALOHJILIGNK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1708AC20)
#define ALOHJILIGNK_ONGCAJOKNAB_OFFSET UNITYSDK_OFFSET(0x1708ACB0)
#define ALOHJILIGNK_PHHCIAAPABK_OFFSET UNITYSDK_OFFSET(0x1708B010)
#define ALOHJILIGNK_KDJDJHLPINB_OFFSET UNITYSDK_OFFSET(0x1708B260)
#define ALOHJILIGNK_GET_INTERACTENTITYID_OFFSET UNITYSDK_OFFSET(0x1708B580)
#define ALOHJILIGNK_SET_INTERACTENTITYID_OFFSET UNITYSDK_OFFSET(0x1708B590)
#define ALOHJILIGNK_AGPFGMAFPHK_OFFSET UNITYSDK_OFFSET(0x1708B530)
#define ALOHJILIGNK_NINFCBOKLII_OFFSET UNITYSDK_OFFSET(0x1708AEE0)
#define ALOHJILIGNK_MBGBJDCIHMD_OFFSET UNITYSDK_OFFSET(0x1708AE00)
#define ALOHJILIGNK_NLJCHKINKBK_OFFSET UNITYSDK_OFFSET(0x1708AF30)
#define ALOHJILIGNK_OCNKKFGOPCM_OFFSET UNITYSDK_OFFSET(0x1708B5A0)

namespace offsets {
struct ALOHJILIGNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84982u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::size_t kField_m_InteractEntityID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_AMIDCFAAHDP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1708ACA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1708AC20u;
    static constexpr ::std::uintptr_t kRva_ONGCAJOKNAB = 0x1708ACB0u;
    static constexpr ::std::uintptr_t kRva_PHHCIAAPABK = 0x1708B010u;
    static constexpr ::std::uintptr_t kRva_KDJDJHLPINB = 0x1708B260u;
    static constexpr ::std::uintptr_t kRva_get_InteractEntityID = 0x1708B580u;
    static constexpr ::std::uintptr_t kRva_set_InteractEntityID = 0x1708B590u;
    static constexpr ::std::uintptr_t kRva_AGPFGMAFPHK = 0x1708B530u;
    static constexpr ::std::uintptr_t kRva_NINFCBOKLII = 0x1708AEE0u;
    static constexpr ::std::uintptr_t kRva_MBGBJDCIHMD = 0x1708AE00u;
    static constexpr ::std::uintptr_t kRva_NLJCHKINKBK = 0x1708AF30u;
    static constexpr ::std::uintptr_t kRva_OCNKKFGOPCM = 0x1708B5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALOHJILIGNK_TypeDefinitionIndex = 84982u;
#pragma pack(push, 1)
class ALOHJILIGNK : public ::Il2CppObject {
public:
    ::MANIJAAODMF* IBPBJBOKKMF; // 0x10
    ::System::UInt32 m_InteractEntityID_k_u_BackingField; // 0x18
    ::System::UInt32 AMIDCFAAHDP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1708ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ALOHJILIGNK* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1708AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ALOHJILIGNK* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALOHJILIGNK* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ONGCAJOKNAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ONGCAJOKNAB { static constexpr ::std::uintptr_t rva = 0x1708ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONGCAJOKNAB"; using Fn = Fn_ONGCAJOKNAB; };
    ::System::Boolean ONGCAJOKNAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_ONGCAJOKNAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_ONGCAJOKNAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHHCIAAPABK = ::RPG::Client::IBigMapIcon* (*)(void*, const ::MethodInfo*);
    struct Hook_PHHCIAAPABK { static constexpr ::std::uintptr_t rva = 0x1708B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHHCIAAPABK"; using Fn = Fn_PHHCIAAPABK; };
    ::RPG::Client::IBigMapIcon* PHHCIAAPABK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_PHHCIAAPABK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IBigMapIcon* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_PHHCIAAPABK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDJDJHLPINB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KDJDJHLPINB { static constexpr ::std::uintptr_t rva = 0x1708B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJDJHLPINB"; using Fn = Fn_KDJDJHLPINB; };
    ::Il2CppObject* KDJDJHLPINB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_KDJDJHLPINB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_KDJDJHLPINB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InteractEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractEntityID { static constexpr ::std::uintptr_t rva = 0x1708B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractEntityID"; using Fn = Fn_get_InteractEntityID; };
    ::System::UInt32 get_InteractEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_GET_INTERACTENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_GET_INTERACTENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InteractEntityID { static constexpr ::std::uintptr_t rva = 0x1708B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractEntityID"; using Fn = Fn_set_InteractEntityID; };
    ::System::Void set_InteractEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_SET_INTERACTENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_SET_INTERACTENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGPFGMAFPHK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AGPFGMAFPHK { static constexpr ::std::uintptr_t rva = 0x1708B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGPFGMAFPHK"; using Fn = Fn_AGPFGMAFPHK; };
    ::System::UInt32 AGPFGMAFPHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_AGPFGMAFPHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_AGPFGMAFPHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NINFCBOKLII = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NINFCBOKLII { static constexpr ::std::uintptr_t rva = 0x1708AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINFCBOKLII"; using Fn = Fn_NINFCBOKLII; };
    ::System::UInt32 NINFCBOKLII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_NINFCBOKLII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_NINFCBOKLII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBGBJDCIHMD = ::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_MBGBJDCIHMD { static constexpr ::std::uintptr_t rva = 0x1708AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBGBJDCIHMD"; using Fn = Fn_MBGBJDCIHMD; };
    ::RPG::Client::SubMissionData* MBGBJDCIHMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_MBGBJDCIHMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_MBGBJDCIHMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLJCHKINKBK = ::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_NLJCHKINKBK { static constexpr ::std::uintptr_t rva = 0x1708AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLJCHKINKBK"; using Fn = Fn_NLJCHKINKBK; };
    ::RPG::Client::SubMissionData* NLJCHKINKBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_NLJCHKINKBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_NLJCHKINKBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCNKKFGOPCM = ::RPG::GameCore::SubMissionInfoConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_OCNKKFGOPCM { static constexpr ::std::uintptr_t rva = 0x1708B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNKKFGOPCM"; using Fn = Fn_OCNKKFGOPCM; };
    ::RPG::GameCore::SubMissionInfoConfig* OCNKKFGOPCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOHJILIGNK_OCNKKFGOPCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SubMissionInfoConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOHJILIGNK_OCNKKFGOPCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALOHJILIGNK) == 0x20, "ALOHJILIGNK size mismatch");
static_assert(offsetof(ALOHJILIGNK, IBPBJBOKKMF) == 0x10, "ALOHJILIGNK.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(ALOHJILIGNK, m_InteractEntityID_k_u_BackingField) == 0x18, "ALOHJILIGNK.m_InteractEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(ALOHJILIGNK, AMIDCFAAHDP) == 0x1C, "ALOHJILIGNK.AMIDCFAAHDP offset mismatch");
UNITYSDK_DIAG_POP
