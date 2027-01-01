#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_1_CTOR_OFFSET UNITYSDK_OFFSET(0xF6C5250)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_1_ASYNCAPPLYTEXTLANGUAGE_B_2_OFFSET UNITYSDK_OFFSET(0xF6C5300)

namespace RPG::Client {
namespace offsets {
struct TextmapDownloadManager__u_u_c_u_DisplayClass39_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63795u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_valid = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6C5250u;
    static constexpr ::std::uintptr_t kRva_m_AsyncApplyTextLanguage_b_u_2 = 0xF6C5300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextmapDownloadManager__u_u_c_u_DisplayClass39_1_TypeDefinitionIndex = 63795u;
#pragma pack(push, 1)
class TextmapDownloadManager__u_u_c_u_DisplayClass39_1 : public ::Il2CppObject {
public:
    ::RPG::Client::TextmapDownloadManager__u_u_c_u_DisplayClass39_0* CS_u_8_u_locals1; // 0x10
    ::System::Boolean valid; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6C5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncApplyTextLanguage_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncApplyTextLanguage_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF6C5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncApplyTextLanguage>b__2"; using Fn = Fn_m_AsyncApplyTextLanguage_b_u_2; };
    ::System::Void m_AsyncApplyTextLanguage_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_1_ASYNCAPPLYTEXTLANGUAGE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_1_ASYNCAPPLYTEXTLANGUAGE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextmapDownloadManager__u_u_c_u_DisplayClass39_1) == 0x20, "TextmapDownloadManager__u_u_c_u_DisplayClass39_1 size mismatch");
static_assert(offsetof(TextmapDownloadManager__u_u_c_u_DisplayClass39_1, CS_u_8_u_locals1) == 0x10, "TextmapDownloadManager__u_u_c_u_DisplayClass39_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(TextmapDownloadManager__u_u_c_u_DisplayClass39_1, valid) == 0x18, "TextmapDownloadManager__u_u_c_u_DisplayClass39_1.valid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
