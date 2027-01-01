#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFIGJKDOHOI_CTOR_OFFSET UNITYSDK_OFFSET(0xC936F40)
#define MFIGJKDOHOI_FOGILPHIAAL_OFFSET UNITYSDK_OFFSET(0xC9341F0)
#define MFIGJKDOHOI_NHOCLABMCBP_OFFSET UNITYSDK_OFFSET(0xC935010)
#define MFIGJKDOHOI_GLBAOMBBACM_OFFSET UNITYSDK_OFFSET(0xC935210)
#define MFIGJKDOHOI_OKIDJEGFFEF_OFFSET UNITYSDK_OFFSET(0xC935B60)
#define MFIGJKDOHOI_OLABOONJHMG_OFFSET_2 UNITYSDK_OFFSET(0xC936140)
#define MFIGJKDOHOI_FOJFODNFNIH_OFFSET UNITYSDK_OFFSET(0xC9366C0)
#define MFIGJKDOHOI_JDEEHBPNCPH_OFFSET UNITYSDK_OFFSET(0xC936C90)
#define MFIGJKDOHOI_PHKOMPHPILD_OFFSET UNITYSDK_OFFSET(0xC936D80)
#define MFIGJKDOHOI_PHKOMPHPILD_OFFSET_2 UNITYSDK_OFFSET(0xC936DD0)
#define MFIGJKDOHOI_ELKKCAIEBAO_OFFSET UNITYSDK_OFFSET(0xC936E60)

namespace offsets {
struct MFIGJKDOHOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50423u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC936F40u;
    static constexpr ::std::uintptr_t kRva_FOGILPHIAAL = 0xC9341F0u;
    static constexpr ::std::uintptr_t kRva_NHOCLABMCBP = 0xC935010u;
    static constexpr ::std::uintptr_t kRva_GLBAOMBBACM = 0xC935210u;
    static constexpr ::std::uintptr_t kRva_OKIDJEGFFEF = 0xC935B60u;
    static constexpr ::std::uintptr_t kRva_OLABOONJHMG_2 = 0xC936140u;
    static constexpr ::std::uintptr_t kRva_FOJFODNFNIH = 0xC9366C0u;
    static constexpr ::std::uintptr_t kRva_JDEEHBPNCPH = 0xC936C90u;
    static constexpr ::std::uintptr_t kRva_PHKOMPHPILD = 0xC936D80u;
    static constexpr ::std::uintptr_t kRva_PHKOMPHPILD_2 = 0xC936DD0u;
    static constexpr ::std::uintptr_t kRva_ELKKCAIEBAO = 0xC936E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFIGJKDOHOI_TypeDefinitionIndex = 50423u;
#pragma pack(push, 1)
class MFIGJKDOHOI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC936F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIGJKDOHOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIGJKDOHOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOGILPHIAAL = ::System::Void (*)(::UnityEngine::Timeline::TimelineAsset*, const ::MethodInfo*);
    struct Hook_FOGILPHIAAL { static constexpr ::std::uintptr_t rva = 0xC9341F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGILPHIAAL"; using Fn = Fn_FOGILPHIAAL; };
    static ::System::Void FOGILPHIAAL(::UnityEngine::Timeline::TimelineAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIGJKDOHOI_FOGILPHIAAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Timeline::TimelineAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIGJKDOHOI_FOGILPHIAAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHOCLABMCBP = ::UnityEngine::GameObject* (*)(::RPGTools::Timeline::PerformerMeta*, ::UnityEngine::Transform*, ::UnityEngine::GameObject**, const ::MethodInfo*);
    struct Hook_NHOCLABMCBP { static constexpr ::std::uintptr_t rva = 0xC935010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHOCLABMCBP"; using Fn = Fn_NHOCLABMCBP; };
    static ::UnityEngine::GameObject* NHOCLABMCBP(::RPGTools::Timeline::PerformerMeta* a1, ::UnityEngine::Transform* a2, ::UnityEngine::GameObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIGJKDOHOI_NHOCLABMCBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::RPGTools::Timeline::PerformerMeta*, ::UnityEngine::Transform*, ::UnityEngine::GameObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIGJKDOHOI_NHOCLABMCBP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GLBAOMBBACM = ::Il2CppArray<::EDCJJCNBCNL*>* (*)(::UnityEngine::Timeline::TimelineAsset*, const ::MethodInfo*);
    struct Hook_GLBAOMBBACM { static constexpr ::std::uintptr_t rva = 0xC935210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLBAOMBBACM"; using Fn = Fn_GLBAOMBBACM; };
    static ::Il2CppArray<::EDCJJCNBCNL*>* GLBAOMBBACM(::UnityEngine::Timeline::TimelineAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIGJKDOHOI_GLBAOMBBACM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::EDCJJCNBCNL*>* (*)(::UnityEngine::Timeline::TimelineAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIGJKDOHOI_GLBAOMBBACM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OKIDJEGFFEF = ::System::Void (*)(::UnityEngine::Playables::PlayableDirector*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_OKIDJEGFFEF { static constexpr ::std::uintptr_t rva = 0xC935B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKIDJEGFFEF"; using Fn = Fn_OKIDJEGFFEF; };
    static ::System::Void OKIDJEGFFEF(::UnityEngine::Playables::PlayableDirector* a1, ::System::String* a2, ::UnityEngine::Object* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIGJKDOHOI_OKIDJEGFFEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableDirector*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIGJKDOHOI_OKIDJEGFFEF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OLABOONJHMG_2 = ::UnityEngine::Timeline::TrackAsset* (*)(::UnityEngine::Timeline::TimelineAsset*, ::System::String*, const ::MethodInfo*);
    struct Hook_OLABOONJHMG_2 { static constexpr ::std::uintptr_t rva = 0xC936140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLABOONJHMG"; using Fn = Fn_OLABOONJHMG_2; };
    static ::UnityEngine::Timeline::TrackAsset* OLABOONJHMG_2(::UnityEngine::Timeline::TimelineAsset* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIGJKDOHOI_OLABOONJHMG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TrackAsset* (*)(::UnityEngine::Timeline::TimelineAsset*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIGJKDOHOI_OLABOONJHMG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FOJFODNFNIH = ::UnityEngine::Object* (*)(::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::Playables::PlayableDirector*, ::System::String*, const ::MethodInfo*);
    struct Hook_FOJFODNFNIH { static constexpr ::std::uintptr_t rva = 0xC9366C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOJFODNFNIH"; using Fn = Fn_FOJFODNFNIH; };
    static ::UnityEngine::Object* FOJFODNFNIH(::UnityEngine::Timeline::TimelineAsset* a1, ::UnityEngine::Playables::PlayableDirector* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIGJKDOHOI_FOJFODNFNIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::Playables::PlayableDirector*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIGJKDOHOI_FOJFODNFNIH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JDEEHBPNCPH = ::RPG::GameCore::GenderType (*)(const ::MethodInfo*);
    struct Hook_JDEEHBPNCPH { static constexpr ::std::uintptr_t rva = 0xC936C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEEHBPNCPH"; using Fn = Fn_JDEEHBPNCPH; };
    static ::RPG::GameCore::GenderType JDEEHBPNCPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIGJKDOHOI_JDEEHBPNCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIGJKDOHOI_JDEEHBPNCPH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PHKOMPHPILD = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PHKOMPHPILD { static constexpr ::std::uintptr_t rva = 0xC936D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHKOMPHPILD"; using Fn = Fn_PHKOMPHPILD; };
    static ::System::Boolean PHKOMPHPILD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIGJKDOHOI_PHKOMPHPILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIGJKDOHOI_PHKOMPHPILD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PHKOMPHPILD_2 = ::System::Boolean (*)(::RPG::GameCore::GenderType, ::System::String*, const ::MethodInfo*);
    struct Hook_PHKOMPHPILD_2 { static constexpr ::std::uintptr_t rva = 0xC936DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHKOMPHPILD"; using Fn = Fn_PHKOMPHPILD_2; };
    static ::System::Boolean PHKOMPHPILD_2(::RPG::GameCore::GenderType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIGJKDOHOI_PHKOMPHPILD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GenderType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIGJKDOHOI_PHKOMPHPILD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ELKKCAIEBAO = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ELKKCAIEBAO { static constexpr ::std::uintptr_t rva = 0xC936E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELKKCAIEBAO"; using Fn = Fn_ELKKCAIEBAO; };
    static ::System::String* ELKKCAIEBAO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIGJKDOHOI_ELKKCAIEBAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIGJKDOHOI_ELKKCAIEBAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFIGJKDOHOI) == 0x10, "MFIGJKDOHOI size mismatch");
UNITYSDK_DIAG_POP
