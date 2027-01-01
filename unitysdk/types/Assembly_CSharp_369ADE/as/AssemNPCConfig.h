#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_ASSEMNPCCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E8CF0)
#define RPG_CLIENT_ASSEMNPCCONFIG_GKGBNLAOFLE_OFFSET UNITYSDK_OFFSET(0xD8E71C0)
#define RPG_CLIENT_ASSEMNPCCONFIG_LFFEIGAGLLB_OFFSET UNITYSDK_OFFSET(0xD8E7860)
#define RPG_CLIENT_ASSEMNPCCONFIG_HLACMMMBAAC_OFFSET UNITYSDK_OFFSET(0xD8E8150)
#define RPG_CLIENT_ASSEMNPCCONFIG_OHCHIBCOGAN_OFFSET UNITYSDK_OFFSET(0xD8E8570)
#define RPG_CLIENT_ASSEMNPCCONFIG_DEFPONAHHEO_OFFSET UNITYSDK_OFFSET(0xD8E8760)
#define RPG_CLIENT_ASSEMNPCCONFIG_DAIFBIGIMHD_OFFSET UNITYSDK_OFFSET(0xD8E8990)
#define RPG_CLIENT_ASSEMNPCCONFIG_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD8E8C60)

namespace RPG::Client {
namespace offsets {
struct AssemNPCConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62425u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IdentityData = 0x18u;
    static constexpr ::std::size_t kField_EmittrRatioCurve = 0x20u;
    static constexpr ::std::size_t kField_AssemNpcFeatureDic = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E8CF0u;
    static constexpr ::std::uintptr_t kRva_GKGBNLAOFLE = 0xD8E71C0u;
    static constexpr ::std::uintptr_t kRva_LFFEIGAGLLB = 0xD8E7860u;
    static constexpr ::std::uintptr_t kRva_HLACMMMBAAC = 0xD8E8150u;
    static constexpr ::std::uintptr_t kRva_OHCHIBCOGAN = 0xD8E8570u;
    static constexpr ::std::uintptr_t kRva_DEFPONAHHEO = 0xD8E8760u;
    static constexpr ::std::uintptr_t kRva_DAIFBIGIMHD = 0xD8E8990u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD8E8C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemNPCConfig_TypeDefinitionIndex = 62425u;
#pragma pack(push, 1)
class AssemNPCConfig : public ::UnityEngine::ScriptableObject {
public:
    using u_u_c = ::RPG::Client::AssemNPCConfig__u_u_c;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::AssemNPCConfig__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::AssemNPCConfig__u_u_c_u_DisplayClass8_0;
    ::Il2CppList<::RPG::Client::IdentityData*>* IdentityData; // 0x18
    ::UnityEngine::AnimationCurve* EmittrRatioCurve; // 0x20
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::RPG::Client::AssemNPC*>*>* AssemNpcFeatureDic; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKGBNLAOFLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKGBNLAOFLE { static constexpr ::std::uintptr_t rva = 0xD8E71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGBNLAOFLE"; using Fn = Fn_GKGBNLAOFLE; };
    ::System::Void GKGBNLAOFLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCONFIG_GKGBNLAOFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCONFIG_GKGBNLAOFLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFFEIGAGLLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFFEIGAGLLB { static constexpr ::std::uintptr_t rva = 0xD8E7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFFEIGAGLLB"; using Fn = Fn_LFFEIGAGLLB; };
    ::System::Void LFFEIGAGLLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCONFIG_LFFEIGAGLLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCONFIG_LFFEIGAGLLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLACMMMBAAC = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::AssemNPC*, const ::MethodInfo*);
    struct Hook_HLACMMMBAAC { static constexpr ::std::uintptr_t rva = 0xD8E8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLACMMMBAAC"; using Fn = Fn_HLACMMMBAAC; };
    ::System::Void HLACMMMBAAC(::System::String* a1, ::RPG::Client::AssemNPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCONFIG_HLACMMMBAAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::AssemNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCONFIG_HLACMMMBAAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHCHIBCOGAN = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::AssemNPC*, const ::MethodInfo*);
    struct Hook_OHCHIBCOGAN { static constexpr ::std::uintptr_t rva = 0xD8E8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCHIBCOGAN"; using Fn = Fn_OHCHIBCOGAN; };
    ::System::Boolean OHCHIBCOGAN(::System::String* a1, ::System::String* a2, ::RPG::Client::AssemNPC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCONFIG_OHCHIBCOGAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::AssemNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCONFIG_OHCHIBCOGAN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DEFPONAHHEO = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::AssemNPC*, const ::MethodInfo*);
    struct Hook_DEFPONAHHEO { static constexpr ::std::uintptr_t rva = 0xD8E8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEFPONAHHEO"; using Fn = Fn_DEFPONAHHEO; };
    ::System::Void DEFPONAHHEO(::System::String* a1, ::RPG::Client::AssemNPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCONFIG_DEFPONAHHEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::AssemNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCONFIG_DEFPONAHHEO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DAIFBIGIMHD = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::AssemNPC*, const ::MethodInfo*);
    struct Hook_DAIFBIGIMHD { static constexpr ::std::uintptr_t rva = 0xD8E8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAIFBIGIMHD"; using Fn = Fn_DAIFBIGIMHD; };
    ::System::Boolean DAIFBIGIMHD(::System::String* a1, ::System::String* a2, ::RPG::Client::AssemNPC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCONFIG_DAIFBIGIMHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::AssemNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCONFIG_DAIFBIGIMHD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD8E8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCONFIG_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCONFIG_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemNPCConfig) == 0x30, "AssemNPCConfig size mismatch");
static_assert(offsetof(AssemNPCConfig, IdentityData) == 0x18, "AssemNPCConfig.IdentityData offset mismatch");
static_assert(offsetof(AssemNPCConfig, EmittrRatioCurve) == 0x20, "AssemNPCConfig.EmittrRatioCurve offset mismatch");
static_assert(offsetof(AssemNPCConfig, AssemNpcFeatureDic) == 0x28, "AssemNPCConfig.AssemNpcFeatureDic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
