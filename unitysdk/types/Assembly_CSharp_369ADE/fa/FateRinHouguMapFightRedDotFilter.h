#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_REDDOT_FATERINHOUGUMAPFIGHTREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE274E50)
#define RPG_CLIENT_FATERIN_REDDOT_FATERINHOUGUMAPFIGHTREDDOTFILTER_GETNEWFIGHTSUBKEYS_OFFSET UNITYSDK_OFFSET(0xE274EA0)

namespace RPG::Client::FateRin::RedDot {
namespace offsets {
struct FateRinHouguMapFightRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85447u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDotService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE274E50u;
    static constexpr ::std::uintptr_t kRva_GetNewFightSubKeys = 0xE274EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHouguMapFightRedDotFilter_TypeDefinitionIndex = 85447u;
#pragma pack(push, 1)
class FateRinHouguMapFightRedDotFilter : public ::Il2CppObject {
public:
    ::PEAFBFCPFCC* m_RedDotService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PEAFBFCPFCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE274E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PEAFBFCPFCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REDDOT_FATERINHOUGUMAPFIGHTREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEAFBFCPFCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REDDOT_FATERINHOUGUMAPFIGHTREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNewFightSubKeys = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewFightSubKeys { static constexpr ::std::uintptr_t rva = 0xE274EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewFightSubKeys"; using Fn = Fn_GetNewFightSubKeys; };
    ::Il2CppList<::System::UInt32>* GetNewFightSubKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REDDOT_FATERINHOUGUMAPFIGHTREDDOTFILTER_GETNEWFIGHTSUBKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REDDOT_FATERINHOUGUMAPFIGHTREDDOTFILTER_GETNEWFIGHTSUBKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHouguMapFightRedDotFilter) == 0x18, "FateRinHouguMapFightRedDotFilter size mismatch");
static_assert(offsetof(FateRinHouguMapFightRedDotFilter, m_RedDotService) == 0x10, "FateRinHouguMapFightRedDotFilter.m_RedDotService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::RedDot
