#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ao/AOCCEBGNPJA.h"

#define RPG_CLIENT_TUTORIALSTATEQUERYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7A6170)
#define RPG_CLIENT_TUTORIALSTATEQUERYPARAM_GET_ID_OFFSET UNITYSDK_OFFSET(0xF7A6180)
#define RPG_CLIENT_TUTORIALSTATEQUERYPARAM_SET_ID_OFFSET UNITYSDK_OFFSET(0xF7A6190)
#define RPG_CLIENT_TUTORIALSTATEQUERYPARAM_GET_ISGUIDE_OFFSET UNITYSDK_OFFSET(0xF7A61A0)
#define RPG_CLIENT_TUTORIALSTATEQUERYPARAM_SET_ISGUIDE_OFFSET UNITYSDK_OFFSET(0xF7A61B0)
#define RPG_CLIENT_TUTORIALSTATEQUERYPARAM_GET_GUIDETYPE_OFFSET UNITYSDK_OFFSET(0xF7A61C0)
#define RPG_CLIENT_TUTORIALSTATEQUERYPARAM_SET_GUIDETYPE_OFFSET UNITYSDK_OFFSET(0xF7A61D0)

namespace RPG::Client {
namespace offsets {
struct TutorialStateQueryParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71395u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsGuide_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GuideType_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7A6170u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF7A6180u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF7A6190u;
    static constexpr ::std::uintptr_t kRva_get_IsGuide = 0xF7A61A0u;
    static constexpr ::std::uintptr_t kRva_set_IsGuide = 0xF7A61B0u;
    static constexpr ::std::uintptr_t kRva_get_GuideType = 0xF7A61C0u;
    static constexpr ::std::uintptr_t kRva_set_GuideType = 0xF7A61D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialStateQueryParam_TypeDefinitionIndex = 71395u;
#pragma pack(push, 1)
class TutorialStateQueryParam : public ::Il2CppObject {
public:
    ::System::Boolean m_IsGuide_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::AOCCEBGNPJA m_GuideType_k_u_BackingField; // 0x14
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7A6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSTATEQUERYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSTATEQUERYPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF7A6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSTATEQUERYPARAM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSTATEQUERYPARAM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF7A6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSTATEQUERYPARAM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSTATEQUERYPARAM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGuide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGuide { static constexpr ::std::uintptr_t rva = 0xF7A61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGuide"; using Fn = Fn_get_IsGuide; };
    ::System::Boolean get_IsGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSTATEQUERYPARAM_GET_ISGUIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSTATEQUERYPARAM_GET_ISGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGuide = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGuide { static constexpr ::std::uintptr_t rva = 0xF7A61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGuide"; using Fn = Fn_set_IsGuide; };
    ::System::Void set_IsGuide(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSTATEQUERYPARAM_SET_ISGUIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSTATEQUERYPARAM_SET_ISGUIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuideType = ::AOCCEBGNPJA (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideType { static constexpr ::std::uintptr_t rva = 0xF7A61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideType"; using Fn = Fn_get_GuideType; };
    ::AOCCEBGNPJA get_GuideType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSTATEQUERYPARAM_GET_GUIDETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AOCCEBGNPJA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSTATEQUERYPARAM_GET_GUIDETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuideType = ::System::Void (*)(void*, ::AOCCEBGNPJA, const ::MethodInfo*);
    struct Hook_set_GuideType { static constexpr ::std::uintptr_t rva = 0xF7A61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuideType"; using Fn = Fn_set_GuideType; };
    ::System::Void set_GuideType(::AOCCEBGNPJA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSTATEQUERYPARAM_SET_GUIDETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOCCEBGNPJA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSTATEQUERYPARAM_SET_GUIDETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialStateQueryParam) == 0x20, "TutorialStateQueryParam size mismatch");
static_assert(offsetof(TutorialStateQueryParam, m_IsGuide_k_u_BackingField) == 0x10, "TutorialStateQueryParam.m_IsGuide_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialStateQueryParam, m_GuideType_k_u_BackingField) == 0x14, "TutorialStateQueryParam.m_GuideType_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialStateQueryParam, m_ID_k_u_BackingField) == 0x18, "TutorialStateQueryParam.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
