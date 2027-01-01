#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Entity.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AEBAPGAGNAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83E1C0)
#define AEBAPGAGNAK_LMKDKIACLHP_OFFSET UNITYSDK_OFFSET(0x1E83DA10)
#define AEBAPGAGNAK_JGDJLOKMIDF_OFFSET UNITYSDK_OFFSET(0x1E83DAC0)
#define AEBAPGAGNAK_LICPMGIHPLJ_OFFSET UNITYSDK_OFFSET(0x1E83DB20)
#define AEBAPGAGNAK_JLGNLIHJMEJ_OFFSET UNITYSDK_OFFSET(0x1E83DDC0)
#define AEBAPGAGNAK_LBEIBLANIKB_OFFSET UNITYSDK_OFFSET(0x1E83E060)
#define AEBAPGAGNAK_EICCNLAMKKG_OFFSET UNITYSDK_OFFSET(0x1E83E0B0)
#define AEBAPGAGNAK_LLMMJPDOPIB_OFFSET UNITYSDK_OFFSET(0x1E83E160)

namespace offsets {
struct AEBAPGAGNAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44263u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83E1C0u;
    static constexpr ::std::uintptr_t kRva_LMKDKIACLHP = 0x1E83DA10u;
    static constexpr ::std::uintptr_t kRva_JGDJLOKMIDF = 0x1E83DAC0u;
    static constexpr ::std::uintptr_t kRva_LICPMGIHPLJ = 0x1E83DB20u;
    static constexpr ::std::uintptr_t kRva_JLGNLIHJMEJ = 0x1E83DDC0u;
    static constexpr ::std::uintptr_t kRva_LBEIBLANIKB = 0x1E83E060u;
    static constexpr ::std::uintptr_t kRva_EICCNLAMKKG = 0x1E83E0B0u;
    static constexpr ::std::uintptr_t kRva_LLMMJPDOPIB = 0x1E83E160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEBAPGAGNAK_TypeDefinitionIndex = 44263u;
#pragma pack(push, 1)
class AEBAPGAGNAK : public ::Entitas::Entity {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBAPGAGNAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBAPGAGNAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMKDKIACLHP = ::CCCBENCKELF* (*)(void*, const ::MethodInfo*);
    struct Hook_LMKDKIACLHP { static constexpr ::std::uintptr_t rva = 0x1E83DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMKDKIACLHP"; using Fn = Fn_LMKDKIACLHP; };
    ::CCCBENCKELF* LMKDKIACLHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBAPGAGNAK_LMKDKIACLHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCCBENCKELF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBAPGAGNAK_LMKDKIACLHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGDJLOKMIDF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JGDJLOKMIDF { static constexpr ::std::uintptr_t rva = 0x1E83DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGDJLOKMIDF"; using Fn = Fn_JGDJLOKMIDF; };
    ::System::Boolean JGDJLOKMIDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBAPGAGNAK_JGDJLOKMIDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBAPGAGNAK_JGDJLOKMIDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LICPMGIHPLJ = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LICPMGIHPLJ { static constexpr ::std::uintptr_t rva = 0x1E83DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICPMGIHPLJ"; using Fn = Fn_LICPMGIHPLJ; };
    ::System::Void LICPMGIHPLJ(::UnityEngine::Transform* a1, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::UnityEngine::Vector3 a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBAPGAGNAK_LICPMGIHPLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBAPGAGNAK_LICPMGIHPLJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_JLGNLIHJMEJ = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JLGNLIHJMEJ { static constexpr ::std::uintptr_t rva = 0x1E83DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLGNLIHJMEJ"; using Fn = Fn_JLGNLIHJMEJ; };
    ::System::Void JLGNLIHJMEJ(::UnityEngine::Transform* a1, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::UnityEngine::Vector3 a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBAPGAGNAK_JLGNLIHJMEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBAPGAGNAK_JLGNLIHJMEJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_LBEIBLANIKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBEIBLANIKB { static constexpr ::std::uintptr_t rva = 0x1E83E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEIBLANIKB"; using Fn = Fn_LBEIBLANIKB; };
    ::System::Void LBEIBLANIKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBAPGAGNAK_LBEIBLANIKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBAPGAGNAK_LBEIBLANIKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EICCNLAMKKG = ::CCCBENCKELF* (*)(void*, const ::MethodInfo*);
    struct Hook_EICCNLAMKKG { static constexpr ::std::uintptr_t rva = 0x1E83E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICCNLAMKKG"; using Fn = Fn_EICCNLAMKKG; };
    ::CCCBENCKELF* EICCNLAMKKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBAPGAGNAK_EICCNLAMKKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCCBENCKELF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBAPGAGNAK_EICCNLAMKKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLMMJPDOPIB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLMMJPDOPIB { static constexpr ::std::uintptr_t rva = 0x1E83E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMMJPDOPIB"; using Fn = Fn_LLMMJPDOPIB; };
    ::System::Boolean LLMMJPDOPIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBAPGAGNAK_LLMMJPDOPIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBAPGAGNAK_LLMMJPDOPIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEBAPGAGNAK) == 0x98, "AEBAPGAGNAK size mismatch");
UNITYSDK_DIAG_POP
