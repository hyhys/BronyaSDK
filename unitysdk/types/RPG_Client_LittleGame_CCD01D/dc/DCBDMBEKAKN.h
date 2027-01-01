#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DCBDMBEKAKN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA4BDA0)
#define DCBDMBEKAKN_APALIMEKLMD_OFFSET UNITYSDK_OFFSET(0x1EA4B4D0)
#define DCBDMBEKAKN_EICCNLAMKKG_OFFSET UNITYSDK_OFFSET(0x1EA4B610)
#define DCBDMBEKAKN_LLMMJPDOPIB_OFFSET UNITYSDK_OFFSET(0x1EA4B670)
#define DCBDMBEKAKN_JOKDPLDPMDO_OFFSET UNITYSDK_OFFSET(0x1EA4B690)
#define DCBDMBEKAKN_JLGNLIHJMEJ_OFFSET UNITYSDK_OFFSET(0x1EA4B9C0)
#define DCBDMBEKAKN_LBEIBLANIKB_OFFSET UNITYSDK_OFFSET(0x1EA4BD40)

namespace offsets {
struct DCBDMBEKAKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44261u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA4BDA0u;
    static constexpr ::std::uintptr_t kRva_APALIMEKLMD = 0x1EA4B4D0u;
    static constexpr ::std::uintptr_t kRva_EICCNLAMKKG = 0x1EA4B610u;
    static constexpr ::std::uintptr_t kRva_LLMMJPDOPIB = 0x1EA4B670u;
    static constexpr ::std::uintptr_t kRva_JOKDPLDPMDO = 0x1EA4B690u;
    static constexpr ::std::uintptr_t kRva_JLGNLIHJMEJ = 0x1EA4B9C0u;
    static constexpr ::std::uintptr_t kRva_LBEIBLANIKB = 0x1EA4BD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCBDMBEKAKN_TypeDefinitionIndex = 44261u;
#pragma pack(push, 1)
class DCBDMBEKAKN : public ::Il2CppObject {
public:
    using u_u_c = ::DCBDMBEKAKN__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA4BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBDMBEKAKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBDMBEKAKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APALIMEKLMD = ::AEBAPGAGNAK* (*)(void*, const ::MethodInfo*);
    struct Hook_APALIMEKLMD { static constexpr ::std::uintptr_t rva = 0x1EA4B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APALIMEKLMD"; using Fn = Fn_APALIMEKLMD; };
    ::AEBAPGAGNAK* APALIMEKLMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBDMBEKAKN_APALIMEKLMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEBAPGAGNAK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBDMBEKAKN_APALIMEKLMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EICCNLAMKKG = ::CCCBENCKELF* (*)(void*, const ::MethodInfo*);
    struct Hook_EICCNLAMKKG { static constexpr ::std::uintptr_t rva = 0x1EA4B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICCNLAMKKG"; using Fn = Fn_EICCNLAMKKG; };
    ::CCCBENCKELF* EICCNLAMKKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBDMBEKAKN_EICCNLAMKKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCCBENCKELF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBDMBEKAKN_EICCNLAMKKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLMMJPDOPIB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLMMJPDOPIB { static constexpr ::std::uintptr_t rva = 0x1EA4B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMMJPDOPIB"; using Fn = Fn_LLMMJPDOPIB; };
    ::System::Boolean LLMMJPDOPIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBDMBEKAKN_LLMMJPDOPIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBDMBEKAKN_LLMMJPDOPIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOKDPLDPMDO = ::AEBAPGAGNAK* (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JOKDPLDPMDO { static constexpr ::std::uintptr_t rva = 0x1EA4B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKDPLDPMDO"; using Fn = Fn_JOKDPLDPMDO; };
    ::AEBAPGAGNAK* JOKDPLDPMDO(::UnityEngine::Transform* a1, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::UnityEngine::Vector3 a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBDMBEKAKN_JOKDPLDPMDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEBAPGAGNAK* (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBDMBEKAKN_JOKDPLDPMDO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_JLGNLIHJMEJ = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JLGNLIHJMEJ { static constexpr ::std::uintptr_t rva = 0x1EA4B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLGNLIHJMEJ"; using Fn = Fn_JLGNLIHJMEJ; };
    ::System::Void JLGNLIHJMEJ(::UnityEngine::Transform* a1, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::UnityEngine::Vector3 a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBDMBEKAKN_JLGNLIHJMEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBDMBEKAKN_JLGNLIHJMEJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_LBEIBLANIKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBEIBLANIKB { static constexpr ::std::uintptr_t rva = 0x1EA4BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEIBLANIKB"; using Fn = Fn_LBEIBLANIKB; };
    ::System::Void LBEIBLANIKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBDMBEKAKN_LBEIBLANIKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBDMBEKAKN_LBEIBLANIKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
