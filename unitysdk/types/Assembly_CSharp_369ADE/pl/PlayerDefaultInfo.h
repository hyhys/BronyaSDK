#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERDEFAULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF040020)
#define RPG_CLIENT_PLAYERDEFAULTINFO_GETHEADICONID_OFFSET UNITYSDK_OFFSET(0xF03F910)
#define RPG_CLIENT_PLAYERDEFAULTINFO_GET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xF03FA30)
#define RPG_CLIENT_PLAYERDEFAULTINFO_SET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xF03FA80)
#define RPG_CLIENT_PLAYERDEFAULTINFO_SET_PERSONALCARDID_OFFSET UNITYSDK_OFFSET(0xF03FAD0)
#define RPG_CLIENT_PLAYERDEFAULTINFO_GET_PERSONALCARDID_OFFSET UNITYSDK_OFFSET(0xF03FB20)
#define RPG_CLIENT_PLAYERDEFAULTINFO_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xF03FC40)
#define RPG_CLIENT_PLAYERDEFAULTINFO_SET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xF03FFB0)
#define RPG_CLIENT_PLAYERDEFAULTINFO_GETDEFAULTSIGNATURE_OFFSET UNITYSDK_OFFSET(0xF03FCB0)

namespace RPG::Client {
namespace offsets {
struct PlayerDefaultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69801u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Signature = 0x10u;
    static constexpr ::std::size_t kField_m_HeadIconID = 0x18u;
    static constexpr ::std::size_t kField_m_PersonalCardID = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_m_CacheLanguageType = 0x43B70u;
    static constexpr ::std::uint32_t kStatic_m_DEFAULTSIGNATURE = 0x43B78u;
    static constexpr ::std::uint32_t kStatic_m_DEFAULTHEADICONID = 0xFA70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF040020u;
    static constexpr ::std::uintptr_t kRva_GetHeadIconID = 0xF03F910u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconID = 0xF03FA30u;
    static constexpr ::std::uintptr_t kRva_set_HeadIconID = 0xF03FA80u;
    static constexpr ::std::uintptr_t kRva_set_PersonalCardID = 0xF03FAD0u;
    static constexpr ::std::uintptr_t kRva_get_PersonalCardID = 0xF03FB20u;
    static constexpr ::std::uintptr_t kRva_get_Signature = 0xF03FC40u;
    static constexpr ::std::uintptr_t kRva_set_Signature = 0xF03FFB0u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultSignature = 0xF03FCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerDefaultInfo_TypeDefinitionIndex = 69801u;
#pragma pack(push, 1)
class PlayerDefaultInfo : public ::Il2CppObject {
public:
    ::System::String* m_Signature; // 0x10
    ::System::UInt32 m_HeadIconID; // 0x18
    ::System::UInt32 m_PersonalCardID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_CacheLanguageType() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerDefaultInfo_TypeDefinitionIndex, 0x43B70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_DEFAULTSIGNATURE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerDefaultInfo_TypeDefinitionIndex, 0x43B78u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_DEFAULTHEADICONID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PlayerDefaultInfo_TypeDefinitionIndex, 0xFA70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF040020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDEFAULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDEFAULTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHeadIconID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHeadIconID { static constexpr ::std::uintptr_t rva = 0xF03F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeadIconID"; using Fn = Fn_GetHeadIconID; };
    static ::System::UInt32 GetHeadIconID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDEFAULTINFO_GETHEADICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDEFAULTINFO_GETHEADICONID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HeadIconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconID { static constexpr ::std::uintptr_t rva = 0xF03FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconID"; using Fn = Fn_get_HeadIconID; };
    ::System::UInt32 get_HeadIconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDEFAULTINFO_GET_HEADICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDEFAULTINFO_GET_HEADICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIconID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HeadIconID { static constexpr ::std::uintptr_t rva = 0xF03FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconID"; using Fn = Fn_set_HeadIconID; };
    ::System::Void set_HeadIconID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDEFAULTINFO_SET_HEADICONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDEFAULTINFO_SET_HEADICONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_PersonalCardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PersonalCardID { static constexpr ::std::uintptr_t rva = 0xF03FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PersonalCardID"; using Fn = Fn_set_PersonalCardID; };
    ::System::Void set_PersonalCardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDEFAULTINFO_SET_PERSONALCARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDEFAULTINFO_SET_PERSONALCARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PersonalCardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersonalCardID { static constexpr ::std::uintptr_t rva = 0xF03FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersonalCardID"; using Fn = Fn_get_PersonalCardID; };
    ::System::UInt32 get_PersonalCardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDEFAULTINFO_GET_PERSONALCARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDEFAULTINFO_GET_PERSONALCARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Signature = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Signature { static constexpr ::std::uintptr_t rva = 0xF03FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Signature"; using Fn = Fn_get_Signature; };
    ::System::String* get_Signature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDEFAULTINFO_GET_SIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDEFAULTINFO_GET_SIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Signature = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Signature { static constexpr ::std::uintptr_t rva = 0xF03FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Signature"; using Fn = Fn_set_Signature; };
    ::System::Void set_Signature(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDEFAULTINFO_SET_SIGNATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDEFAULTINFO_SET_SIGNATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDefaultSignature = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultSignature { static constexpr ::std::uintptr_t rva = 0xF03FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultSignature"; using Fn = Fn_m_GetDefaultSignature; };
    ::System::String* m_GetDefaultSignature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDEFAULTINFO_GETDEFAULTSIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDEFAULTINFO_GETDEFAULTSIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerDefaultInfo) == 0x20, "PlayerDefaultInfo size mismatch");
static_assert(offsetof(PlayerDefaultInfo, m_Signature) == 0x10, "PlayerDefaultInfo.m_Signature offset mismatch");
static_assert(offsetof(PlayerDefaultInfo, m_HeadIconID) == 0x18, "PlayerDefaultInfo.m_HeadIconID offset mismatch");
static_assert(offsetof(PlayerDefaultInfo, m_PersonalCardID) == 0x1C, "PlayerDefaultInfo.m_PersonalCardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
