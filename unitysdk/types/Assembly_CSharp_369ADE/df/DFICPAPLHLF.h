#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFICPAPLHLF_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1AD80)
#define DFICPAPLHLF_JCABPDOGLNN_OFFSET UNITYSDK_OFFSET(0xFE1A4D0)
#define DFICPAPLHLF_JCABPDOGLNN_OFFSET_2 UNITYSDK_OFFSET(0xFE1A820)
#define DFICPAPLHLF_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xFE1A650)
#define DFICPAPLHLF_ONKHPOCEODP_OFFSET UNITYSDK_OFFSET(0xFE1A9A0)
#define DFICPAPLHLF_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xFE1AC60)

namespace offsets {
struct DFICPAPLHLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59424u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CONIDCGICDD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1AD80u;
    static constexpr ::std::uintptr_t kRva_JCABPDOGLNN = 0xFE1A4D0u;
    static constexpr ::std::uintptr_t kRva_JCABPDOGLNN_2 = 0xFE1A820u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xFE1A650u;
    static constexpr ::std::uintptr_t kRva_ONKHPOCEODP = 0xFE1A9A0u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xFE1AC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFICPAPLHLF_TypeDefinitionIndex = 59424u;
#pragma pack(push, 1)
class DFICPAPLHLF : public ::Il2CppObject {
public:
    ::CMPPMHBKNCL* CONIDCGICDD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFICPAPLHLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFICPAPLHLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCABPDOGLNN = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::FCPLIDBPDHJ*, const ::MethodInfo*);
    struct Hook_JCABPDOGLNN { static constexpr ::std::uintptr_t rva = 0xFE1A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCABPDOGLNN"; using Fn = Fn_JCABPDOGLNN; };
    ::System::Boolean JCABPDOGLNN(::RPG::GameCore::GameEntity* a1, ::FCPLIDBPDHJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFICPAPLHLF_JCABPDOGLNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::FCPLIDBPDHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFICPAPLHLF_JCABPDOGLNN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JCABPDOGLNN_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::MDJKOJJFBNA*, const ::MethodInfo*);
    struct Hook_JCABPDOGLNN_2 { static constexpr ::std::uintptr_t rva = 0xFE1A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCABPDOGLNN"; using Fn = Fn_JCABPDOGLNN_2; };
    ::System::Boolean JCABPDOGLNN_2(::RPG::GameCore::GameEntity* a1, ::MDJKOJJFBNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFICPAPLHLF_JCABPDOGLNN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::MDJKOJJFBNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFICPAPLHLF_JCABPDOGLNN_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xFE1A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFICPAPLHLF_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFICPAPLHLF_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONKHPOCEODP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::GameCore::AdventureCharacterController*, ::System::Boolean*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ONKHPOCEODP { static constexpr ::std::uintptr_t rva = 0xFE1A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONKHPOCEODP"; using Fn = Fn_ONKHPOCEODP; };
    ::System::Boolean ONKHPOCEODP(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::RPG::GameCore::AdventureCharacterController* a3, ::System::Boolean* a4, ::UnityEngine::Vector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFICPAPLHLF_ONKHPOCEODP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::GameCore::AdventureCharacterController*, ::System::Boolean*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFICPAPLHLF_ONKHPOCEODP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xFE1AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFICPAPLHLF_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFICPAPLHLF_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFICPAPLHLF) == 0x18, "DFICPAPLHLF size mismatch");
static_assert(offsetof(DFICPAPLHLF, CONIDCGICDD) == 0x10, "DFICPAPLHLF.CONIDCGICDD offset mismatch");
UNITYSDK_DIAG_POP
