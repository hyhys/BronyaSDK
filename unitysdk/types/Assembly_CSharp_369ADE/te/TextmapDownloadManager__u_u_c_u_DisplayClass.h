#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF6C4FE0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS30_0_ASYNCUPDATELANGSIZE_B_0_OFFSET UNITYSDK_OFFSET(0xF6C4FF0)

namespace RPG::Client {
namespace offsets {
struct TextmapDownloadManager__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63792u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_failCb = 0x10u;
    static constexpr ::std::size_t kField_successCb = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6C4FE0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncUpdateLangSize_b_u_0 = 0xF6C4FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextmapDownloadManager__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 63792u;
#pragma pack(push, 1)
class TextmapDownloadManager__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::System::Action* failCb; // 0x10
    ::System::Action* successCb; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6C4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncUpdateLangSize_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::TextmapDownloadManager__TextmapSizeErrorCode, const ::MethodInfo*);
    struct Hook_m_AsyncUpdateLangSize_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF6C4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncUpdateLangSize>b__0"; using Fn = Fn_m_AsyncUpdateLangSize_b_u_0; };
    ::System::Void m_AsyncUpdateLangSize_b_u_0(::RPG::Client::TextmapDownloadManager__TextmapSizeErrorCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS30_0_ASYNCUPDATELANGSIZE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextmapDownloadManager__TextmapSizeErrorCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_U_U_C_U_DISPLAYCLASS30_0_ASYNCUPDATELANGSIZE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextmapDownloadManager__u_u_c_u_DisplayClass30_0) == 0x20, "TextmapDownloadManager__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(TextmapDownloadManager__u_u_c_u_DisplayClass30_0, failCb) == 0x10, "TextmapDownloadManager__u_u_c_u_DisplayClass30_0.failCb offset mismatch");
static_assert(offsetof(TextmapDownloadManager__u_u_c_u_DisplayClass30_0, successCb) == 0x18, "TextmapDownloadManager__u_u_c_u_DisplayClass30_0.successCb offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
