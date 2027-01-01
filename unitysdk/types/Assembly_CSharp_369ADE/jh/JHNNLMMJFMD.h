#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define JHNNLMMJFMD_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C9710)
#define JHNNLMMJFMD_CFHJHKDHJDE_OFFSET UNITYSDK_OFFSET(0xC0C8C90)
#define JHNNLMMJFMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC0C8FE0)
#define JHNNLMMJFMD_OMFLNDNOMLM_OFFSET UNITYSDK_OFFSET(0xC0C90E0)
#define JHNNLMMJFMD_GHOPBCBAKLL_OFFSET UNITYSDK_OFFSET(0xC0C91F0)
#define JHNNLMMJFMD_KKDJCGLBLEA_OFFSET UNITYSDK_OFFSET(0xC0C8CE0)
#define JHNNLMMJFMD_KLAPEGJNOOB_OFFSET UNITYSDK_OFFSET(0xC0C9030)
#define JHNNLMMJFMD_GET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xC0C9560)
#define JHNNLMMJFMD_SET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xC0C9570)
#define JHNNLMMJFMD_PEAFAJLNFOL_OFFSET UNITYSDK_OFFSET(0xC0C9580)
#define JHNNLMMJFMD_GET_ANIMCONFIG_OFFSET UNITYSDK_OFFSET(0xC0C96D0)
#define JHNNLMMJFMD_SET_ANIMCONFIG_OFFSET UNITYSDK_OFFSET(0xC0C96E0)
#define JHNNLMMJFMD_GET_ANIMCOMPOSITELUT_OFFSET UNITYSDK_OFFSET(0xC0C96F0)
#define JHNNLMMJFMD_SET_ANIMCOMPOSITELUT_OFFSET UNITYSDK_OFFSET(0xC0C9700)

namespace offsets {
struct JHNNLMMJFMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69789u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimCompositeLUT_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AnimConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarData_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0C9710u;
    static constexpr ::std::uintptr_t kRva_CFHJHKDHJDE = 0xC0C8C90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC0C8FE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OMFLNDNOMLM = 0xC0C90E0u;
    static constexpr ::std::uintptr_t kRva_GHOPBCBAKLL = 0xC0C91F0u;
    static constexpr ::std::uintptr_t kRva_KKDJCGLBLEA = 0xC0C8CE0u;
    static constexpr ::std::uintptr_t kRva_KLAPEGJNOOB = 0xC0C9030u;
    static constexpr ::std::uintptr_t kRva_get_AvatarData = 0xC0C9560u;
    static constexpr ::std::uintptr_t kRva_set_AvatarData = 0xC0C9570u;
    static constexpr ::std::uintptr_t kRva_PEAFAJLNFOL = 0xC0C9580u;
    static constexpr ::std::uintptr_t kRva_get_AnimConfig = 0xC0C96D0u;
    static constexpr ::std::uintptr_t kRva_set_AnimConfig = 0xC0C96E0u;
    static constexpr ::std::uintptr_t kRva_get_AnimCompositeLUT = 0xC0C96F0u;
    static constexpr ::std::uintptr_t kRva_set_AnimCompositeLUT = 0xC0C9700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHNNLMMJFMD_TypeDefinitionIndex = 69789u;
#pragma pack(push, 1)
class JHNNLMMJFMD : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_c = ::JHNNLMMJFMD__u_u_c;
    ::Il2CppDictionary<::RPG::GameCore::PlanetFesAnimTypeEnum, ::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>*>* m_AnimCompositeLUT_k_u_BackingField; // 0x18
    ::RPG::GameCore::PlanetFesAvatarAnimConfig* m_AnimConfig_k_u_BackingField; // 0x20
    ::RPG::Client::PlanetFesAvatarData* m_AvatarData_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0C9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFHJHKDHJDE = ::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*);
    struct Hook_CFHJHKDHJDE { static constexpr ::std::uintptr_t rva = 0xC0C8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFHJHKDHJDE"; using Fn = Fn_CFHJHKDHJDE; };
    ::System::Void CFHJHKDHJDE(::RPG::Client::PlanetFesAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_CFHJHKDHJDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_CFHJHKDHJDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC0C8FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OMFLNDNOMLM = ::RPG::GameCore::PlanetFesAnimComposite* (*)(void*, ::RPG::GameCore::PlanetFesAnimTypeEnum, ::Il2CppList<::System::String*>**, const ::MethodInfo*);
    struct Hook_OMFLNDNOMLM { static constexpr ::std::uintptr_t rva = 0xC0C90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMFLNDNOMLM"; using Fn = Fn_OMFLNDNOMLM; };
    ::RPG::GameCore::PlanetFesAnimComposite* OMFLNDNOMLM(::RPG::GameCore::PlanetFesAnimTypeEnum a1, ::Il2CppList<::System::String*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_OMFLNDNOMLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesAnimComposite* (*)(void*, ::RPG::GameCore::PlanetFesAnimTypeEnum, ::Il2CppList<::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_OMFLNDNOMLM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHOPBCBAKLL = ::RPG::GameCore::PlanetFesAnimComposite* (*)(void*, ::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>*, const ::MethodInfo*);
    struct Hook_GHOPBCBAKLL { static constexpr ::std::uintptr_t rva = 0xC0C91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHOPBCBAKLL"; using Fn = Fn_GHOPBCBAKLL; };
    ::RPG::GameCore::PlanetFesAnimComposite* GHOPBCBAKLL(::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_GHOPBCBAKLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesAnimComposite* (*)(void*, ::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_GHOPBCBAKLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKDJCGLBLEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKDJCGLBLEA { static constexpr ::std::uintptr_t rva = 0xC0C8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKDJCGLBLEA"; using Fn = Fn_KKDJCGLBLEA; };
    ::System::Void KKDJCGLBLEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_KKDJCGLBLEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_KKDJCGLBLEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLAPEGJNOOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLAPEGJNOOB { static constexpr ::std::uintptr_t rva = 0xC0C9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLAPEGJNOOB"; using Fn = Fn_KLAPEGJNOOB; };
    ::System::Void KLAPEGJNOOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_KLAPEGJNOOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_KLAPEGJNOOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarData = ::RPG::Client::PlanetFesAvatarData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarData { static constexpr ::std::uintptr_t rva = 0xC0C9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarData"; using Fn = Fn_get_AvatarData; };
    ::RPG::Client::PlanetFesAvatarData* get_AvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_GET_AVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_GET_AVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarData = ::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*);
    struct Hook_set_AvatarData { static constexpr ::std::uintptr_t rva = 0xC0C9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarData"; using Fn = Fn_set_AvatarData; };
    ::System::Void set_AvatarData(::RPG::Client::PlanetFesAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_SET_AVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_SET_AVATARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEAFAJLNFOL = ::RPG::Client::PlanetFesLandData* (*)(void*, const ::MethodInfo*);
    struct Hook_PEAFAJLNFOL { static constexpr ::std::uintptr_t rva = 0xC0C9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEAFAJLNFOL"; using Fn = Fn_PEAFAJLNFOL; };
    ::RPG::Client::PlanetFesLandData* PEAFAJLNFOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_PEAFAJLNFOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesLandData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_PEAFAJLNFOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimConfig = ::RPG::GameCore::PlanetFesAvatarAnimConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimConfig { static constexpr ::std::uintptr_t rva = 0xC0C96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimConfig"; using Fn = Fn_get_AnimConfig; };
    ::RPG::GameCore::PlanetFesAvatarAnimConfig* get_AnimConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_GET_ANIMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesAvatarAnimConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_GET_ANIMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimConfig = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesAvatarAnimConfig*, const ::MethodInfo*);
    struct Hook_set_AnimConfig { static constexpr ::std::uintptr_t rva = 0xC0C96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimConfig"; using Fn = Fn_set_AnimConfig; };
    ::System::Void set_AnimConfig(::RPG::GameCore::PlanetFesAvatarAnimConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_SET_ANIMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesAvatarAnimConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_SET_ANIMCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimCompositeLUT = ::Il2CppDictionary<::RPG::GameCore::PlanetFesAnimTypeEnum, ::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimCompositeLUT { static constexpr ::std::uintptr_t rva = 0xC0C96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimCompositeLUT"; using Fn = Fn_get_AnimCompositeLUT; };
    ::Il2CppDictionary<::RPG::GameCore::PlanetFesAnimTypeEnum, ::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>*>* get_AnimCompositeLUT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_GET_ANIMCOMPOSITELUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::PlanetFesAnimTypeEnum, ::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_GET_ANIMCOMPOSITELUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimCompositeLUT = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::PlanetFesAnimTypeEnum, ::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>*>*, const ::MethodInfo*);
    struct Hook_set_AnimCompositeLUT { static constexpr ::std::uintptr_t rva = 0xC0C9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimCompositeLUT"; using Fn = Fn_set_AnimCompositeLUT; };
    ::System::Void set_AnimCompositeLUT(::Il2CppDictionary<::RPG::GameCore::PlanetFesAnimTypeEnum, ::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_SET_ANIMCOMPOSITELUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::PlanetFesAnimTypeEnum, ::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_SET_ANIMCOMPOSITELUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHNNLMMJFMD) == 0x30, "JHNNLMMJFMD size mismatch");
static_assert(offsetof(JHNNLMMJFMD, m_AnimCompositeLUT_k_u_BackingField) == 0x18, "JHNNLMMJFMD.m_AnimCompositeLUT_k_u_BackingField offset mismatch");
static_assert(offsetof(JHNNLMMJFMD, m_AnimConfig_k_u_BackingField) == 0x20, "JHNNLMMJFMD.m_AnimConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(JHNNLMMJFMD, m_AvatarData_k_u_BackingField) == 0x28, "JHNNLMMJFMD.m_AvatarData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
