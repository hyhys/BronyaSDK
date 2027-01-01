#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_REDDOT_FATERINDECKEDITREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE274010)
#define RPG_CLIENT_FATERIN_REDDOT_FATERINDECKEDITREDDOTFILTER_GETSUBKEYS_OFFSET UNITYSDK_OFFSET(0xE274060)

namespace RPG::Client::FateRin::RedDot {
namespace offsets {
struct FateRinDeckEditRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85445u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDotService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE274010u;
    static constexpr ::std::uintptr_t kRva_GetSubKeys = 0xE274060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinDeckEditRedDotFilter_TypeDefinitionIndex = 85445u;
#pragma pack(push, 1)
class FateRinDeckEditRedDotFilter : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FateRin::RedDot::FateRinDeckEditRedDotFilter__u_u_c;
    ::PEAFBFCPFCC* m_RedDotService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PEAFBFCPFCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE274010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PEAFBFCPFCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REDDOT_FATERINDECKEDITREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEAFBFCPFCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REDDOT_FATERINDECKEDITREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubKeys = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_GetSubKeys { static constexpr ::std::uintptr_t rva = 0xE274060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubKeys"; using Fn = Fn_GetSubKeys; };
    ::System::Void GetSubKeys(::Il2CppList<::System::UInt32>** a1, ::Il2CppList<::System::UInt32>** a2, ::Il2CppList<::System::UInt32>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REDDOT_FATERINDECKEDITREDDOTFILTER_GETSUBKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REDDOT_FATERINDECKEDITREDDOTFILTER_GETSUBKEYS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinDeckEditRedDotFilter) == 0x18, "FateRinDeckEditRedDotFilter size mismatch");
static_assert(offsetof(FateRinDeckEditRedDotFilter, m_RedDotService) == 0x10, "FateRinDeckEditRedDotFilter.m_RedDotService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::RedDot
