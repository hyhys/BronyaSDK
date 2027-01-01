#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BATControllerBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BATControllerBase__DrawMode.h"

#define RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D5CE0)
#define RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_GET_MODE_OFFSET UNITYSDK_OFFSET(0xD9D5C10)
#define RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xD9D5C20)
#define RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xD9D5C60)
#define RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xD9D5CA0)

namespace RPG::Client::BAT {
namespace offsets {
struct BATController_Template_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77024u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_ExampleProperty = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D5CE0u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xD9D5C10u;
    static constexpr int kSlot_get_Mode = 4;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xD9D5C20u;
    static constexpr int kSlot_KEPMMNEBKCD = 5;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xD9D5C60u;
    static constexpr int kSlot_IKOHLHDGFKH = 6;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xD9D5CA0u;
    static constexpr int kSlot_GPLLONMEDAC = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BATController_Template_TypeDefinitionIndex = 77024u;
#pragma pack(push, 1)
class BATController_Template : public ::RPG::Client::BAT::BATControllerBase {
public:
    ::RPG::Client::BAT::BATControllerBase__DrawMode m_Mode_k_u_BackingField; // 0x70
    ::System::Int32 ExampleProperty; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::Client::BAT::BATControllerBase__DrawMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xD9D5C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::Client::BAT::BATControllerBase__DrawMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BAT::BATControllerBase__DrawMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BAT::BATControllerBase__DrawMode CallVirtual_get_Mode() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BAT::BATControllerBase__DrawMode>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xD9D5C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KEPMMNEBKCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xD9D5C60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IKOHLHDGFKH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xD9D5CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLER_TEMPLATE_GPLLONMEDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GPLLONMEDAC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BATController_Template) == 0x78, "BATController_Template size mismatch");
static_assert(offsetof(BATController_Template, m_Mode_k_u_BackingField) == 0x70, "BATController_Template.m_Mode_k_u_BackingField offset mismatch");
static_assert(offsetof(BATController_Template, ExampleProperty) == 0x74, "BATController_Template.ExampleProperty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BAT
