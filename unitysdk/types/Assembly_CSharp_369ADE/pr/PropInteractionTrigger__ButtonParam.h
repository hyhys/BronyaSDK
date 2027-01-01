#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFBFEF60)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xFBFDC20)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xFBFEF70)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xFBFF070)

namespace RPG::GameCore {
namespace offsets {
struct PropInteractionTrigger__ButtonParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59882u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Info = 0x10u;
    static constexpr ::std::size_t kField_HostRuntimeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBFEF60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xFBFDC20u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xFBFEF70u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xFBFF070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropInteractionTrigger__ButtonParam_TypeDefinitionIndex = 59882u;
#pragma pack(push, 1)
class PropInteractionTrigger__ButtonParam : public ::Il2CppObject {
public:
    ::IINMGKKBIME* m_Info; // 0x10
    ::System::UInt32 HostRuntimeID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBFEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::GameCore::PropInteractionTrigger__ButtonParam* (*)(::IINMGKKBIME*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xFBFDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::GameCore::PropInteractionTrigger__ButtonParam* Create(::IINMGKKBIME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropInteractionTrigger__ButtonParam* (*)(::IINMGKKBIME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xFBFEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xFBFF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_BUTTONPARAM_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropInteractionTrigger__ButtonParam) == 0x20, "PropInteractionTrigger__ButtonParam size mismatch");
static_assert(offsetof(PropInteractionTrigger__ButtonParam, m_Info) == 0x10, "PropInteractionTrigger__ButtonParam.m_Info offset mismatch");
static_assert(offsetof(PropInteractionTrigger__ButtonParam, HostRuntimeID) == 0x18, "PropInteractionTrigger__ButtonParam.HostRuntimeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
