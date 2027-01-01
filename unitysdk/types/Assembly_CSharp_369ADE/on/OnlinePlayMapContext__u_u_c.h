#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF50F8D0)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF50F910)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_U_U_C_GETMAINTABLIST_B_3_0_OFFSET UNITYSDK_OFFSET(0xF50F920)

namespace RPG::Client::SocialPlay {
namespace offsets {
struct OnlinePlayMapContext__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77891u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0xEBC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xEBC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF50F8D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50F910u;
    static constexpr ::std::uintptr_t kRva_m_GetMainTabList_b_u_3_0 = 0xF50F920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayMapContext__u_u_c_TypeDefinitionIndex = 77891u;
#pragma pack(push, 1)
class OnlinePlayMapContext__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayMapContext__u_u_c_TypeDefinitionIndex, 0xEBC0u));
    }
    [[nodiscard]] static ::RPG::Client::SocialPlay::OnlinePlayMapContext__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::SocialPlay::OnlinePlayMapContext__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayMapContext__u_u_c_TypeDefinitionIndex, 0xEBC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF50F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMainTabList_b_u_3_0 = ::RPG::Client::NavMap::IMainTab* (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook_m_GetMainTabList_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xF50F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMainTabList>b__3_0"; using Fn = Fn_m_GetMainTabList_b_u_3_0; };
    ::RPG::Client::NavMap::IMainTab* m_GetMainTabList_b_u_3_0(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_U_U_C_GETMAINTABLIST_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IMainTab* (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_U_U_C_GETMAINTABLIST_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayMapContext__u_u_c) == 0x10, "OnlinePlayMapContext__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SocialPlay
