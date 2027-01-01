#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAROTBOOKPROCESSCONTEXT_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF664380)
#define RPG_CLIENT_TAROTBOOKPROCESSCONTEXT_U_U_C_U_DISPLAYCLASS62_0_PLAYNOUSTALKPERFORMANCE_B_0_OFFSET UNITYSDK_OFFSET(0xF6657D0)
#define RPG_CLIENT_TAROTBOOKPROCESSCONTEXT_U_U_C_U_DISPLAYCLASS62_0_PLAYNOUSTALKPERFORMANCE_B_1_OFFSET UNITYSDK_OFFSET(0xF665870)

namespace RPG::Client {
namespace offsets {
struct TarotBookProcessContext__u_u_c_u_DisplayClass62_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71218u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_setNotInPerformance = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF664380u;
    static constexpr ::std::uintptr_t kRva_m_PlayNousTalkPerformance_b_u_0 = 0xF6657D0u;
    static constexpr ::std::uintptr_t kRva_m_PlayNousTalkPerformance_b_u_1 = 0xF665870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookProcessContext__u_u_c_u_DisplayClass62_0_TypeDefinitionIndex = 71218u;
#pragma pack(push, 1)
class TarotBookProcessContext__u_u_c_u_DisplayClass62_0 : public ::Il2CppObject {
public:
    ::RPG::Client::TarotBookProcessContext* u_u_4_u_this; // 0x10
    ::System::Action* setNotInPerformance; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF664380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKPROCESSCONTEXT_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKPROCESSCONTEXT_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayNousTalkPerformance_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayNousTalkPerformance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF6657D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayNousTalkPerformance>b__0"; using Fn = Fn_m_PlayNousTalkPerformance_b_u_0; };
    ::System::Void m_PlayNousTalkPerformance_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKPROCESSCONTEXT_U_U_C_U_DISPLAYCLASS62_0_PLAYNOUSTALKPERFORMANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKPROCESSCONTEXT_U_U_C_U_DISPLAYCLASS62_0_PLAYNOUSTALKPERFORMANCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayNousTalkPerformance_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayNousTalkPerformance_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF665870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayNousTalkPerformance>b__1"; using Fn = Fn_m_PlayNousTalkPerformance_b_u_1; };
    ::System::Void m_PlayNousTalkPerformance_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKPROCESSCONTEXT_U_U_C_U_DISPLAYCLASS62_0_PLAYNOUSTALKPERFORMANCE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKPROCESSCONTEXT_U_U_C_U_DISPLAYCLASS62_0_PLAYNOUSTALKPERFORMANCE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookProcessContext__u_u_c_u_DisplayClass62_0) == 0x20, "TarotBookProcessContext__u_u_c_u_DisplayClass62_0 size mismatch");
static_assert(offsetof(TarotBookProcessContext__u_u_c_u_DisplayClass62_0, u_u_4_u_this) == 0x10, "TarotBookProcessContext__u_u_c_u_DisplayClass62_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(TarotBookProcessContext__u_u_c_u_DisplayClass62_0, setNotInPerformance) == 0x18, "TarotBookProcessContext__u_u_c_u_DisplayClass62_0.setNotInPerformance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
