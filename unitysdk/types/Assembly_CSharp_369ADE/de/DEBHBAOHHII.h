#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ContentParticipation.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gl/GLAJJDPBHLL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RegionBlockExecutionMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RegionContentLevel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RegionVisibility.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/VisibilityPriority.h"

#define DEBHBAOHHII_CTOR_OFFSET UNITYSDK_OFFSET(0x1092A0)
#define DEBHBAOHHII_GET_CONTENTLEVEL_OFFSET UNITYSDK_OFFSET(0xEC20)
#define DEBHBAOHHII_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0xEE50)
#define DEBHBAOHHII_GET_MODE_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DEBHBAOHHII_GET_ISPRELOAD_OFFSET UNITYSDK_OFFSET(0x169B0)
#define DEBHBAOHHII_GET_CONTENTPARTICIPATION_OFFSET UNITYSDK_OFFSET(0x3260)
#define DEBHBAOHHII_GET_VISIBILITYPRIORITY_OFFSET UNITYSDK_OFFSET(0x15E20)
#define DEBHBAOHHII_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x1092D0)
#define DEBHBAOHHII_AACNHCLHLIK_OFFSET UNITYSDK_OFFSET(0x109320)

namespace offsets {
struct DEBHBAOHHII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64748u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentLevel_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Visibility_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_IsPreload_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_ContentParticipation_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_VisibilityPriority_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1092A0u;
    static constexpr ::std::uintptr_t kRva_get_ContentLevel = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Visibility = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_IsPreload = 0x169B0u;
    static constexpr ::std::uintptr_t kRva_get_ContentParticipation = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_VisibilityPriority = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0x1092D0u;
    static constexpr ::std::uintptr_t kRva_AACNHCLHLIK = 0x109320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEBHBAOHHII_TypeDefinitionIndex = 64748u;
#pragma pack(push, 1)
struct DEBHBAOHHII {
    ::RPG::Client::RegionContentLevel m_ContentLevel_k_u_BackingField; // 0x0
    ::RPG::Client::RegionVisibility m_Visibility_k_u_BackingField; // 0x4
    ::RPG::Client::RegionBlockExecutionMode m_Mode_k_u_BackingField; // 0x8
    ::System::Boolean m_IsPreload_k_u_BackingField; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::RPG::Client::ContentParticipation m_ContentParticipation_k_u_BackingField; // 0x10
    ::RPG::Client::VisibilityPriority m_VisibilityPriority_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RegionContentLevel, ::RPG::Client::RegionVisibility, ::RPG::Client::RegionBlockExecutionMode, ::System::Boolean, ::RPG::Client::ContentParticipation, ::RPG::Client::VisibilityPriority, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1092A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RegionContentLevel a1, ::RPG::Client::RegionVisibility a2, ::RPG::Client::RegionBlockExecutionMode a3, ::System::Boolean a4, ::RPG::Client::ContentParticipation a5, ::RPG::Client::VisibilityPriority a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBHBAOHHII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RegionContentLevel, ::RPG::Client::RegionVisibility, ::RPG::Client::RegionBlockExecutionMode, ::System::Boolean, ::RPG::Client::ContentParticipation, ::RPG::Client::VisibilityPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBHBAOHHII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_ContentLevel = ::RPG::Client::RegionContentLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLevel { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentLevel"; using Fn = Fn_get_ContentLevel; };
    ::RPG::Client::RegionContentLevel get_ContentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBHBAOHHII_GET_CONTENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RegionContentLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBHBAOHHII_GET_CONTENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Visibility = ::RPG::Client::RegionVisibility (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visibility { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visibility"; using Fn = Fn_get_Visibility; };
    ::RPG::Client::RegionVisibility get_Visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBHBAOHHII_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RegionVisibility (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBHBAOHHII_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::Client::RegionBlockExecutionMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::Client::RegionBlockExecutionMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBHBAOHHII_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RegionBlockExecutionMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBHBAOHHII_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPreload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreload { static constexpr ::std::uintptr_t rva = 0x169B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreload"; using Fn = Fn_get_IsPreload; };
    ::System::Boolean get_IsPreload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBHBAOHHII_GET_ISPRELOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBHBAOHHII_GET_ISPRELOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentParticipation = ::RPG::Client::ContentParticipation (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentParticipation { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentParticipation"; using Fn = Fn_get_ContentParticipation; };
    ::RPG::Client::ContentParticipation get_ContentParticipation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBHBAOHHII_GET_CONTENTPARTICIPATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ContentParticipation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBHBAOHHII_GET_CONTENTPARTICIPATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VisibilityPriority = ::RPG::Client::VisibilityPriority (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisibilityPriority { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisibilityPriority"; using Fn = Fn_get_VisibilityPriority; };
    ::RPG::Client::VisibilityPriority get_VisibilityPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBHBAOHHII_GET_VISIBILITYPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VisibilityPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBHBAOHHII_GET_VISIBILITYPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::GLAJJDPBHLL (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0x1092D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::GLAJJDPBHLL BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBHBAOHHII_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GLAJJDPBHLL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBHBAOHHII_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AACNHCLHLIK = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_AACNHCLHLIK { static constexpr ::std::uintptr_t rva = 0x109320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AACNHCLHLIK"; using Fn = Fn_AACNHCLHLIK; };
    ::System::Boolean AACNHCLHLIK(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBHBAOHHII_AACNHCLHLIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBHBAOHHII_AACNHCLHLIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEBHBAOHHII) == 0x18, "DEBHBAOHHII size mismatch");
static_assert(offsetof(DEBHBAOHHII, m_ContentLevel_k_u_BackingField) == 0x0, "DEBHBAOHHII.m_ContentLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(DEBHBAOHHII, m_Visibility_k_u_BackingField) == 0x4, "DEBHBAOHHII.m_Visibility_k_u_BackingField offset mismatch");
static_assert(offsetof(DEBHBAOHHII, m_Mode_k_u_BackingField) == 0x8, "DEBHBAOHHII.m_Mode_k_u_BackingField offset mismatch");
static_assert(offsetof(DEBHBAOHHII, m_IsPreload_k_u_BackingField) == 0xC, "DEBHBAOHHII.m_IsPreload_k_u_BackingField offset mismatch");
static_assert(offsetof(DEBHBAOHHII, m_ContentParticipation_k_u_BackingField) == 0x10, "DEBHBAOHHII.m_ContentParticipation_k_u_BackingField offset mismatch");
static_assert(offsetof(DEBHBAOHHII, m_VisibilityPriority_k_u_BackingField) == 0x14, "DEBHBAOHHII.m_VisibilityPriority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
