#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIPARAMDELIVERER_CTOR_OFFSET UNITYSDK_OFFSET(0xF88DD80)
#define RPG_CLIENT_UIPARAMDELIVERER_HASKEY_OFFSET UNITYSDK_OFFSET(0xF88D9D0)
#define RPG_CLIENT_UIPARAMDELIVERER_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0xF88DB60)
#define RPG_CLIENT_UIPARAMDELIVERER_TRYGETFLOATVALUE_OFFSET UNITYSDK_OFFSET(0xF88DD00)

namespace RPG::Client {
namespace offsets {
struct UIParamDeliverer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72269u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIParamDataItemList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF88DD80u;
    static constexpr ::std::uintptr_t kRva_HasKey = 0xF88D9D0u;
    static constexpr ::std::uintptr_t kRva_TryGetValue = 0xF88DB60u;
    static constexpr ::std::uintptr_t kRva_TryGetFloatValue = 0xF88DD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIParamDeliverer_TypeDefinitionIndex = 72269u;
#pragma pack(push, 1)
class UIParamDeliverer : public ::UnityEngine::MonoBehaviour {
public:
    using UIParamDataItem = ::RPG::Client::UIParamDeliverer__UIParamDataItem;
    ::Il2CppList<::RPG::Client::UIParamDeliverer__UIParamDataItem*>* m_UIParamDataItemList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF88DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARAMDELIVERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARAMDELIVERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasKey = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasKey { static constexpr ::std::uintptr_t rva = 0xF88D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasKey"; using Fn = Fn_HasKey; };
    ::System::Boolean HasKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARAMDELIVERER_HASKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARAMDELIVERER_HASKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetValue = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetValue { static constexpr ::std::uintptr_t rva = 0xF88DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValue"; using Fn = Fn_TryGetValue; };
    ::System::String* TryGetValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARAMDELIVERER_TRYGETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARAMDELIVERER_TRYGETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetFloatValue = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetFloatValue { static constexpr ::std::uintptr_t rva = 0xF88DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFloatValue"; using Fn = Fn_TryGetFloatValue; };
    ::System::Single TryGetFloatValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARAMDELIVERER_TRYGETFLOATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARAMDELIVERER_TRYGETFLOATVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIParamDeliverer) == 0x20, "UIParamDeliverer size mismatch");
static_assert(offsetof(UIParamDeliverer, m_UIParamDataItemList) == 0x18, "UIParamDeliverer.m_UIParamDataItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
