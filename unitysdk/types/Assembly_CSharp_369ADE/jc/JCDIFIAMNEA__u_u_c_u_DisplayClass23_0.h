#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDIFIAMNEA_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF927A0)
#define JCDIFIAMNEA_U_U_C_U_DISPLAYCLASS23_0_REFRESHLOADERVIEW_B_0_OFFSET UNITYSDK_OFFSET(0xBF93470)

namespace offsets {
struct JCDIFIAMNEA__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74555u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_liveAvatarIDList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF927A0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshLoaderView_b_u_0 = 0xBF93470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDIFIAMNEA__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 74555u;
#pragma pack(push, 1)
class JCDIFIAMNEA__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* liveAvatarIDList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF927A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDIFIAMNEA_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDIFIAMNEA_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshLoaderView_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityElationAvatarData*, const ::MethodInfo*);
    struct Hook_u_u_RefreshLoaderView_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF93470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshLoaderView>b__0"; using Fn = Fn_u_u_RefreshLoaderView_b_u_0; };
    ::System::Boolean u_u_RefreshLoaderView_b_u_0(::RPG::Client::ActivityElationAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDIFIAMNEA_U_U_C_U_DISPLAYCLASS23_0_REFRESHLOADERVIEW_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityElationAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDIFIAMNEA_U_U_C_U_DISPLAYCLASS23_0_REFRESHLOADERVIEW_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDIFIAMNEA__u_u_c_u_DisplayClass23_0) == 0x18, "JCDIFIAMNEA__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(JCDIFIAMNEA__u_u_c_u_DisplayClass23_0, liveAvatarIDList) == 0x10, "JCDIFIAMNEA__u_u_c_u_DisplayClass23_0.liveAvatarIDList offset mismatch");
UNITYSDK_DIAG_POP
