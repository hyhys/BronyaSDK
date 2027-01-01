#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHDJACCHDCE_CTOR_OFFSET UNITYSDK_OFFSET(0x104110)
#define AHDJACCHDCE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x104120)
#define AHDJACCHDCE_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x13080)
#define AHDJACCHDCE_LOPMAMIJKDA_OFFSET UNITYSDK_OFFSET(0x104130)

namespace offsets {
struct AHDJACCHDCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57066u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x0u;
    static constexpr ::std::size_t kField_LJDEEMCDIHJ = 0x8u;
    static constexpr ::std::size_t kField_LMGEPKFLEJG = 0x10u;
    static constexpr ::std::size_t kField_GLEMFGJBPKH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x104110u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x104120u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x13080u;
    static constexpr ::std::uintptr_t kRva_LOPMAMIJKDA = 0x104130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHDJACCHDCE_TypeDefinitionIndex = 57066u;
#pragma pack(push, 1)
struct AHDJACCHDCE {
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x0
    ::Il2CppObject* LJDEEMCDIHJ; // 0x8
    ::Il2CppArray<::KFELGAIGHAP*>* LMGEPKFLEJG; // 0x10
    ::System::Int32 GLEMFGJBPKH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x104110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDJACCHDCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDJACCHDCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x104120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDJACCHDCE_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDJACCHDCE_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x13080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDJACCHDCE_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDJACCHDCE_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOPMAMIJKDA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LOPMAMIJKDA { static constexpr ::std::uintptr_t rva = 0x104130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOPMAMIJKDA"; using Fn = Fn_LOPMAMIJKDA; };
    ::System::Boolean LOPMAMIJKDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDJACCHDCE_LOPMAMIJKDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDJACCHDCE_LOPMAMIJKDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHDJACCHDCE) == 0x20, "AHDJACCHDCE size mismatch");
static_assert(offsetof(AHDJACCHDCE, GPKCGOLOJKC) == 0x0, "AHDJACCHDCE.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(AHDJACCHDCE, LJDEEMCDIHJ) == 0x8, "AHDJACCHDCE.LJDEEMCDIHJ offset mismatch");
static_assert(offsetof(AHDJACCHDCE, LMGEPKFLEJG) == 0x10, "AHDJACCHDCE.LMGEPKFLEJG offset mismatch");
static_assert(offsetof(AHDJACCHDCE, GLEMFGJBPKH) == 0x18, "AHDJACCHDCE.GLEMFGJBPKH offset mismatch");
UNITYSDK_DIAG_POP
