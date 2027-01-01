#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define HCLLJDKFLCA_CTOR_OFFSET UNITYSDK_OFFSET(0x176CFB60)
#define HCLLJDKFLCA_MMAMNJIKHFM_OFFSET UNITYSDK_OFFSET(0x176CEA80)
#define HCLLJDKFLCA_PFDDGKFLIKM_OFFSET UNITYSDK_OFFSET(0x176CEAC0)
#define HCLLJDKFLCA_IJGNEIFIMIC_OFFSET UNITYSDK_OFFSET(0x176CEF90)
#define HCLLJDKFLCA_GET_DURINGFLIP_OFFSET UNITYSDK_OFFSET(0x176CEFF0)
#define HCLLJDKFLCA_SET_DURINGFLIP_OFFSET UNITYSDK_OFFSET(0x176CF000)
#define HCLLJDKFLCA_GET_ISDURINGCROSSMAP_OFFSET UNITYSDK_OFFSET(0x176CF010)
#define HCLLJDKFLCA_SET_ISDURINGCROSSMAP_OFFSET UNITYSDK_OFFSET(0x176CF020)
#define HCLLJDKFLCA_MCLNGHAIHHA_OFFSET UNITYSDK_OFFSET(0x176CF030)
#define HCLLJDKFLCA_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0x176CF070)
#define HCLLJDKFLCA_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0x176CF1D0)
#define HCLLJDKFLCA_MEKPGBJAFJC_OFFSET UNITYSDK_OFFSET(0x176CF490)
#define HCLLJDKFLCA_AAAKOHOMOFP_OFFSET UNITYSDK_OFFSET(0x176CF510)
#define HCLLJDKFLCA_HOKKOHGKODH_OFFSET UNITYSDK_OFFSET(0x176CF630)
#define HCLLJDKFLCA_DNFONKINLAK_OFFSET UNITYSDK_OFFSET(0x176CF750)
#define HCLLJDKFLCA_HMNCMPEHHIJ_OFFSET UNITYSDK_OFFSET(0x176CF870)
#define HCLLJDKFLCA_LCNAEJJGIKF_OFFSET UNITYSDK_OFFSET(0x176CF8C0)

namespace offsets {
struct HCLLJDKFLCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66398u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKMLNFMMKGE = 0x10u;
    static constexpr ::std::size_t kField_HJEFLHDFJHI = 0x18u;
    static constexpr ::std::size_t kField_CFKDKLCFPEE = 0x20u;
    static constexpr ::std::size_t kField_m_DuringFlip_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsDuringCrossMap_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_MEPJNICGFBJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176CFB60u;
    static constexpr ::std::uintptr_t kRva_MMAMNJIKHFM = 0x176CEA80u;
    static constexpr ::std::uintptr_t kRva_PFDDGKFLIKM = 0x176CEAC0u;
    static constexpr ::std::uintptr_t kRva_IJGNEIFIMIC = 0x176CEF90u;
    static constexpr ::std::uintptr_t kRva_get_DuringFlip = 0x176CEFF0u;
    static constexpr ::std::uintptr_t kRva_set_DuringFlip = 0x176CF000u;
    static constexpr ::std::uintptr_t kRva_get_IsDuringCrossMap = 0x176CF010u;
    static constexpr ::std::uintptr_t kRva_set_IsDuringCrossMap = 0x176CF020u;
    static constexpr ::std::uintptr_t kRva_MCLNGHAIHHA = 0x176CF030u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0x176CF070u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0x176CF1D0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_MEKPGBJAFJC = 0x176CF490u;
    static constexpr ::std::uintptr_t kRva_AAAKOHOMOFP = 0x176CF510u;
    static constexpr ::std::uintptr_t kRva_HOKKOHGKODH = 0x176CF630u;
    static constexpr ::std::uintptr_t kRva_DNFONKINLAK = 0x176CF750u;
    static constexpr ::std::uintptr_t kRva_HMNCMPEHHIJ = 0x176CF870u;
    static constexpr ::std::uintptr_t kRva_LCNAEJJGIKF = 0x176CF8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCLLJDKFLCA_TypeDefinitionIndex = 66398u;
#pragma pack(push, 1)
class HCLLJDKFLCA : public ::RPG::Client::BaseModule {
public:
    ::RPG::GameCore::EraFlipperConfig* NKMLNFMMKGE; // 0x10
    ::KKFMGCNDHGH* HJEFLHDFJHI; // 0x18
    ::System::UInt32 CFKDKLCFPEE; // 0x20
    ::System::Boolean m_DuringFlip_k_u_BackingField; // 0x24
    ::System::Boolean m_IsDuringCrossMap_k_u_BackingField; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::UInt32 MEPJNICGFBJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176CFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMAMNJIKHFM = ::RPG::GameCore::EraFlipperConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_MMAMNJIKHFM { static constexpr ::std::uintptr_t rva = 0x176CEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMAMNJIKHFM"; using Fn = Fn_MMAMNJIKHFM; };
    ::RPG::GameCore::EraFlipperConfig* MMAMNJIKHFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_MMAMNJIKHFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraFlipperConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_MMAMNJIKHFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFDDGKFLIKM = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_PFDDGKFLIKM { static constexpr ::std::uintptr_t rva = 0x176CEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFDDGKFLIKM"; using Fn = Fn_PFDDGKFLIKM; };
    ::System::Boolean PFDDGKFLIKM(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_PFDDGKFLIKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_PFDDGKFLIKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IJGNEIFIMIC = ::System::Void (*)(void*, ::KKFMGCNDHGH*, const ::MethodInfo*);
    struct Hook_IJGNEIFIMIC { static constexpr ::std::uintptr_t rva = 0x176CEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJGNEIFIMIC"; using Fn = Fn_IJGNEIFIMIC; };
    ::System::Void IJGNEIFIMIC(::KKFMGCNDHGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_IJGNEIFIMIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKFMGCNDHGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_IJGNEIFIMIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DuringFlip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DuringFlip { static constexpr ::std::uintptr_t rva = 0x176CEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DuringFlip"; using Fn = Fn_get_DuringFlip; };
    ::System::Boolean get_DuringFlip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_GET_DURINGFLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_GET_DURINGFLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DuringFlip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DuringFlip { static constexpr ::std::uintptr_t rva = 0x176CF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DuringFlip"; using Fn = Fn_set_DuringFlip; };
    ::System::Void set_DuringFlip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_SET_DURINGFLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_SET_DURINGFLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDuringCrossMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDuringCrossMap { static constexpr ::std::uintptr_t rva = 0x176CF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDuringCrossMap"; using Fn = Fn_get_IsDuringCrossMap; };
    ::System::Boolean get_IsDuringCrossMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_GET_ISDURINGCROSSMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_GET_ISDURINGCROSSMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDuringCrossMap = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDuringCrossMap { static constexpr ::std::uintptr_t rva = 0x176CF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDuringCrossMap"; using Fn = Fn_set_IsDuringCrossMap; };
    ::System::Void set_IsDuringCrossMap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_SET_ISDURINGCROSSMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_SET_ISDURINGCROSSMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCLNGHAIHHA = ::KKFMGCNDHGH* (*)(void*, const ::MethodInfo*);
    struct Hook_MCLNGHAIHHA { static constexpr ::std::uintptr_t rva = 0x176CF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCLNGHAIHHA"; using Fn = Fn_MCLNGHAIHHA; };
    ::KKFMGCNDHGH* MCLNGHAIHHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_MCLNGHAIHHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKFMGCNDHGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_MCLNGHAIHHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0x176CF070u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0x176CF1D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MEKPGBJAFJC = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MEKPGBJAFJC { static constexpr ::std::uintptr_t rva = 0x176CF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEKPGBJAFJC"; using Fn = Fn_MEKPGBJAFJC; };
    ::System::Void MEKPGBJAFJC(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_MEKPGBJAFJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_MEKPGBJAFJC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAAKOHOMOFP = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AAAKOHOMOFP { static constexpr ::std::uintptr_t rva = 0x176CF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAAKOHOMOFP"; using Fn = Fn_AAAKOHOMOFP; };
    ::System::Void AAAKOHOMOFP(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_AAAKOHOMOFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_AAAKOHOMOFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOKKOHGKODH = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HOKKOHGKODH { static constexpr ::std::uintptr_t rva = 0x176CF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKKOHGKODH"; using Fn = Fn_HOKKOHGKODH; };
    ::System::Void HOKKOHGKODH(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_HOKKOHGKODH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_HOKKOHGKODH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DNFONKINLAK = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DNFONKINLAK { static constexpr ::std::uintptr_t rva = 0x176CF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNFONKINLAK"; using Fn = Fn_DNFONKINLAK; };
    ::System::Void DNFONKINLAK(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_DNFONKINLAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_DNFONKINLAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HMNCMPEHHIJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMNCMPEHHIJ { static constexpr ::std::uintptr_t rva = 0x176CF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMNCMPEHHIJ"; using Fn = Fn_HMNCMPEHHIJ; };
    ::System::Void HMNCMPEHHIJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_HMNCMPEHHIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_HMNCMPEHHIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCNAEJJGIKF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCNAEJJGIKF { static constexpr ::std::uintptr_t rva = 0x176CF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCNAEJJGIKF"; using Fn = Fn_LCNAEJJGIKF; };
    ::System::Void LCNAEJJGIKF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLLJDKFLCA_LCNAEJJGIKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLLJDKFLCA_LCNAEJJGIKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCLLJDKFLCA) == 0x30, "HCLLJDKFLCA size mismatch");
static_assert(offsetof(HCLLJDKFLCA, NKMLNFMMKGE) == 0x10, "HCLLJDKFLCA.NKMLNFMMKGE offset mismatch");
static_assert(offsetof(HCLLJDKFLCA, HJEFLHDFJHI) == 0x18, "HCLLJDKFLCA.HJEFLHDFJHI offset mismatch");
static_assert(offsetof(HCLLJDKFLCA, CFKDKLCFPEE) == 0x20, "HCLLJDKFLCA.CFKDKLCFPEE offset mismatch");
static_assert(offsetof(HCLLJDKFLCA, m_DuringFlip_k_u_BackingField) == 0x24, "HCLLJDKFLCA.m_DuringFlip_k_u_BackingField offset mismatch");
static_assert(offsetof(HCLLJDKFLCA, m_IsDuringCrossMap_k_u_BackingField) == 0x25, "HCLLJDKFLCA.m_IsDuringCrossMap_k_u_BackingField offset mismatch");
static_assert(offsetof(HCLLJDKFLCA, MEPJNICGFBJ) == 0x28, "HCLLJDKFLCA.MEPJNICGFBJ offset mismatch");
UNITYSDK_DIAG_POP
