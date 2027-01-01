#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLIAIIOKNFI_ICNNJFMFJJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17110)
#define LLIAIIOKNFI_ICNNJFMFJJJ_BKOKENLPBAD_OFFSET UNITYSDK_OFFSET(0x21CF0)

namespace offsets {
struct LLIAIIOKNFI__ICNNJFMFJJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58249u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAJBNHGHPNM = 0x0u;
    static constexpr ::std::size_t kField_LGJKMHKINMD = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17110u;
    static constexpr ::std::uintptr_t kRva_BKOKENLPBAD = 0x21CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLIAIIOKNFI__ICNNJFMFJJJ_TypeDefinitionIndex = 58249u;
#pragma pack(push, 1)
struct LLIAIIOKNFI__ICNNJFMFJJJ {
    ::System::Int32 EAJBNHGHPNM; // 0x0
    ::System::Single LGJKMHKINMD; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIAIIOKNFI_ICNNJFMFJJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIAIIOKNFI_ICNNJFMFJJJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKOKENLPBAD = ::System::Boolean (*)(void*, ::RPG::GameCore::AnimationZone*, const ::MethodInfo*);
    struct Hook_BKOKENLPBAD { static constexpr ::std::uintptr_t rva = 0x21CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKOKENLPBAD"; using Fn = Fn_BKOKENLPBAD; };
    ::System::Boolean BKOKENLPBAD(::RPG::GameCore::AnimationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIAIIOKNFI_ICNNJFMFJJJ_BKOKENLPBAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AnimationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIAIIOKNFI_ICNNJFMFJJJ_BKOKENLPBAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLIAIIOKNFI__ICNNJFMFJJJ) == 0x8, "LLIAIIOKNFI__ICNNJFMFJJJ size mismatch");
static_assert(offsetof(LLIAIIOKNFI__ICNNJFMFJJJ, EAJBNHGHPNM) == 0x0, "LLIAIIOKNFI__ICNNJFMFJJJ.EAJBNHGHPNM offset mismatch");
static_assert(offsetof(LLIAIIOKNFI__ICNNJFMFJJJ, LGJKMHKINMD) == 0x4, "LLIAIIOKNFI__ICNNJFMFJJJ.LGJKMHKINMD offset mismatch");
UNITYSDK_DIAG_POP
