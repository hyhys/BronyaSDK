#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF6C5090)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_0_ASYNCAPPLYTEXTLANGUAGE_B_0_OFFSET UNITYSDK_OFFSET(0xF6C50A0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_0_ASYNCAPPLYTEXTLANGUAGE_B_1_OFFSET UNITYSDK_OFFSET(0xF6C5260)

namespace RPG::Client {
namespace offsets {
struct TextmapDownloadManager__u_u_c_u_DisplayClass39_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63794u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_previousLanguage = 0x18u;
    static constexpr ::std::size_t kField_mainThreadContext = 0x20u;
    static constexpr ::std::size_t kField_textLangKey = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6C5090u;
    static constexpr ::std::uintptr_t kRva_m_AsyncApplyTextLanguage_b_u_0 = 0xF6C50A0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncApplyTextLanguage_b_u_1 = 0xF6C5260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextmapDownloadManager__u_u_c_u_DisplayClass39_0_TypeDefinitionIndex = 63794u;
#pragma pack(push, 1)
class TextmapDownloadManager__u_u_c_u_DisplayClass39_0 : public ::Il2CppObject {
public:
    ::RPG::Client::TextmapDownloadManager* u_u_4_u_this; // 0x10
    ::System::String* previousLanguage; // 0x18
    ::System::Threading::SynchronizationContext* mainThreadContext; // 0x20
    ::System::String* textLangKey; // 0x28
    ::System::Action* u_u_9_u_1; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6C5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncApplyTextLanguage_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AsyncApplyTextLanguage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF6C50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncApplyTextLanguage>b__0"; using Fn = Fn_m_AsyncApplyTextLanguage_b_u_0; };
    ::System::Void m_AsyncApplyTextLanguage_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_0_ASYNCAPPLYTEXTLANGUAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_0_ASYNCAPPLYTEXTLANGUAGE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AsyncApplyTextLanguage_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncApplyTextLanguage_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF6C5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncApplyTextLanguage>b__1"; using Fn = Fn_m_AsyncApplyTextLanguage_b_u_1; };
    ::System::Void m_AsyncApplyTextLanguage_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_0_ASYNCAPPLYTEXTLANGUAGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS39_0_ASYNCAPPLYTEXTLANGUAGE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextmapDownloadManager__u_u_c_u_DisplayClass39_0) == 0x38, "TextmapDownloadManager__u_u_c_u_DisplayClass39_0 size mismatch");
static_assert(offsetof(TextmapDownloadManager__u_u_c_u_DisplayClass39_0, u_u_4_u_this) == 0x10, "TextmapDownloadManager__u_u_c_u_DisplayClass39_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(TextmapDownloadManager__u_u_c_u_DisplayClass39_0, previousLanguage) == 0x18, "TextmapDownloadManager__u_u_c_u_DisplayClass39_0.previousLanguage offset mismatch");
static_assert(offsetof(TextmapDownloadManager__u_u_c_u_DisplayClass39_0, mainThreadContext) == 0x20, "TextmapDownloadManager__u_u_c_u_DisplayClass39_0.mainThreadContext offset mismatch");
static_assert(offsetof(TextmapDownloadManager__u_u_c_u_DisplayClass39_0, textLangKey) == 0x28, "TextmapDownloadManager__u_u_c_u_DisplayClass39_0.textLangKey offset mismatch");
static_assert(offsetof(TextmapDownloadManager__u_u_c_u_DisplayClass39_0, u_u_9_u_1) == 0x30, "TextmapDownloadManager__u_u_c_u_DisplayClass39_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
