#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ELAEFPMKKCN_MNAEHLIGGJN_OFFSET UNITYSDK_OFFSET(0x16F251F0)
#define ELAEFPMKKCN_DFAOOMAAAFE_OFFSET UNITYSDK_OFFSET(0x16F25460)
#define ELAEFPMKKCN_IALMDMBLKHG_OFFSET UNITYSDK_OFFSET(0x16F255A0)
#define ELAEFPMKKCN_KKJJEHFBIHH_OFFSET UNITYSDK_OFFSET(0x16F25660)
#define ELAEFPMKKCN_JENOIENNBIL_OFFSET UNITYSDK_OFFSET(0x16F25720)
#define ELAEFPMKKCN_CAIJGJMJBBP_OFFSET UNITYSDK_OFFSET(0x16F25860)
#define ELAEFPMKKCN_HJCHCGGDPIA_OFFSET UNITYSDK_OFFSET(0x16F25910)
#define ELAEFPMKKCN_IDMDGMCIGKO_OFFSET UNITYSDK_OFFSET(0x16F25B00)
#define ELAEFPMKKCN_NPFNPABANNL_OFFSET UNITYSDK_OFFSET(0x16F25CB0)
#define ELAEFPMKKCN_EILIFDEBPAA_OFFSET UNITYSDK_OFFSET(0x16F25E50)
#define ELAEFPMKKCN_NAIACPAOJKP_OFFSET UNITYSDK_OFFSET(0x16F25EA0)
#define ELAEFPMKKCN_NECKAJFHHHO_OFFSET UNITYSDK_OFFSET(0x16F26220)
#define ELAEFPMKKCN_KHCAOLAFPAP_OFFSET UNITYSDK_OFFSET(0x16F263B0)

namespace offsets {
struct ELAEFPMKKCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82112u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MNAEHLIGGJN = 0x16F251F0u;
    static constexpr ::std::uintptr_t kRva_DFAOOMAAAFE = 0x16F25460u;
    static constexpr ::std::uintptr_t kRva_IALMDMBLKHG = 0x16F255A0u;
    static constexpr ::std::uintptr_t kRva_KKJJEHFBIHH = 0x16F25660u;
    static constexpr ::std::uintptr_t kRva_JENOIENNBIL = 0x16F25720u;
    static constexpr ::std::uintptr_t kRva_CAIJGJMJBBP = 0x16F25860u;
    static constexpr ::std::uintptr_t kRva_HJCHCGGDPIA = 0x16F25910u;
    static constexpr ::std::uintptr_t kRva_IDMDGMCIGKO = 0x16F25B00u;
    static constexpr ::std::uintptr_t kRva_NPFNPABANNL = 0x16F25CB0u;
    static constexpr ::std::uintptr_t kRva_EILIFDEBPAA = 0x16F25E50u;
    static constexpr ::std::uintptr_t kRva_NAIACPAOJKP = 0x16F25EA0u;
    static constexpr ::std::uintptr_t kRva_NECKAJFHHHO = 0x16F26220u;
    static constexpr ::std::uintptr_t kRva_KHCAOLAFPAP = 0x16F263B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELAEFPMKKCN_TypeDefinitionIndex = 82112u;
#pragma pack(push, 1)
class ELAEFPMKKCN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MNAEHLIGGJN = ::UnityEngine::Quaternion (*)(::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MNAEHLIGGJN { static constexpr ::std::uintptr_t rva = 0x16F251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNAEHLIGGJN"; using Fn = Fn_MNAEHLIGGJN; };
    static ::UnityEngine::Quaternion MNAEHLIGGJN(::ALMFLCJCHKP* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_MNAEHLIGGJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_MNAEHLIGGJN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DFAOOMAAAFE = ::System::Boolean (*)(::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_DFAOOMAAAFE { static constexpr ::std::uintptr_t rva = 0x16F25460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFAOOMAAAFE"; using Fn = Fn_DFAOOMAAAFE; };
    static ::System::Boolean DFAOOMAAAFE(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_DFAOOMAAAFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_DFAOOMAAAFE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IALMDMBLKHG = ::System::Single (*)(::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_IALMDMBLKHG { static constexpr ::std::uintptr_t rva = 0x16F255A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALMDMBLKHG"; using Fn = Fn_IALMDMBLKHG; };
    static ::System::Single IALMDMBLKHG(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_IALMDMBLKHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_IALMDMBLKHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KKJJEHFBIHH = ::System::Boolean (*)(::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_KKJJEHFBIHH { static constexpr ::std::uintptr_t rva = 0x16F25660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKJJEHFBIHH"; using Fn = Fn_KKJJEHFBIHH; };
    static ::System::Boolean KKJJEHFBIHH(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_KKJJEHFBIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_KKJJEHFBIHH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JENOIENNBIL = ::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::System::Single, ::System::Single, ::Il2CppList<::RPG::GameCore::ChenLingBattleAnimEventConfig*>*, ::BAMPJJAPJJG*, const ::MethodInfo*);
    struct Hook_JENOIENNBIL { static constexpr ::std::uintptr_t rva = 0x16F25720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JENOIENNBIL"; using Fn = Fn_JENOIENNBIL; };
    static ::System::Void JENOIENNBIL(::ALMFLCJCHKP* a1, ::System::String* a2, ::System::Single a3, ::System::Single a4, ::Il2CppList<::RPG::GameCore::ChenLingBattleAnimEventConfig*>* a5, ::BAMPJJAPJJG* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_JENOIENNBIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::System::Single, ::System::Single, ::Il2CppList<::RPG::GameCore::ChenLingBattleAnimEventConfig*>*, ::BAMPJJAPJJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_JENOIENNBIL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CAIJGJMJBBP = ::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::System::Single, ::System::Single, ::Il2CppList<::RPG::GameCore::ChenLingBattleAnimEventConfig*>*, ::BAMPJJAPJJG*, const ::MethodInfo*);
    struct Hook_CAIJGJMJBBP { static constexpr ::std::uintptr_t rva = 0x16F25860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAIJGJMJBBP"; using Fn = Fn_CAIJGJMJBBP; };
    static ::System::Void CAIJGJMJBBP(::ALMFLCJCHKP* a1, ::System::String* a2, ::System::Single a3, ::System::Single a4, ::Il2CppList<::RPG::GameCore::ChenLingBattleAnimEventConfig*>* a5, ::BAMPJJAPJJG* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_CAIJGJMJBBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::System::Single, ::System::Single, ::Il2CppList<::RPG::GameCore::ChenLingBattleAnimEventConfig*>*, ::BAMPJJAPJJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_CAIJGJMJBBP_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HJCHCGGDPIA = ::UnityEngine::AnimationClip* (*)(::ALMFLCJCHKP*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HJCHCGGDPIA { static constexpr ::std::uintptr_t rva = 0x16F25910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJCHCGGDPIA"; using Fn = Fn_HJCHCGGDPIA; };
    static ::UnityEngine::AnimationClip* HJCHCGGDPIA(::ALMFLCJCHKP* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_HJCHCGGDPIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(::ALMFLCJCHKP*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_HJCHCGGDPIA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IDMDGMCIGKO = ::Il2CppArray<::UnityEngine::AnimatorClipInfo>* (*)(::ALMFLCJCHKP*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IDMDGMCIGKO { static constexpr ::std::uintptr_t rva = 0x16F25B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDMDGMCIGKO"; using Fn = Fn_IDMDGMCIGKO; };
    static ::Il2CppArray<::UnityEngine::AnimatorClipInfo>* IDMDGMCIGKO(::ALMFLCJCHKP* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_IDMDGMCIGKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AnimatorClipInfo>* (*)(::ALMFLCJCHKP*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_IDMDGMCIGKO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NPFNPABANNL = ::Il2CppObject* (*)(::ALMFLCJCHKP*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NPFNPABANNL { static constexpr ::std::uintptr_t rva = 0x16F25CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPFNPABANNL"; using Fn = Fn_NPFNPABANNL; };
    static ::Il2CppObject* NPFNPABANNL(::ALMFLCJCHKP* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_NPFNPABANNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::ALMFLCJCHKP*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_NPFNPABANNL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EILIFDEBPAA = ::System::Boolean (*)(::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_EILIFDEBPAA { static constexpr ::std::uintptr_t rva = 0x16F25E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILIFDEBPAA"; using Fn = Fn_EILIFDEBPAA; };
    static ::System::Boolean EILIFDEBPAA(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_EILIFDEBPAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_EILIFDEBPAA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NAIACPAOJKP = ::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NAIACPAOJKP { static constexpr ::std::uintptr_t rva = 0x16F25EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAIACPAOJKP"; using Fn = Fn_NAIACPAOJKP; };
    static ::System::Void NAIACPAOJKP(::ALMFLCJCHKP* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_NAIACPAOJKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_NAIACPAOJKP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NECKAJFHHHO = ::System::Single (*)(::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_NECKAJFHHHO { static constexpr ::std::uintptr_t rva = 0x16F26220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECKAJFHHHO"; using Fn = Fn_NECKAJFHHHO; };
    static ::System::Single NECKAJFHHHO(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_NECKAJFHHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_NECKAJFHHHO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHCAOLAFPAP = ::System::Single (*)(::System::Single, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_KHCAOLAFPAP { static constexpr ::std::uintptr_t rva = 0x16F263B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCAOLAFPAP"; using Fn = Fn_KHCAOLAFPAP; };
    static ::System::Single KHCAOLAFPAP(::System::Single a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELAEFPMKKCN_KHCAOLAFPAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELAEFPMKKCN_KHCAOLAFPAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELAEFPMKKCN) == 0x10, "ELAEFPMKKCN size mismatch");
UNITYSDK_DIAG_POP
