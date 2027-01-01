#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComponentAssetSkinType.h"

#define RPG_CLIENT_COMPONENTASSETSKINITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE68580)
#define RPG_CLIENT_COMPONENTASSETSKINITEM_HNPCKPBKGDK_OFFSET UNITYSDK_OFFSET(0xDE680D0)
#define RPG_CLIENT_COMPONENTASSETSKINITEM_NAAIOIHONFJ_OFFSET UNITYSDK_OFFSET(0xDE65490)
#define RPG_CLIENT_COMPONENTASSETSKINITEM_GKOPFLLLILF_OFFSET UNITYSDK_OFFSET(0xDE68160)
#define RPG_CLIENT_COMPONENTASSETSKINITEM_GET_CURRENTSKINNAME_OFFSET UNITYSDK_OFFSET(0xDE68490)
#define RPG_CLIENT_COMPONENTASSETSKINITEM_SET_CURRENTSKINNAME_OFFSET UNITYSDK_OFFSET(0xDE65370)
#define RPG_CLIENT_COMPONENTASSETSKINITEM_GET_CURRENTSKINPATH_OFFSET UNITYSDK_OFFSET(0xDE684A0)
#define RPG_CLIENT_COMPONENTASSETSKINITEM_GET_SKINRESMAP_OFFSET UNITYSDK_OFFSET(0xDE670C0)

namespace RPG::Client {
namespace offsets {
struct ComponentAssetSkinItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71551u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkinType = 0x10u;
    static constexpr ::std::size_t kField_Filter = 0x18u;
    static constexpr ::std::size_t kField_DefaultSkinName = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentSkinName = 0x28u;
    static constexpr ::std::size_t kField_m_SkinResMap = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE68580u;
    static constexpr ::std::uintptr_t kRva_HNPCKPBKGDK = 0xDE680D0u;
    static constexpr ::std::uintptr_t kRva_NAAIOIHONFJ = 0xDE65490u;
    static constexpr ::std::uintptr_t kRva_GKOPFLLLILF = 0xDE68160u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSkinName = 0xDE68490u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSkinName = 0xDE65370u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSkinPath = 0xDE684A0u;
    static constexpr ::std::uintptr_t kRva_get_SkinResMap = 0xDE670C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentAssetSkinItem_TypeDefinitionIndex = 71551u;
#pragma pack(push, 1)
class ComponentAssetSkinItem : public ::Il2CppObject {
public:
    ::RPG::Client::ComponentAssetSkinType SkinType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* Filter; // 0x18
    ::System::String* DefaultSkinName; // 0x20
    ::System::String* m_CurrentSkinName; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_SkinResMap; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE68580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETSKINITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETSKINITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNPCKPBKGDK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HNPCKPBKGDK { static constexpr ::std::uintptr_t rva = 0xDE680D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPCKPBKGDK"; using Fn = Fn_HNPCKPBKGDK; };
    ::System::String* HNPCKPBKGDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETSKINITEM_HNPCKPBKGDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETSKINITEM_HNPCKPBKGDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAAIOIHONFJ = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_NAAIOIHONFJ { static constexpr ::std::uintptr_t rva = 0xDE65490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAAIOIHONFJ"; using Fn = Fn_NAAIOIHONFJ; };
    ::System::Void NAAIOIHONFJ(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETSKINITEM_NAAIOIHONFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETSKINITEM_NAAIOIHONFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKOPFLLLILF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKOPFLLLILF { static constexpr ::std::uintptr_t rva = 0xDE68160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKOPFLLLILF"; using Fn = Fn_GKOPFLLLILF; };
    ::System::Void GKOPFLLLILF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETSKINITEM_GKOPFLLLILF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETSKINITEM_GKOPFLLLILF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSkinName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSkinName { static constexpr ::std::uintptr_t rva = 0xDE68490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSkinName"; using Fn = Fn_get_CurrentSkinName; };
    ::System::String* get_CurrentSkinName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETSKINITEM_GET_CURRENTSKINNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETSKINITEM_GET_CURRENTSKINNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSkinName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CurrentSkinName { static constexpr ::std::uintptr_t rva = 0xDE65370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSkinName"; using Fn = Fn_set_CurrentSkinName; };
    ::System::Void set_CurrentSkinName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETSKINITEM_SET_CURRENTSKINNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETSKINITEM_SET_CURRENTSKINNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSkinPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSkinPath { static constexpr ::std::uintptr_t rva = 0xDE684A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSkinPath"; using Fn = Fn_get_CurrentSkinPath; };
    ::System::String* get_CurrentSkinPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETSKINITEM_GET_CURRENTSKINPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETSKINITEM_GET_CURRENTSKINPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkinResMap = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinResMap { static constexpr ::std::uintptr_t rva = 0xDE670C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinResMap"; using Fn = Fn_get_SkinResMap; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* get_SkinResMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETSKINITEM_GET_SKINRESMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETSKINITEM_GET_SKINRESMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentAssetSkinItem) == 0x38, "ComponentAssetSkinItem size mismatch");
static_assert(offsetof(ComponentAssetSkinItem, SkinType) == 0x10, "ComponentAssetSkinItem.SkinType offset mismatch");
static_assert(offsetof(ComponentAssetSkinItem, Filter) == 0x18, "ComponentAssetSkinItem.Filter offset mismatch");
static_assert(offsetof(ComponentAssetSkinItem, DefaultSkinName) == 0x20, "ComponentAssetSkinItem.DefaultSkinName offset mismatch");
static_assert(offsetof(ComponentAssetSkinItem, m_CurrentSkinName) == 0x28, "ComponentAssetSkinItem.m_CurrentSkinName offset mismatch");
static_assert(offsetof(ComponentAssetSkinItem, m_SkinResMap) == 0x30, "ComponentAssetSkinItem.m_SkinResMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
