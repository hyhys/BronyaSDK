#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INJJKFAPLKE_BCBONPBIHNE_OFFSET UNITYSDK_OFFSET(0xBEAB5B0)
#define INJJKFAPLKE_CFNGAEOGLEE_OFFSET UNITYSDK_OFFSET(0xBEAD6A0)
#define INJJKFAPLKE_GDEGLCOMMFN_OFFSET UNITYSDK_OFFSET(0xBEACE40)
#define INJJKFAPLKE_JEEJAAPGJPO_OFFSET UNITYSDK_OFFSET(0xBEAD7D0)
#define INJJKFAPLKE_BEKPOPMKJBC_OFFSET UNITYSDK_OFFSET(0xBEAC4D0)

namespace offsets {
struct INJJKFAPLKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69315u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BCBONPBIHNE = 0xBEAB5B0u;
    static constexpr ::std::uintptr_t kRva_CFNGAEOGLEE = 0xBEAD6A0u;
    static constexpr ::std::uintptr_t kRva_GDEGLCOMMFN = 0xBEACE40u;
    static constexpr ::std::uintptr_t kRva_JEEJAAPGJPO = 0xBEAD7D0u;
    static constexpr ::std::uintptr_t kRva_BEKPOPMKJBC = 0xBEAC4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INJJKFAPLKE_TypeDefinitionIndex = 69315u;
#pragma pack(push, 1)
class INJJKFAPLKE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::INJJKFAPLKE__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BCBONPBIHNE = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BCBONPBIHNE { static constexpr ::std::uintptr_t rva = 0xBEAB5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBONPBIHNE"; using Fn = Fn_BCBONPBIHNE; };
    static ::System::Boolean BCBONPBIHNE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_BCBONPBIHNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_BCBONPBIHNE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CFNGAEOGLEE = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CFNGAEOGLEE { static constexpr ::std::uintptr_t rva = 0xBEAD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNGAEOGLEE"; using Fn = Fn_CFNGAEOGLEE; };
    static ::System::UInt32 CFNGAEOGLEE(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_CFNGAEOGLEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_CFNGAEOGLEE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GDEGLCOMMFN = ::UnityEngine::Vector3 (*)(::RPG::Client::NavMap::SubNavMapData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GDEGLCOMMFN { static constexpr ::std::uintptr_t rva = 0xBEACE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDEGLCOMMFN"; using Fn = Fn_GDEGLCOMMFN; };
    static ::UnityEngine::Vector3 GDEGLCOMMFN(::RPG::Client::NavMap::SubNavMapData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_GDEGLCOMMFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::NavMap::SubNavMapData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_GDEGLCOMMFN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JEEJAAPGJPO = ::System::Single (*)(::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JEEJAAPGJPO { static constexpr ::std::uintptr_t rva = 0xBEAD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEEJAAPGJPO"; using Fn = Fn_JEEJAAPGJPO; };
    static ::System::Single JEEJAAPGJPO(::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_JEEJAAPGJPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_JEEJAAPGJPO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BEKPOPMKJBC = ::System::Void (*)(::RPG::Client::NavMap::ICartography*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_BEKPOPMKJBC { static constexpr ::std::uintptr_t rva = 0xBEAC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKPOPMKJBC"; using Fn = Fn_BEKPOPMKJBC; };
    static ::System::Void BEKPOPMKJBC(::RPG::Client::NavMap::ICartography* a1, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>** a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_BEKPOPMKJBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NavMap::ICartography*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_BEKPOPMKJBC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INJJKFAPLKE) == 0x10, "INJJKFAPLKE size mismatch");
UNITYSDK_DIAG_POP
