#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNAFEEPMIGK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD39780)
#define NNAFEEPMIGK_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD39790)
#define NNAFEEPMIGK_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCD396A0)

namespace offsets {
struct NNAFEEPMIGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74951u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INJJNCAGKKG = 0x10u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x18u;
    static constexpr ::std::uint32_t kStatic_IBHILJLAEDC = 0x430C0u;
    static constexpr ::std::uint32_t kStatic_MOKKBFKOBFH = 0x430C8u;
    static constexpr ::std::uint32_t kStatic_NGFGMAKPKPD = 0x430D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD39780u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD39790u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCD396A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNAFEEPMIGK_TypeDefinitionIndex = 74951u;
#pragma pack(push, 1)
class NNAFEEPMIGK : public ::Il2CppObject {
public:
    ::System::String* INJJNCAGKKG; // 0x10
    ::System::String* BDACPPLKLGL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NNAFEEPMIGK** StaticGet_IBHILJLAEDC() noexcept {
        return reinterpret_cast<::NNAFEEPMIGK**>(::Il2CppClass::GetStaticFieldFromIndex(NNAFEEPMIGK_TypeDefinitionIndex, 0x430C0u));
    }
    [[nodiscard]] static ::NNAFEEPMIGK** StaticGet_MOKKBFKOBFH() noexcept {
        return reinterpret_cast<::NNAFEEPMIGK**>(::Il2CppClass::GetStaticFieldFromIndex(NNAFEEPMIGK_TypeDefinitionIndex, 0x430C8u));
    }
    [[nodiscard]] static ::NNAFEEPMIGK** StaticGet_NGFGMAKPKPD() noexcept {
        return reinterpret_cast<::NNAFEEPMIGK**>(::Il2CppClass::GetStaticFieldFromIndex(NNAFEEPMIGK_TypeDefinitionIndex, 0x430D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD39780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAFEEPMIGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAFEEPMIGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD39790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAFEEPMIGK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAFEEPMIGK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::NNAFEEPMIGK* (*)(::RPG::GameCore::BossHeadEffType, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCD396A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::NNAFEEPMIGK* ACMKLFOMPFC(::RPG::GameCore::BossHeadEffType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAFEEPMIGK_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNAFEEPMIGK* (*)(::RPG::GameCore::BossHeadEffType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAFEEPMIGK_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNAFEEPMIGK) == 0x20, "NNAFEEPMIGK size mismatch");
static_assert(offsetof(NNAFEEPMIGK, INJJNCAGKKG) == 0x10, "NNAFEEPMIGK.INJJNCAGKKG offset mismatch");
static_assert(offsetof(NNAFEEPMIGK, BDACPPLKLGL) == 0x18, "NNAFEEPMIGK.BDACPPLKLGL offset mismatch");
UNITYSDK_DIAG_POP
