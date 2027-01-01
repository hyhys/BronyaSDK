#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDIHJENNBEE_CGIFAKIIDID_OFFSET UNITYSDK_OFFSET(0x3EC8940)
#define LDIHJENNBEE_BBBLNNFJFIB_OFFSET UNITYSDK_OFFSET(0x3EC89A0)

namespace offsets {
struct LDIHJENNBEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38723u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKLJGJHHMOL = 0x0u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x8u;
    static constexpr ::std::size_t kField_CONDNJOOEND = 0xCu;
    static constexpr ::std::size_t kField_CKMGPKBPKHA = 0x10u;
    static constexpr ::std::size_t kField_HPBAMMEFDMK = 0x18u;
    static constexpr ::std::size_t kField_GLGKAHCEPIL = 0x20u;
    static constexpr ::std::size_t kField_IKBEIKJAOFJ = 0x28u;
    static constexpr ::std::size_t kField_EJHODPJIFIN = 0x30u;
    static constexpr ::std::uintptr_t kRva_CGIFAKIIDID = 0x3EC8940u;
    static constexpr ::std::uintptr_t kRva_BBBLNNFJFIB = 0x3EC89A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDIHJENNBEE_TypeDefinitionIndex = 38723u;
#pragma pack(push, 1)
struct LDIHJENNBEE {
    ::BDPDNAECJII* IKLJGJHHMOL; // 0x0
    ::System::UInt32 BOKJJKFCFME; // 0x8
    ::System::UInt32 CONDNJOOEND; // 0xC
    ::System::Boolean CKMGPKBPKHA; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::BaseLittleGameAbilityEffectConfig* HPBAMMEFDMK; // 0x18
    ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* GLGKAHCEPIL; // 0x20
    ::DFBICHLFCLL* IKBEIKJAOFJ; // 0x28
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EJHODPJIFIN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CGIFAKIIDID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CGIFAKIIDID { static constexpr ::std::uintptr_t rva = 0x3EC8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGIFAKIIDID"; using Fn = Fn_CGIFAKIIDID; };
    ::System::UInt32 CGIFAKIIDID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDIHJENNBEE_CGIFAKIIDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDIHJENNBEE_CGIFAKIIDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBBLNNFJFIB = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_BBBLNNFJFIB { static constexpr ::std::uintptr_t rva = 0x3EC89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBBLNNFJFIB"; using Fn = Fn_BBBLNNFJFIB; };
    ::Il2CppList<::System::Int32>* BBBLNNFJFIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDIHJENNBEE_BBBLNNFJFIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDIHJENNBEE_BBBLNNFJFIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDIHJENNBEE) == 0x38, "LDIHJENNBEE size mismatch");
static_assert(offsetof(LDIHJENNBEE, IKLJGJHHMOL) == 0x0, "LDIHJENNBEE.IKLJGJHHMOL offset mismatch");
static_assert(offsetof(LDIHJENNBEE, BOKJJKFCFME) == 0x8, "LDIHJENNBEE.BOKJJKFCFME offset mismatch");
static_assert(offsetof(LDIHJENNBEE, CONDNJOOEND) == 0xC, "LDIHJENNBEE.CONDNJOOEND offset mismatch");
static_assert(offsetof(LDIHJENNBEE, CKMGPKBPKHA) == 0x10, "LDIHJENNBEE.CKMGPKBPKHA offset mismatch");
static_assert(offsetof(LDIHJENNBEE, HPBAMMEFDMK) == 0x18, "LDIHJENNBEE.HPBAMMEFDMK offset mismatch");
static_assert(offsetof(LDIHJENNBEE, GLGKAHCEPIL) == 0x20, "LDIHJENNBEE.GLGKAHCEPIL offset mismatch");
static_assert(offsetof(LDIHJENNBEE, IKBEIKJAOFJ) == 0x28, "LDIHJENNBEE.IKBEIKJAOFJ offset mismatch");
static_assert(offsetof(LDIHJENNBEE, EJHODPJIFIN) == 0x30, "LDIHJENNBEE.EJHODPJIFIN offset mismatch");
UNITYSDK_DIAG_POP
