#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HCNGEPDMPNK_BJCLGDDKMKP_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C40)
#define HCNGEPDMPNK_BJCLGDDKMKP_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define HCNGEPDMPNK_BJCLGDDKMKP_GET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0x3260)

namespace offsets {
struct HCNGEPDMPNK__BJCLGDDKMKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86208u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_GlossaryID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF1E0u;
    static constexpr ::std::uintptr_t kRva_get_GlossaryID = 0x3260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCNGEPDMPNK__BJCLGDDKMKP_TypeDefinitionIndex = 86208u;
#pragma pack(push, 1)
struct HCNGEPDMPNK__BJCLGDDKMKP {
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x0
    ::System::UInt32 m_GlossaryID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_BJCLGDDKMKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_BJCLGDDKMKP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_BJCLGDDKMKP_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_BJCLGDDKMKP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GlossaryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlossaryID { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlossaryID"; using Fn = Fn_get_GlossaryID; };
    ::System::UInt32 get_GlossaryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_BJCLGDDKMKP_GET_GLOSSARYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_BJCLGDDKMKP_GET_GLOSSARYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCNGEPDMPNK__BJCLGDDKMKP) == 0x18, "HCNGEPDMPNK__BJCLGDDKMKP size mismatch");
static_assert(offsetof(HCNGEPDMPNK__BJCLGDDKMKP, m_Name_k_u_BackingField) == 0x0, "HCNGEPDMPNK__BJCLGDDKMKP.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(HCNGEPDMPNK__BJCLGDDKMKP, m_GlossaryID_k_u_BackingField) == 0x10, "HCNGEPDMPNK__BJCLGDDKMKP.m_GlossaryID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
