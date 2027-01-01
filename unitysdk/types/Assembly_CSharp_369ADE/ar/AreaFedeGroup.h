#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ar/AreaFedeGroup__AreaFadeMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AREAFEDEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x176AC6D0)
#define AREAFEDEGROUP_GET_FADEMODE_OFFSET UNITYSDK_OFFSET(0x176ABAE0)
#define AREAFEDEGROUP_SET_FADEMODE_OFFSET UNITYSDK_OFFSET(0x176ABAF0)
#define AREAFEDEGROUP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x176ABCA0)
#define AREAFEDEGROUP_UPDATE_OFFSET UNITYSDK_OFFSET(0x176AC1C0)
#define AREAFEDEGROUP_KAHKNAPFCLI_OFFSET UNITYSDK_OFFSET(0x176ABCF0)
#define AREAFEDEGROUP_OBEMEJGKHEI_OFFSET UNITYSDK_OFFSET(0x176AC210)

namespace offsets {
struct AreaFedeGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49214u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControllerLight = 0x18u;
    static constexpr ::std::size_t kField_IFLLLBNJAOO = 0x20u;
    static constexpr ::std::size_t kField_OIFHEMDDDHK = 0x28u;
    static constexpr ::std::size_t kField_JHLBPIGFPBK = 0x2Cu;
    static constexpr ::std::size_t kField_PHIHFHAENIO = 0x30u;
    static constexpr ::std::size_t kField_m_FadeMode = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176AC6D0u;
    static constexpr ::std::uintptr_t kRva_get_FadeMode = 0x176ABAE0u;
    static constexpr ::std::uintptr_t kRva_set_FadeMode = 0x176ABAF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x176ABCA0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x176AC1C0u;
    static constexpr ::std::uintptr_t kRva_KAHKNAPFCLI = 0x176ABCF0u;
    static constexpr ::std::uintptr_t kRva_OBEMEJGKHEI = 0x176AC210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AreaFedeGroup_TypeDefinitionIndex = 49214u;
#pragma pack(push, 1)
class AreaFedeGroup : public ::UnityEngine::MonoBehaviour {
public:
    using AreaFadeMode = ::AreaFedeGroup__AreaFadeMode;
    ::UnityEngine::Light* ControllerLight; // 0x18
    ::Il2CppList<::UnityEngine::Material*>* IFLLLBNJAOO; // 0x20
    ::System::Int32 OIFHEMDDDHK; // 0x28
    ::System::Int32 JHLBPIGFPBK; // 0x2C
    ::System::Int32 PHIHFHAENIO; // 0x30
    ::AreaFedeGroup__AreaFadeMode m_FadeMode; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176AC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AREAFEDEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AREAFEDEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeMode = ::AreaFedeGroup__AreaFadeMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeMode { static constexpr ::std::uintptr_t rva = 0x176ABAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeMode"; using Fn = Fn_get_FadeMode; };
    ::AreaFedeGroup__AreaFadeMode get_FadeMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AREAFEDEGROUP_GET_FADEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AreaFedeGroup__AreaFadeMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AREAFEDEGROUP_GET_FADEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FadeMode = ::System::Void (*)(void*, ::AreaFedeGroup__AreaFadeMode, const ::MethodInfo*);
    struct Hook_set_FadeMode { static constexpr ::std::uintptr_t rva = 0x176ABAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FadeMode"; using Fn = Fn_set_FadeMode; };
    ::System::Void set_FadeMode(::AreaFedeGroup__AreaFadeMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AREAFEDEGROUP_SET_FADEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AreaFedeGroup__AreaFadeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AREAFEDEGROUP_SET_FADEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x176ABCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AREAFEDEGROUP_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AREAFEDEGROUP_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x176AC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AREAFEDEGROUP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AREAFEDEGROUP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAHKNAPFCLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAHKNAPFCLI { static constexpr ::std::uintptr_t rva = 0x176ABCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAHKNAPFCLI"; using Fn = Fn_KAHKNAPFCLI; };
    ::System::Void KAHKNAPFCLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AREAFEDEGROUP_KAHKNAPFCLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AREAFEDEGROUP_KAHKNAPFCLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBEMEJGKHEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBEMEJGKHEI { static constexpr ::std::uintptr_t rva = 0x176AC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBEMEJGKHEI"; using Fn = Fn_OBEMEJGKHEI; };
    ::System::Void OBEMEJGKHEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AREAFEDEGROUP_OBEMEJGKHEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AREAFEDEGROUP_OBEMEJGKHEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AreaFedeGroup) == 0x38, "AreaFedeGroup size mismatch");
static_assert(offsetof(AreaFedeGroup, ControllerLight) == 0x18, "AreaFedeGroup.ControllerLight offset mismatch");
static_assert(offsetof(AreaFedeGroup, IFLLLBNJAOO) == 0x20, "AreaFedeGroup.IFLLLBNJAOO offset mismatch");
static_assert(offsetof(AreaFedeGroup, OIFHEMDDDHK) == 0x28, "AreaFedeGroup.OIFHEMDDDHK offset mismatch");
static_assert(offsetof(AreaFedeGroup, JHLBPIGFPBK) == 0x2C, "AreaFedeGroup.JHLBPIGFPBK offset mismatch");
static_assert(offsetof(AreaFedeGroup, PHIHFHAENIO) == 0x30, "AreaFedeGroup.PHIHFHAENIO offset mismatch");
static_assert(offsetof(AreaFedeGroup, m_FadeMode) == 0x34, "AreaFedeGroup.m_FadeMode offset mismatch");
UNITYSDK_DIAG_POP
