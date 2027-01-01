#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xEA5C640)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_GPLFHBKBFKP_OFFSET UNITYSDK_OFFSET(0xEA5B530)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA5B5F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_LOADMECH_OFFSET UNITYSDK_OFFSET(0xEA5BA00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_BUILD_OFFSET UNITYSDK_OFFSET(0xEA5BC70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_ANKEEPMJLNL_OFFSET UNITYSDK_OFFSET(0xEA5BED0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_IHFEJMCDBHE_OFFSET UNITYSDK_OFFSET(0xEA5C410)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_JJKAENPICND_OFFSET UNITYSDK_OFFSET(0xEA5B810)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_IKICJOCCLAD_OFFSET UNITYSDK_OFFSET(0xEA5C010)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_BICKNMHHGOC_OFFSET UNITYSDK_OFFSET(0xEA5C1F0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftMechatronView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84657u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttachPointMapping = 0x18u;
    static constexpr ::std::size_t kField_m_AnimatorController = 0x20u;
    static constexpr ::std::size_t kField_DIOFMGCMBPF = 0x28u;
    static constexpr ::std::size_t kField_FNAGNFMHBOK = 0x30u;
    static constexpr ::std::size_t kField_HAPDKCLNNDA = 0x38u;
    static constexpr ::std::size_t kField_GFABGCFNNMK = 0x40u;
    static constexpr ::std::size_t kField_JJNEADODOFE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA5C640u;
    static constexpr ::std::uintptr_t kRva_GPLFHBKBFKP = 0xEA5B530u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA5B5F0u;
    static constexpr ::std::uintptr_t kRva_LoadMech = 0xEA5BA00u;
    static constexpr ::std::uintptr_t kRva_Build = 0xEA5BC70u;
    static constexpr ::std::uintptr_t kRva_ANKEEPMJLNL = 0xEA5BED0u;
    static constexpr ::std::uintptr_t kRva_IHFEJMCDBHE = 0xEA5C410u;
    static constexpr ::std::uintptr_t kRva_JJKAENPICND = 0xEA5B810u;
    static constexpr ::std::uintptr_t kRva_IKICJOCCLAD = 0xEA5C010u;
    static constexpr ::std::uintptr_t kRva_BICKNMHHGOC = 0xEA5C1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftMechatronView_TypeDefinitionIndex = 84657u;
#pragma pack(push, 1)
class MechCraftMechatronView : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::AttachPointMapping* m_AttachPointMapping; // 0x18
    ::UnityEngine::RuntimeAnimatorController* m_AnimatorController; // 0x20
    ::Il2CppList<::UnityEngine::Material*>* DIOFMGCMBPF; // 0x28
    ::Il2CppList<::UnityEngine::Mesh*>* FNAGNFMHBOK; // 0x30
    ::Il2CppList<::RPG::Client::MonoEffect*>* HAPDKCLNNDA; // 0x38
    ::UnityEngine::GameObject* GFABGCFNNMK; // 0x40
    ::OIEMBOLFCBK* JJNEADODOFE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA5C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPLFHBKBFKP = ::OIEMBOLFCBK* (*)(void*, const ::MethodInfo*);
    struct Hook_GPLFHBKBFKP { static constexpr ::std::uintptr_t rva = 0xEA5B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLFHBKBFKP"; using Fn = Fn_GPLFHBKBFKP; };
    ::OIEMBOLFCBK* GPLFHBKBFKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_GPLFHBKBFKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIEMBOLFCBK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_GPLFHBKBFKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA5B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadMech = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadMech { static constexpr ::std::uintptr_t rva = 0xEA5BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMech"; using Fn = Fn_LoadMech; };
    ::UnityEngine::GameObject* LoadMech(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_LOADMECH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_LOADMECH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Build = ::System::Void (*)(void*, ::Il2CppList<::FGNIPLCEDPE>*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0xEA5BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::System::Void Build(::Il2CppList<::FGNIPLCEDPE>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_BUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FGNIPLCEDPE>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_BUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANKEEPMJLNL = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::CharacterOutfitPartConfig*, ::Il2CppList<::System::String*>*, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*);
    struct Hook_ANKEEPMJLNL { static constexpr ::std::uintptr_t rva = 0xEA5BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKEEPMJLNL"; using Fn = Fn_ANKEEPMJLNL; };
    ::System::Void ANKEEPMJLNL(::System::String* a1, ::RPG::GameCore::CharacterOutfitPartConfig* a2, ::Il2CppList<::System::String*>* a3, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_ANKEEPMJLNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::CharacterOutfitPartConfig*, ::Il2CppList<::System::String*>*, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_ANKEEPMJLNL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IHFEJMCDBHE = ::System::Void (*)(void*, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*);
    struct Hook_IHFEJMCDBHE { static constexpr ::std::uintptr_t rva = 0xEA5C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHFEJMCDBHE"; using Fn = Fn_IHFEJMCDBHE; };
    ::System::Void IHFEJMCDBHE(::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_IHFEJMCDBHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_IHFEJMCDBHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJKAENPICND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJKAENPICND { static constexpr ::std::uintptr_t rva = 0xEA5B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKAENPICND"; using Fn = Fn_JJKAENPICND; };
    ::System::Void JJKAENPICND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_JJKAENPICND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_JJKAENPICND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKICJOCCLAD = ::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::RPG::GameCore::CharacterOutfitPartConfig*, const ::MethodInfo*);
    struct Hook_IKICJOCCLAD { static constexpr ::std::uintptr_t rva = 0xEA5C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKICJOCCLAD"; using Fn = Fn_IKICJOCCLAD; };
    ::System::Void IKICJOCCLAD(::UnityEngine::SkinnedMeshRenderer* a1, ::RPG::GameCore::CharacterOutfitPartConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_IKICJOCCLAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::RPG::GameCore::CharacterOutfitPartConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_IKICJOCCLAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BICKNMHHGOC = ::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_BICKNMHHGOC { static constexpr ::std::uintptr_t rva = 0xEA5C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BICKNMHHGOC"; using Fn = Fn_BICKNMHHGOC; };
    ::System::Void BICKNMHHGOC(::UnityEngine::SkinnedMeshRenderer* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_BICKNMHHGOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTMECHATRONVIEW_BICKNMHHGOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftMechatronView) == 0x50, "MechCraftMechatronView size mismatch");
static_assert(offsetof(MechCraftMechatronView, m_AttachPointMapping) == 0x18, "MechCraftMechatronView.m_AttachPointMapping offset mismatch");
static_assert(offsetof(MechCraftMechatronView, m_AnimatorController) == 0x20, "MechCraftMechatronView.m_AnimatorController offset mismatch");
static_assert(offsetof(MechCraftMechatronView, DIOFMGCMBPF) == 0x28, "MechCraftMechatronView.DIOFMGCMBPF offset mismatch");
static_assert(offsetof(MechCraftMechatronView, FNAGNFMHBOK) == 0x30, "MechCraftMechatronView.FNAGNFMHBOK offset mismatch");
static_assert(offsetof(MechCraftMechatronView, HAPDKCLNNDA) == 0x38, "MechCraftMechatronView.HAPDKCLNNDA offset mismatch");
static_assert(offsetof(MechCraftMechatronView, GFABGCFNNMK) == 0x40, "MechCraftMechatronView.GFABGCFNNMK offset mismatch");
static_assert(offsetof(MechCraftMechatronView, JJNEADODOFE) == 0x48, "MechCraftMechatronView.JJNEADODOFE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
