#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLEMMDNMHCG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E531E40)
#define MLEMMDNMHCG_GET_TALENTPATHS_OFFSET UNITYSDK_OFFSET(0x1E534E30)
#define MLEMMDNMHCG_GMCHONCAKEA_OFFSET UNITYSDK_OFFSET(0x1E534E40)
#define MLEMMDNMHCG_KEAENOMHGIA_OFFSET UNITYSDK_OFFSET(0x1E535010)
#define MLEMMDNMHCG_NJAFNONOAKL_OFFSET UNITYSDK_OFFSET(0x1E5356D0)
#define MLEMMDNMHCG_LDIMFKDFHCL_OFFSET UNITYSDK_OFFSET(0x1E535C70)
#define MLEMMDNMHCG_IAPBOJAHMFB_OFFSET UNITYSDK_OFFSET(0x1E536040)
#define MLEMMDNMHCG_MAFFBABEDPI_OFFSET UNITYSDK_OFFSET(0x1E536DC0)
#define MLEMMDNMHCG_JEPMMICCBII_OFFSET UNITYSDK_OFFSET(0x1E536F80)
#define MLEMMDNMHCG_HEFHOPKDNMH_OFFSET UNITYSDK_OFFSET(0x1E535FB0)
#define MLEMMDNMHCG_AGCJJFEDKPG_OFFSET UNITYSDK_OFFSET(0x1E5366C0)

namespace offsets {
struct MLEMMDNMHCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43498u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLBMJMPEFHF = 0x10u;
    static constexpr ::std::size_t kField_m_TalentPaths_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E531E40u;
    static constexpr ::std::uintptr_t kRva_get_TalentPaths = 0x1E534E30u;
    static constexpr ::std::uintptr_t kRva_GMCHONCAKEA = 0x1E534E40u;
    static constexpr ::std::uintptr_t kRva_KEAENOMHGIA = 0x1E535010u;
    static constexpr ::std::uintptr_t kRva_NJAFNONOAKL = 0x1E5356D0u;
    static constexpr ::std::uintptr_t kRva_LDIMFKDFHCL = 0x1E535C70u;
    static constexpr ::std::uintptr_t kRva_IAPBOJAHMFB = 0x1E536040u;
    static constexpr ::std::uintptr_t kRva_MAFFBABEDPI = 0x1E536DC0u;
    static constexpr ::std::uintptr_t kRva_JEPMMICCBII = 0x1E536F80u;
    static constexpr ::std::uintptr_t kRva_HEFHOPKDNMH = 0x1E535FB0u;
    static constexpr ::std::uintptr_t kRva_AGCJJFEDKPG = 0x1E5366C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLEMMDNMHCG_TypeDefinitionIndex = 43498u;
#pragma pack(push, 1)
class MLEMMDNMHCG : public ::Il2CppObject {
public:
    using u_u_c = ::MLEMMDNMHCG__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::MLEMMDNMHCG__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass5_0 = ::MLEMMDNMHCG__u_u_c_u_DisplayClass5_0;
    ::JJEHILJOIEK* GLBMJMPEFHF; // 0x10
    ::Il2CppObject* m_TalentPaths_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::JJEHILJOIEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E531E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::JJEHILJOIEK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::JJEHILJOIEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TalentPaths = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentPaths { static constexpr ::std::uintptr_t rva = 0x1E534E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentPaths"; using Fn = Fn_get_TalentPaths; };
    ::Il2CppObject* get_TalentPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_GET_TALENTPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_GET_TALENTPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMCHONCAKEA = ::PHCMIJEDENP* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GMCHONCAKEA { static constexpr ::std::uintptr_t rva = 0x1E534E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCHONCAKEA"; using Fn = Fn_GMCHONCAKEA; };
    ::PHCMIJEDENP* GMCHONCAKEA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_GMCHONCAKEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHCMIJEDENP* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_GMCHONCAKEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEAENOMHGIA = ::GMDIBFIGIEG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KEAENOMHGIA { static constexpr ::std::uintptr_t rva = 0x1E535010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEAENOMHGIA"; using Fn = Fn_KEAENOMHGIA; };
    ::GMDIBFIGIEG* KEAENOMHGIA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_KEAENOMHGIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMDIBFIGIEG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_KEAENOMHGIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJAFNONOAKL = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NJAFNONOAKL { static constexpr ::std::uintptr_t rva = 0x1E5356D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJAFNONOAKL"; using Fn = Fn_NJAFNONOAKL; };
    ::Il2CppObject* NJAFNONOAKL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_NJAFNONOAKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_NJAFNONOAKL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDIMFKDFHCL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LDIMFKDFHCL { static constexpr ::std::uintptr_t rva = 0x1E535C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDIMFKDFHCL"; using Fn = Fn_LDIMFKDFHCL; };
    ::Il2CppObject* LDIMFKDFHCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_LDIMFKDFHCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_LDIMFKDFHCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAPBOJAHMFB = ::HOBCIDMKOFM* (*)(void*, const ::MethodInfo*);
    struct Hook_IAPBOJAHMFB { static constexpr ::std::uintptr_t rva = 0x1E536040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAPBOJAHMFB"; using Fn = Fn_IAPBOJAHMFB; };
    ::HOBCIDMKOFM* IAPBOJAHMFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_IAPBOJAHMFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOBCIDMKOFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_IAPBOJAHMFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAFFBABEDPI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MAFFBABEDPI { static constexpr ::std::uintptr_t rva = 0x1E536DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAFFBABEDPI"; using Fn = Fn_MAFFBABEDPI; };
    ::Il2CppObject* MAFFBABEDPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_MAFFBABEDPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_MAFFBABEDPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEPMMICCBII = ::PMOMFDCLALP* (*)(void*, const ::MethodInfo*);
    struct Hook_JEPMMICCBII { static constexpr ::std::uintptr_t rva = 0x1E536F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEPMMICCBII"; using Fn = Fn_JEPMMICCBII; };
    ::PMOMFDCLALP* JEPMMICCBII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_JEPMMICCBII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMOMFDCLALP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_JEPMMICCBII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEFHOPKDNMH = ::MHGMGKGDLOC* (*)(void*, ::RPG::Client::MechCraft::MechCraftEffectType, const ::MethodInfo*);
    struct Hook_HEFHOPKDNMH { static constexpr ::std::uintptr_t rva = 0x1E535FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFHOPKDNMH"; using Fn = Fn_HEFHOPKDNMH; };
    ::MHGMGKGDLOC* HEFHOPKDNMH(::RPG::Client::MechCraft::MechCraftEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_HEFHOPKDNMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHGMGKGDLOC* (*)(void*, ::RPG::Client::MechCraft::MechCraftEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_HEFHOPKDNMH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGCJJFEDKPG = ::Il2CppObject* (*)(void*, ::RPG::Client::MechCraft::MechCraftEffectType, const ::MethodInfo*);
    struct Hook_AGCJJFEDKPG { static constexpr ::std::uintptr_t rva = 0x1E5366C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGCJJFEDKPG"; using Fn = Fn_AGCJJFEDKPG; };
    ::Il2CppObject* AGCJJFEDKPG(::RPG::Client::MechCraft::MechCraftEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_AGCJJFEDKPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::MechCraft::MechCraftEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_AGCJJFEDKPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLEMMDNMHCG) == 0x20, "MLEMMDNMHCG size mismatch");
static_assert(offsetof(MLEMMDNMHCG, GLBMJMPEFHF) == 0x10, "MLEMMDNMHCG.GLBMJMPEFHF offset mismatch");
static_assert(offsetof(MLEMMDNMHCG, m_TalentPaths_k_u_BackingField) == 0x18, "MLEMMDNMHCG.m_TalentPaths_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
