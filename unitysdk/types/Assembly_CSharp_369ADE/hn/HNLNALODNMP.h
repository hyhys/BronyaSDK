#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFLJIEBFMOF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HNLNALODNMP_CTOR_OFFSET UNITYSDK_OFFSET(0x17881C80)
#define HNLNALODNMP_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x17881C70)

namespace offsets {
struct HNLNALODNMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72092u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17881C80u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0x17881C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNLNALODNMP_TypeDefinitionIndex = 72092u;
#pragma pack(push, 1)
class HNLNALODNMP : public ::MFLJIEBFMOF {
public:
    ::RPG::Client::TextID m_Content_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17881C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLNALODNMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLNALODNMP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0x17881C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLNALODNMP_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLNALODNMP_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNLNALODNMP) == 0x28, "HNLNALODNMP size mismatch");
static_assert(offsetof(HNLNALODNMP, m_Content_k_u_BackingField) == 0x18, "HNLNALODNMP.m_Content_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
