#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBMDGCFBING_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17673C40)
#define HBMDGCFBING_U_U_C_U_DISPLAYCLASS5_0_LOADASSETASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x17674460)

namespace offsets {
struct HBMDGCFBING__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80071u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_contexts = 0x28u;
    static constexpr ::std::size_t kField_asset = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17673C40u;
    static constexpr ::std::uintptr_t kRva_m_LoadAssetAsync_b_u_0 = 0x17674460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBMDGCFBING__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 80071u;
#pragma pack(push, 1)
class HBMDGCFBING__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::HBMDGCFBING* u_u_4_u_this; // 0x10
    ::KHPOKIKCOFO* entity; // 0x18
    ::System::Action* callback; // 0x20
    ::PLAGENLANML* contexts; // 0x28
    ::System::String* asset; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17673C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBMDGCFBING_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBMDGCFBING_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadAssetAsync_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_LoadAssetAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17674460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadAssetAsync>b__0"; using Fn = Fn_m_LoadAssetAsync_b_u_0; };
    ::System::Void m_LoadAssetAsync_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBMDGCFBING_U_U_C_U_DISPLAYCLASS5_0_LOADASSETASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBMDGCFBING_U_U_C_U_DISPLAYCLASS5_0_LOADASSETASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBMDGCFBING__u_u_c_u_DisplayClass5_0) == 0x38, "HBMDGCFBING__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(HBMDGCFBING__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "HBMDGCFBING__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HBMDGCFBING__u_u_c_u_DisplayClass5_0, entity) == 0x18, "HBMDGCFBING__u_u_c_u_DisplayClass5_0.entity offset mismatch");
static_assert(offsetof(HBMDGCFBING__u_u_c_u_DisplayClass5_0, callback) == 0x20, "HBMDGCFBING__u_u_c_u_DisplayClass5_0.callback offset mismatch");
static_assert(offsetof(HBMDGCFBING__u_u_c_u_DisplayClass5_0, contexts) == 0x28, "HBMDGCFBING__u_u_c_u_DisplayClass5_0.contexts offset mismatch");
static_assert(offsetof(HBMDGCFBING__u_u_c_u_DisplayClass5_0, asset) == 0x30, "HBMDGCFBING__u_u_c_u_DisplayClass5_0.asset offset mismatch");
UNITYSDK_DIAG_POP
