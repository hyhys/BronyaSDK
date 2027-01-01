#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF4FFC40)
#define RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_GET_SIMPLETEXT_OFFSET UNITYSDK_OFFSET(0xF4FF9B0)
#define RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF4FFA60)
#define RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_SETSTYLE_OFFSET UNITYSDK_OFFSET(0xF4FFAB0)
#define RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_SETOUTLINE1WIDTH_OFFSET UNITYSDK_OFFSET(0xF4FFB80)
#define RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_APPLYSTYLE_OFFSET UNITYSDK_OFFSET(0xF4FFBF0)

namespace RPG::Client {
namespace offsets {
struct SimpleTextStyleController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75377u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Style = 0x18u;
    static constexpr ::std::size_t kField_OPOGIAMONAF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4FFC40u;
    static constexpr ::std::uintptr_t kRva_get_SimpleText = 0xF4FF9B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF4FFA60u;
    static constexpr ::std::uintptr_t kRva_SetStyle = 0xF4FFAB0u;
    static constexpr ::std::uintptr_t kRva_SetOutline1Width = 0xF4FFB80u;
    static constexpr ::std::uintptr_t kRva_ApplyStyle = 0xF4FFBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTextStyleController_TypeDefinitionIndex = 75377u;
#pragma pack(push, 1)
class SimpleTextStyleController : public ::UnityEngine::MonoBehaviour {
public:
    ::DamageTextStyle* m_Style; // 0x18
    ::RPG::Client::SimpleText* OPOGIAMONAF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4FFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleText = ::RPG::Client::SimpleText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleText { static constexpr ::std::uintptr_t rva = 0xF4FF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleText"; using Fn = Fn_get_SimpleText; };
    ::RPG::Client::SimpleText* get_SimpleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_GET_SIMPLETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SimpleText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_GET_SIMPLETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF4FFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStyle = ::System::Void (*)(void*, ::DamageTextStyle*, const ::MethodInfo*);
    struct Hook_SetStyle { static constexpr ::std::uintptr_t rva = 0xF4FFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStyle"; using Fn = Fn_SetStyle; };
    ::System::Void SetStyle(::DamageTextStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_SETSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DamageTextStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_SETSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOutline1Width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOutline1Width { static constexpr ::std::uintptr_t rva = 0xF4FFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutline1Width"; using Fn = Fn_SetOutline1Width; };
    ::System::Void SetOutline1Width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_SETOUTLINE1WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_SETOUTLINE1WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyStyle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyStyle { static constexpr ::std::uintptr_t rva = 0xF4FFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyStyle"; using Fn = Fn_ApplyStyle; };
    ::System::Void ApplyStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_APPLYSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTSTYLECONTROLLER_APPLYSTYLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTextStyleController) == 0x28, "SimpleTextStyleController size mismatch");
static_assert(offsetof(SimpleTextStyleController, m_Style) == 0x18, "SimpleTextStyleController.m_Style offset mismatch");
static_assert(offsetof(SimpleTextStyleController, OPOGIAMONAF) == 0x20, "SimpleTextStyleController.OPOGIAMONAF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
