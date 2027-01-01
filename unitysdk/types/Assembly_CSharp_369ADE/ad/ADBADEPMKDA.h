#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADBADEPMKDA_CTOR_OFFSET UNITYSDK_OFFSET(0xBAE7210)
#define ADBADEPMKDA_GET_HOLEID_OFFSET UNITYSDK_OFFSET(0xBAE6BC0)
#define ADBADEPMKDA_GET_CURRENTLEVELINDEX_OFFSET UNITYSDK_OFFSET(0xBAE6BD0)
#define ADBADEPMKDA_SET_CURRENTLEVELINDEX_OFFSET UNITYSDK_OFFSET(0xBAE6BE0)
#define ADBADEPMKDA_GET_COMPLETEDLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0xBAE6BF0)
#define ADBADEPMKDA_SET_COMPLETEDLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0xBAE6C00)
#define ADBADEPMKDA_IINEHEENJHN_OFFSET UNITYSDK_OFFSET(0xBAE6C10)
#define ADBADEPMKDA_BKBNOANEJJF_OFFSET UNITYSDK_OFFSET(0xBAE6C60)
#define ADBADEPMKDA_NFAJCEBNPDL_OFFSET UNITYSDK_OFFSET(0xBAE6D50)
#define ADBADEPMKDA_FCMPFLGGDNC_OFFSET UNITYSDK_OFFSET(0xBAE6E90)
#define ADBADEPMKDA_GET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xBAE70F0)
#define ADBADEPMKDA_SET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xBAE7100)
#define ADBADEPMKDA_LLHLOLOBEBC_OFFSET UNITYSDK_OFFSET(0xBAE6CF0)
#define ADBADEPMKDA_ECNLKHENNEA_OFFSET UNITYSDK_OFFSET(0xBAE7110)
#define ADBADEPMKDA_DHFKCLJFKOH_OFFSET UNITYSDK_OFFSET(0xBAE71B0)
#define ADBADEPMKDA_EEHIOEDDIIK_OFFSET UNITYSDK_OFFSET(0xBAE7950)
#define ADBADEPMKDA_POEFKIPCGNG_OFFSET UNITYSDK_OFFSET(0xBAE79A0)
#define ADBADEPMKDA_GMKNKPHJOAM_OFFSET UNITYSDK_OFFSET(0xBAE8500)
#define ADBADEPMKDA_HFCHGKJGELD_OFFSET UNITYSDK_OFFSET(0xBAE8630)
#define ADBADEPMKDA_PGCCDJKDGCC_OFFSET UNITYSDK_OFFSET(0xBAE8990)
#define ADBADEPMKDA_LGLPOFBLMJF_OFFSET UNITYSDK_OFFSET(0xBAE7BA0)

namespace offsets {
struct ADBADEPMKDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87735u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKDPNBFKAMJ = 0x10u;
    static constexpr ::std::size_t kField_OMBGMJMJJNP = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HoleID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CompletedLevelCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CurrentLevelIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAE7210u;
    static constexpr ::std::uintptr_t kRva_get_HoleID = 0xBAE6BC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevelIndex = 0xBAE6BD0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLevelIndex = 0xBAE6BE0u;
    static constexpr ::std::uintptr_t kRva_get_CompletedLevelCount = 0xBAE6BF0u;
    static constexpr ::std::uintptr_t kRva_set_CompletedLevelCount = 0xBAE6C00u;
    static constexpr ::std::uintptr_t kRva_IINEHEENJHN = 0xBAE6C10u;
    static constexpr ::std::uintptr_t kRva_BKBNOANEJJF = 0xBAE6C60u;
    static constexpr ::std::uintptr_t kRva_NFAJCEBNPDL = 0xBAE6D50u;
    static constexpr ::std::uintptr_t kRva_FCMPFLGGDNC = 0xBAE6E90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevel = 0xBAE70F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLevel = 0xBAE7100u;
    static constexpr ::std::uintptr_t kRva_LLHLOLOBEBC = 0xBAE6CF0u;
    static constexpr ::std::uintptr_t kRva_ECNLKHENNEA = 0xBAE7110u;
    static constexpr ::std::uintptr_t kRva_DHFKCLJFKOH = 0xBAE71B0u;
    static constexpr ::std::uintptr_t kRva_EEHIOEDDIIK = 0xBAE7950u;
    static constexpr ::std::uintptr_t kRva_POEFKIPCGNG = 0xBAE79A0u;
    static constexpr ::std::uintptr_t kRva_GMKNKPHJOAM = 0xBAE8500u;
    static constexpr ::std::uintptr_t kRva_HFCHGKJGELD = 0xBAE8630u;
    static constexpr ::std::uintptr_t kRva_PGCCDJKDGCC = 0xBAE8990u;
    static constexpr ::std::uintptr_t kRva_LGLPOFBLMJF = 0xBAE7BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADBADEPMKDA_TypeDefinitionIndex = 87735u;
#pragma pack(push, 1)
class ADBADEPMKDA : public ::Il2CppObject {
public:
    ::CGGGLFEJBHP* GKDPNBFKAMJ; // 0x10
    ::Il2CppObject* OMBGMJMJJNP; // 0x18
    ::CEOCAFCLENL* m_CurrentLevel_k_u_BackingField; // 0x20
    ::System::UInt32 m_HoleID_k_u_BackingField; // 0x28
    ::System::Int32 m_CompletedLevelCount_k_u_BackingField; // 0x2C
    ::System::Int32 m_CurrentLevelIndex_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::CGGGLFEJBHP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAE7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, ::CGGGLFEJBHP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::CGGGLFEJBHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_HoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoleID { static constexpr ::std::uintptr_t rva = 0xBAE6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoleID"; using Fn = Fn_get_HoleID; };
    ::System::UInt32 get_HoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_GET_HOLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_GET_HOLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLevelIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevelIndex { static constexpr ::std::uintptr_t rva = 0xBAE6BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevelIndex"; using Fn = Fn_get_CurrentLevelIndex; };
    ::System::Int32 get_CurrentLevelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_GET_CURRENTLEVELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_GET_CURRENTLEVELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLevelIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentLevelIndex { static constexpr ::std::uintptr_t rva = 0xBAE6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLevelIndex"; using Fn = Fn_set_CurrentLevelIndex; };
    ::System::Void set_CurrentLevelIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_SET_CURRENTLEVELINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_SET_CURRENTLEVELINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompletedLevelCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedLevelCount { static constexpr ::std::uintptr_t rva = 0xBAE6BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedLevelCount"; using Fn = Fn_get_CompletedLevelCount; };
    ::System::Int32 get_CompletedLevelCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_GET_COMPLETEDLEVELCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_GET_COMPLETEDLEVELCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CompletedLevelCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CompletedLevelCount { static constexpr ::std::uintptr_t rva = 0xBAE6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompletedLevelCount"; using Fn = Fn_set_CompletedLevelCount; };
    ::System::Void set_CompletedLevelCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_SET_COMPLETEDLEVELCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_SET_COMPLETEDLEVELCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IINEHEENJHN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IINEHEENJHN { static constexpr ::std::uintptr_t rva = 0xBAE6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IINEHEENJHN"; using Fn = Fn_IINEHEENJHN; };
    ::System::Int32 IINEHEENJHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_IINEHEENJHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_IINEHEENJHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKBNOANEJJF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BKBNOANEJJF { static constexpr ::std::uintptr_t rva = 0xBAE6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKBNOANEJJF"; using Fn = Fn_BKBNOANEJJF; };
    ::System::Int32 BKBNOANEJJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_BKBNOANEJJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_BKBNOANEJJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFAJCEBNPDL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NFAJCEBNPDL { static constexpr ::std::uintptr_t rva = 0xBAE6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFAJCEBNPDL"; using Fn = Fn_NFAJCEBNPDL; };
    ::System::Int32 NFAJCEBNPDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_NFAJCEBNPDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_NFAJCEBNPDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCMPFLGGDNC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FCMPFLGGDNC { static constexpr ::std::uintptr_t rva = 0xBAE6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMPFLGGDNC"; using Fn = Fn_FCMPFLGGDNC; };
    ::System::UInt32 FCMPFLGGDNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_FCMPFLGGDNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_FCMPFLGGDNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLevel = ::CEOCAFCLENL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xBAE70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevel"; using Fn = Fn_get_CurrentLevel; };
    ::CEOCAFCLENL* get_CurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_GET_CURRENTLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEOCAFCLENL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_GET_CURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLevel = ::System::Void (*)(void*, ::CEOCAFCLENL*, const ::MethodInfo*);
    struct Hook_set_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xBAE7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLevel"; using Fn = Fn_set_CurrentLevel; };
    ::System::Void set_CurrentLevel(::CEOCAFCLENL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_SET_CURRENTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEOCAFCLENL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_SET_CURRENTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLHLOLOBEBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLHLOLOBEBC { static constexpr ::std::uintptr_t rva = 0xBAE6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLHLOLOBEBC"; using Fn = Fn_LLHLOLOBEBC; };
    ::System::Boolean LLHLOLOBEBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_LLHLOLOBEBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_LLHLOLOBEBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECNLKHENNEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ECNLKHENNEA { static constexpr ::std::uintptr_t rva = 0xBAE7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECNLKHENNEA"; using Fn = Fn_ECNLKHENNEA; };
    ::System::Boolean ECNLKHENNEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_ECNLKHENNEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_ECNLKHENNEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHFKCLJFKOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DHFKCLJFKOH { static constexpr ::std::uintptr_t rva = 0xBAE71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFKCLJFKOH"; using Fn = Fn_DHFKCLJFKOH; };
    ::System::Boolean DHFKCLJFKOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_DHFKCLJFKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_DHFKCLJFKOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEHIOEDDIIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EEHIOEDDIIK { static constexpr ::std::uintptr_t rva = 0xBAE7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHIOEDDIIK"; using Fn = Fn_EEHIOEDDIIK; };
    ::System::Boolean EEHIOEDDIIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_EEHIOEDDIIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_EEHIOEDDIIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POEFKIPCGNG = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_POEFKIPCGNG { static constexpr ::std::uintptr_t rva = 0xBAE79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POEFKIPCGNG"; using Fn = Fn_POEFKIPCGNG; };
    ::System::Boolean POEFKIPCGNG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_POEFKIPCGNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_POEFKIPCGNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMKNKPHJOAM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GMKNKPHJOAM { static constexpr ::std::uintptr_t rva = 0xBAE8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMKNKPHJOAM"; using Fn = Fn_GMKNKPHJOAM; };
    ::System::Boolean GMKNKPHJOAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_GMKNKPHJOAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_GMKNKPHJOAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFCHGKJGELD = ::System::Boolean (*)(void*, ::CEOCAFCLENL**, const ::MethodInfo*);
    struct Hook_HFCHGKJGELD { static constexpr ::std::uintptr_t rva = 0xBAE8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFCHGKJGELD"; using Fn = Fn_HFCHGKJGELD; };
    ::System::Boolean HFCHGKJGELD(::CEOCAFCLENL** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_HFCHGKJGELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CEOCAFCLENL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_HFCHGKJGELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGCCDJKDGCC = ::System::Boolean (*)(void*, ::CEOCAFCLENL*, const ::MethodInfo*);
    struct Hook_PGCCDJKDGCC { static constexpr ::std::uintptr_t rva = 0xBAE8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCCDJKDGCC"; using Fn = Fn_PGCCDJKDGCC; };
    ::System::Boolean PGCCDJKDGCC(::CEOCAFCLENL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_PGCCDJKDGCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CEOCAFCLENL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_PGCCDJKDGCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGLPOFBLMJF = ::System::Boolean (*)(void*, ::CEOCAFCLENL*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LGLPOFBLMJF { static constexpr ::std::uintptr_t rva = 0xBAE7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGLPOFBLMJF"; using Fn = Fn_LGLPOFBLMJF; };
    ::System::Boolean LGLPOFBLMJF(::CEOCAFCLENL* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBADEPMKDA_LGLPOFBLMJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CEOCAFCLENL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBADEPMKDA_LGLPOFBLMJF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADBADEPMKDA) == 0x38, "ADBADEPMKDA size mismatch");
static_assert(offsetof(ADBADEPMKDA, GKDPNBFKAMJ) == 0x10, "ADBADEPMKDA.GKDPNBFKAMJ offset mismatch");
static_assert(offsetof(ADBADEPMKDA, OMBGMJMJJNP) == 0x18, "ADBADEPMKDA.OMBGMJMJJNP offset mismatch");
static_assert(offsetof(ADBADEPMKDA, m_CurrentLevel_k_u_BackingField) == 0x20, "ADBADEPMKDA.m_CurrentLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ADBADEPMKDA, m_HoleID_k_u_BackingField) == 0x28, "ADBADEPMKDA.m_HoleID_k_u_BackingField offset mismatch");
static_assert(offsetof(ADBADEPMKDA, m_CompletedLevelCount_k_u_BackingField) == 0x2C, "ADBADEPMKDA.m_CompletedLevelCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ADBADEPMKDA, m_CurrentLevelIndex_k_u_BackingField) == 0x30, "ADBADEPMKDA.m_CurrentLevelIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
