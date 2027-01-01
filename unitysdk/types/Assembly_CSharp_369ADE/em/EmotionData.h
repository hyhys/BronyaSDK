#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/em/EmotionID.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EMOTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1494D0)
#define RPG_CLIENT_EMOTIONDATA_GET_EMOTIONID_OFFSET UNITYSDK_OFFSET(0xE149450)
#define RPG_CLIENT_EMOTIONDATA_SET_EMOTIONID_OFFSET UNITYSDK_OFFSET(0xE149460)
#define RPG_CLIENT_EMOTIONDATA_GET_EMOTIONNAME_OFFSET UNITYSDK_OFFSET(0xE149470)
#define RPG_CLIENT_EMOTIONDATA_SET_EMOTIONNAME_OFFSET UNITYSDK_OFFSET(0xE149480)
#define RPG_CLIENT_EMOTIONDATA_GET_EMOTIONICONPATH_OFFSET UNITYSDK_OFFSET(0xE149490)
#define RPG_CLIENT_EMOTIONDATA_SET_EMOTIONICONPATH_OFFSET UNITYSDK_OFFSET(0xE1494A0)
#define RPG_CLIENT_EMOTIONDATA_GET_EMOTIONCLIPPATH_OFFSET UNITYSDK_OFFSET(0xE1494B0)
#define RPG_CLIENT_EMOTIONDATA_SET_EMOTIONCLIPPATH_OFFSET UNITYSDK_OFFSET(0xE1494C0)

namespace RPG::Client {
namespace offsets {
struct EmotionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72579u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmotionIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EmotionClipPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EmotionName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EmotionID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1494D0u;
    static constexpr ::std::uintptr_t kRva_get_EmotionID = 0xE149450u;
    static constexpr ::std::uintptr_t kRva_set_EmotionID = 0xE149460u;
    static constexpr ::std::uintptr_t kRva_get_EmotionName = 0xE149470u;
    static constexpr ::std::uintptr_t kRva_set_EmotionName = 0xE149480u;
    static constexpr ::std::uintptr_t kRva_get_EmotionIconPath = 0xE149490u;
    static constexpr ::std::uintptr_t kRva_set_EmotionIconPath = 0xE1494A0u;
    static constexpr ::std::uintptr_t kRva_get_EmotionClipPath = 0xE1494B0u;
    static constexpr ::std::uintptr_t kRva_set_EmotionClipPath = 0xE1494C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmotionData_TypeDefinitionIndex = 72579u;
#pragma pack(push, 1)
class EmotionData : public ::Il2CppObject {
public:
    ::System::String* m_EmotionIconPath_k_u_BackingField; // 0x10
    ::System::String* m_EmotionClipPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_EmotionName_k_u_BackingField; // 0x20
    ::RPG::GameCore::EmotionID m_EmotionID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1494D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmotionID = ::RPG::GameCore::EmotionID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmotionID { static constexpr ::std::uintptr_t rva = 0xE149450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmotionID"; using Fn = Fn_get_EmotionID; };
    ::RPG::GameCore::EmotionID get_EmotionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONDATA_GET_EMOTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EmotionID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONDATA_GET_EMOTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmotionID = ::System::Void (*)(void*, ::RPG::GameCore::EmotionID, const ::MethodInfo*);
    struct Hook_set_EmotionID { static constexpr ::std::uintptr_t rva = 0xE149460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmotionID"; using Fn = Fn_set_EmotionID; };
    ::System::Void set_EmotionID(::RPG::GameCore::EmotionID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONDATA_SET_EMOTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EmotionID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONDATA_SET_EMOTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmotionName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmotionName { static constexpr ::std::uintptr_t rva = 0xE149470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmotionName"; using Fn = Fn_get_EmotionName; };
    ::RPG::Client::TextID get_EmotionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONDATA_GET_EMOTIONNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONDATA_GET_EMOTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmotionName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EmotionName { static constexpr ::std::uintptr_t rva = 0xE149480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmotionName"; using Fn = Fn_set_EmotionName; };
    ::System::Void set_EmotionName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONDATA_SET_EMOTIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONDATA_SET_EMOTIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmotionIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmotionIconPath { static constexpr ::std::uintptr_t rva = 0xE149490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmotionIconPath"; using Fn = Fn_get_EmotionIconPath; };
    ::System::String* get_EmotionIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONDATA_GET_EMOTIONICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONDATA_GET_EMOTIONICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmotionIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EmotionIconPath { static constexpr ::std::uintptr_t rva = 0xE1494A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmotionIconPath"; using Fn = Fn_set_EmotionIconPath; };
    ::System::Void set_EmotionIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONDATA_SET_EMOTIONICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONDATA_SET_EMOTIONICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmotionClipPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmotionClipPath { static constexpr ::std::uintptr_t rva = 0xE1494B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmotionClipPath"; using Fn = Fn_get_EmotionClipPath; };
    ::System::String* get_EmotionClipPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONDATA_GET_EMOTIONCLIPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONDATA_GET_EMOTIONCLIPPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmotionClipPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EmotionClipPath { static constexpr ::std::uintptr_t rva = 0xE1494C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmotionClipPath"; using Fn = Fn_set_EmotionClipPath; };
    ::System::Void set_EmotionClipPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONDATA_SET_EMOTIONCLIPPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONDATA_SET_EMOTIONCLIPPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmotionData) == 0x38, "EmotionData size mismatch");
static_assert(offsetof(EmotionData, m_EmotionIconPath_k_u_BackingField) == 0x10, "EmotionData.m_EmotionIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EmotionData, m_EmotionClipPath_k_u_BackingField) == 0x18, "EmotionData.m_EmotionClipPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EmotionData, m_EmotionName_k_u_BackingField) == 0x20, "EmotionData.m_EmotionName_k_u_BackingField offset mismatch");
static_assert(offsetof(EmotionData, m_EmotionID_k_u_BackingField) == 0x30, "EmotionData.m_EmotionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
