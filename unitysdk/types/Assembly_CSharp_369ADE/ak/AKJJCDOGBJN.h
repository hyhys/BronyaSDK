#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIStateActionTag.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define AKJJCDOGBJN_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2EE60)
#define AKJJCDOGBJN_GET_TAGS_OFFSET UNITYSDK_OFFSET(0x16D2EE70)

namespace offsets {
struct AKJJCDOGBJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77455u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tags_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D2EE60u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0x16D2EE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKJJCDOGBJN_TypeDefinitionIndex = 77455u;
#pragma pack(push, 1)
class AKJJCDOGBJN : public ::System::Attribute {
public:
    ::RPG::Client::UI::UIStateCtrl::UIStateActionTag m_Tags_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::UIStateActionTag, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D2EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UI::UIStateCtrl::UIStateActionTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJJCDOGBJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::UIStateActionTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJJCDOGBJN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tags = ::RPG::Client::UI::UIStateCtrl::UIStateActionTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0x16D2EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::RPG::Client::UI::UIStateCtrl::UIStateActionTag get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJJCDOGBJN_GET_TAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI::UIStateCtrl::UIStateActionTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJJCDOGBJN_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKJJCDOGBJN) == 0x18, "AKJJCDOGBJN size mismatch");
static_assert(offsetof(AKJJCDOGBJN, m_Tags_k_u_BackingField) == 0x10, "AKJJCDOGBJN.m_Tags_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
