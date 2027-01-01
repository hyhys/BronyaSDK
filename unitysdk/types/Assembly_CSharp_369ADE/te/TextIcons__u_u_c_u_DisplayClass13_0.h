#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TextIcons__OPCDCEBBCHA.h"

#define RPG_CLIENT_TEXTICONS_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF6B7FC0)
#define RPG_CLIENT_TEXTICONS_U_U_C_U_DISPLAYCLASS13_0_BUILDICONATLAS_B_2_OFFSET UNITYSDK_OFFSET(0xF6B8060)

namespace RPG::Client {
namespace offsets {
struct TextIcons__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75983u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6B7FC0u;
    static constexpr ::std::uintptr_t kRva_m_BuildIconAtlas_b_u_2 = 0xF6B8060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextIcons__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 75983u;
#pragma pack(push, 1)
class TextIcons__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::Int32 id; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6B7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildIconAtlas_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::TextIcons__OPCDCEBBCHA, const ::MethodInfo*);
    struct Hook_m_BuildIconAtlas_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF6B8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildIconAtlas>b__2"; using Fn = Fn_m_BuildIconAtlas_b_u_2; };
    ::System::Boolean m_BuildIconAtlas_b_u_2(::RPG::Client::TextIcons__OPCDCEBBCHA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTICONS_U_U_C_U_DISPLAYCLASS13_0_BUILDICONATLAS_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TextIcons__OPCDCEBBCHA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTICONS_U_U_C_U_DISPLAYCLASS13_0_BUILDICONATLAS_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextIcons__u_u_c_u_DisplayClass13_0) == 0x18, "TextIcons__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(TextIcons__u_u_c_u_DisplayClass13_0, id) == 0x10, "TextIcons__u_u_c_u_DisplayClass13_0.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
