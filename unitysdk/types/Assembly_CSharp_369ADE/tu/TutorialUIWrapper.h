#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UILayer.h"

#define RPG_CLIENT_TUTORIALUIWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7A33E0)
#define RPG_CLIENT_TUTORIALUIWRAPPER_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF7AC8A0)
#define RPG_CLIENT_TUTORIALUIWRAPPER_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF7AC8B0)
#define RPG_CLIENT_TUTORIALUIWRAPPER_GET_UILAYER_OFFSET UNITYSDK_OFFSET(0xF7AC8C0)
#define RPG_CLIENT_TUTORIALUIWRAPPER_SET_UILAYER_OFFSET UNITYSDK_OFFSET(0xF7AC8D0)

namespace RPG::Client {
namespace offsets {
struct TutorialUIWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71397u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UILayer_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7A33E0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF7AC8A0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF7AC8B0u;
    static constexpr ::std::uintptr_t kRva_get_UILayer = 0xF7AC8C0u;
    static constexpr ::std::uintptr_t kRva_set_UILayer = 0xF7AC8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialUIWrapper_TypeDefinitionIndex = 71397u;
#pragma pack(push, 1)
class TutorialUIWrapper : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::RPG::Client::UILayer m_UILayer_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7A33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALUIWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALUIWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF7AC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALUIWRAPPER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALUIWRAPPER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF7AC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALUIWRAPPER_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALUIWRAPPER_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UILayer = ::RPG::Client::UILayer (*)(void*, const ::MethodInfo*);
    struct Hook_get_UILayer { static constexpr ::std::uintptr_t rva = 0xF7AC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UILayer"; using Fn = Fn_get_UILayer; };
    ::RPG::Client::UILayer get_UILayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALUIWRAPPER_GET_UILAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UILayer (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALUIWRAPPER_GET_UILAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UILayer = ::System::Void (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*);
    struct Hook_set_UILayer { static constexpr ::std::uintptr_t rva = 0xF7AC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UILayer"; using Fn = Fn_set_UILayer; };
    ::System::Void set_UILayer(::RPG::Client::UILayer a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALUIWRAPPER_SET_UILAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALUIWRAPPER_SET_UILAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialUIWrapper) == 0x20, "TutorialUIWrapper size mismatch");
static_assert(offsetof(TutorialUIWrapper, m_Name_k_u_BackingField) == 0x10, "TutorialUIWrapper.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialUIWrapper, m_UILayer_k_u_BackingField) == 0x18, "TutorialUIWrapper.m_UILayer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
