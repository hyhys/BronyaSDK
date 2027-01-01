#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLOBFPLDEBC_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x11692970)
#define DLOBFPLDEBC_U_U_C_U_DISPLAYCLASS11_0_PRELOADTIMELINEREFASSETS_B_0_OFFSET UNITYSDK_OFFSET(0x11693100)

namespace offsets {
struct DLOBFPLDEBC__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50401u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_profilePath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11692970u;
    static constexpr ::std::uintptr_t kRva_m_PreloadTimelineRefAssets_b_u_0 = 0x11693100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLOBFPLDEBC__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 50401u;
#pragma pack(push, 1)
class DLOBFPLDEBC__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::DLOBFPLDEBC* u_u_4_u_this; // 0x10
    ::System::String* profilePath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11692970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBFPLDEBC_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBFPLDEBC_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreloadTimelineRefAssets_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_PreloadTimelineRefAssets_b_u_0 { static constexpr ::std::uintptr_t rva = 0x11693100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreloadTimelineRefAssets>b__0"; using Fn = Fn_m_PreloadTimelineRefAssets_b_u_0; };
    ::System::Boolean m_PreloadTimelineRefAssets_b_u_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBFPLDEBC_U_U_C_U_DISPLAYCLASS11_0_PRELOADTIMELINEREFASSETS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBFPLDEBC_U_U_C_U_DISPLAYCLASS11_0_PRELOADTIMELINEREFASSETS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLOBFPLDEBC__u_u_c_u_DisplayClass11_0) == 0x20, "DLOBFPLDEBC__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(DLOBFPLDEBC__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "DLOBFPLDEBC__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DLOBFPLDEBC__u_u_c_u_DisplayClass11_0, profilePath) == 0x18, "DLOBFPLDEBC__u_u_c_u_DisplayClass11_0.profilePath offset mismatch");
UNITYSDK_DIAG_POP
