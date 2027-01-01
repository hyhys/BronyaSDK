#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDECATEGORYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF797090)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDECATEGORYINFO_GET_NAMETEXT_OFFSET UNITYSDK_OFFSET(0xF7970A0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDECATEGORYINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF7970B0)

namespace RPG::Client::Tutorial {
namespace offsets {
struct TutorialGuideCategoryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83678u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NameText_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF797090u;
    static constexpr ::std::uintptr_t kRva_get_NameText = 0xF7970A0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF7970B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideCategoryInfo_TypeDefinitionIndex = 83678u;
#pragma pack(push, 1)
class TutorialGuideCategoryInfo : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_NameText_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF797090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDECATEGORYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDECATEGORYINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_NameText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameText { static constexpr ::std::uintptr_t rva = 0xF7970A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameText"; using Fn = Fn_get_NameText; };
    ::RPG::Client::TextID get_NameText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDECATEGORYINFO_GET_NAMETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDECATEGORYINFO_GET_NAMETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF7970B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDECATEGORYINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDECATEGORYINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideCategoryInfo) == 0x28, "TutorialGuideCategoryInfo size mismatch");
static_assert(offsetof(TutorialGuideCategoryInfo, m_IconPath_k_u_BackingField) == 0x10, "TutorialGuideCategoryInfo.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideCategoryInfo, m_NameText_k_u_BackingField) == 0x18, "TutorialGuideCategoryInfo.m_NameText_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Tutorial
