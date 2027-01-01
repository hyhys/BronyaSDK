#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE731550)
#define RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xE7310B0)
#define RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xE7310F0)
#define RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_TRYSETCONTENTBYINTROID_OFFSET UNITYSDK_OFFSET(0xE731290)
#define RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0xE731150)

namespace RPG::Client::Introduce {
namespace offsets {
struct IntroduceTextsControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85168u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content = 0x18u;
    static constexpr ::std::size_t kField_m_TextTitle = 0x20u;
    static constexpr ::std::size_t kField_m_TextDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE731550u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xE7310B0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xE7310F0u;
    static constexpr ::std::uintptr_t kRva_TrySetContentByIntroID = 0xE731290u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xE731150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntroduceTextsControl_TypeDefinitionIndex = 85168u;
#pragma pack(push, 1)
class IntroduceTextsControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::Introduce::IntroduceViewModel* m_Content; // 0x18
    ::RPG::Client::LocalizedText* m_TextTitle; // 0x20
    ::RPG::Client::LocalizedText* m_TextDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE731550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::Introduce::IntroduceViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xE7310B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::Introduce::IntroduceViewModel* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Introduce::IntroduceViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::RPG::Client::Introduce::IntroduceViewModel*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xE7310F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::RPG::Client::Introduce::IntroduceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Introduce::IntroduceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetContentByIntroID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TrySetContentByIntroID { static constexpr ::std::uintptr_t rva = 0xE731290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetContentByIntroID"; using Fn = Fn_TrySetContentByIntroID; };
    ::System::Boolean TrySetContentByIntroID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_TRYSETCONTENTBYINTROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_TRYSETCONTENTBYINTROID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, ::RPG::Client::Introduce::IntroduceViewModel*, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xE731150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(::RPG::Client::Introduce::IntroduceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Introduce::IntroduceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTRODUCE_INTRODUCETEXTSCONTROL_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntroduceTextsControl) == 0x30, "IntroduceTextsControl size mismatch");
static_assert(offsetof(IntroduceTextsControl, m_Content) == 0x18, "IntroduceTextsControl.m_Content offset mismatch");
static_assert(offsetof(IntroduceTextsControl, m_TextTitle) == 0x20, "IntroduceTextsControl.m_TextTitle offset mismatch");
static_assert(offsetof(IntroduceTextsControl, m_TextDesc) == 0x28, "IntroduceTextsControl.m_TextDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Introduce
