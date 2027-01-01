#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/dr/Dropdown__OptionData.h"

#define RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F7810)
#define RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF5F8310)
#define RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xF5F8360)
#define RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_GET_LOCALIZEDTEXTID_OFFSET UNITYSDK_OFFSET(0xF5F82F0)
#define RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_SET_LOCALIZEDTEXTID_OFFSET UNITYSDK_OFFSET(0xF5F8300)

namespace RPG::Client {
namespace offsets {
struct SuperDropDown__LocalizedOptionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75968u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocalizedParams = 0x28u;
    static constexpr ::std::size_t kField__localizedTextID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F7810u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF5F8310u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xF5F8360u;
    static constexpr ::std::uintptr_t kRva_get_localizedTextID = 0xF5F82F0u;
    static constexpr ::std::uintptr_t kRva_set_localizedTextID = 0xF5F8300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SuperDropDown__LocalizedOptionData_TypeDefinitionIndex = 75968u;
#pragma pack(push, 1)
class SuperDropDown__LocalizedOptionData : public ::UnityEngine::UI::Dropdown__OptionData {
public:
    ::Il2CppList<::System::String*>* LocalizedParams; // 0x28
    ::RPG::Client::TextID _localizedTextID_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::TextID, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF5F8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::TextID a1, ::UnityEngine::Sprite* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xF5F8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::Client::TextID a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_localizedTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_localizedTextID { static constexpr ::std::uintptr_t rva = 0xF5F82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localizedTextID"; using Fn = Fn_get_localizedTextID; };
    ::RPG::Client::TextID get_localizedTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_GET_LOCALIZEDTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_GET_LOCALIZEDTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_localizedTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_localizedTextID { static constexpr ::std::uintptr_t rva = 0xF5F8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localizedTextID"; using Fn = Fn_set_localizedTextID; };
    ::System::Void set_localizedTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_SET_LOCALIZEDTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_LOCALIZEDOPTIONDATA_SET_LOCALIZEDTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SuperDropDown__LocalizedOptionData) == 0x40, "SuperDropDown__LocalizedOptionData size mismatch");
static_assert(offsetof(SuperDropDown__LocalizedOptionData, LocalizedParams) == 0x28, "SuperDropDown__LocalizedOptionData.LocalizedParams offset mismatch");
static_assert(offsetof(SuperDropDown__LocalizedOptionData, _localizedTextID_k_u_BackingField) == 0x30, "SuperDropDown__LocalizedOptionData._localizedTextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
