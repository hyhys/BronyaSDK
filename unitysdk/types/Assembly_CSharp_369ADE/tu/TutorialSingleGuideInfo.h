#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TUTORIAL_TUTORIALSINGLEGUIDEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF7976C0)
#define RPG_CLIENT_TUTORIAL_TUTORIALSINGLEGUIDEINFO_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xF799060)
#define RPG_CLIENT_TUTORIAL_TUTORIALSINGLEGUIDEINFO_GET_DESCTEXT_OFFSET UNITYSDK_OFFSET(0xF799070)

namespace RPG::Client::Tutorial {
namespace offsets {
struct TutorialSingleGuideInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83677u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DescText_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7976C0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xF799060u;
    static constexpr ::std::uintptr_t kRva_get_DescText = 0xF799070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialSingleGuideInfo_TypeDefinitionIndex = 83677u;
#pragma pack(push, 1)
class TutorialSingleGuideInfo : public ::Il2CppObject {
public:
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_DescText_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7976C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSINGLEGUIDEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSINGLEGUIDEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xF799060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSINGLEGUIDEINFO_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSINGLEGUIDEINFO_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescText { static constexpr ::std::uintptr_t rva = 0xF799070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescText"; using Fn = Fn_get_DescText; };
    ::RPG::Client::TextID get_DescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSINGLEGUIDEINFO_GET_DESCTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSINGLEGUIDEINFO_GET_DESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialSingleGuideInfo) == 0x28, "TutorialSingleGuideInfo size mismatch");
static_assert(offsetof(TutorialSingleGuideInfo, m_ImagePath_k_u_BackingField) == 0x10, "TutorialSingleGuideInfo.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialSingleGuideInfo, m_DescText_k_u_BackingField) == 0x18, "TutorialSingleGuideInfo.m_DescText_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Tutorial
