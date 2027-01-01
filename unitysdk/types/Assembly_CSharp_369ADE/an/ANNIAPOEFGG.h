#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANNIAPOEFGG_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define ANNIAPOEFGG_CDOBIIKAFGD_OFFSET UNITYSDK_OFFSET(0x3077010)
#define ANNIAPOEFGG_KFGPKEIENDC_OFFSET UNITYSDK_OFFSET(0x3077070)
#define ANNIAPOEFGG_BKHIOCIFADE_OFFSET UNITYSDK_OFFSET(0x30770E0)
#define ANNIAPOEFGG_IHELHEBDBJF_OFFSET UNITYSDK_OFFSET(0x3077150)

namespace offsets {
struct ANNIAPOEFGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55811u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAPBDCBHCKN = 0x0u;
    static constexpr ::std::size_t kField_IBOPFHFMCPL = 0x8u;
    static constexpr ::std::size_t kField_JKFGHPCJKAE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
    static constexpr ::std::uintptr_t kRva_CDOBIIKAFGD = 0x3077010u;
    static constexpr ::std::uintptr_t kRva_KFGPKEIENDC = 0x3077070u;
    static constexpr ::std::uintptr_t kRva_BKHIOCIFADE = 0x30770E0u;
    static constexpr ::std::uintptr_t kRva_IHELHEBDBJF = 0x3077150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANNIAPOEFGG_TypeDefinitionIndex = 55811u;
#pragma pack(push, 1)
struct ANNIAPOEFGG {
    ::Il2CppArray<::RPG::GameCore::GameEntity*>* JAPBDCBHCKN; // 0x0
    ::Il2CppArray<::System::Boolean>* IBOPFHFMCPL; // 0x8
    ::Il2CppArray<::System::Boolean>* JKFGHPCJKAE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::GameEntity*>*, ::Il2CppArray<::System::Boolean>*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::GameCore::GameEntity*>* a1, ::Il2CppArray<::System::Boolean>* a2, ::Il2CppArray<::System::Boolean>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNIAPOEFGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::GameEntity*>*, ::Il2CppArray<::System::Boolean>*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNIAPOEFGG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CDOBIIKAFGD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CDOBIIKAFGD { static constexpr ::std::uintptr_t rva = 0x3077010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDOBIIKAFGD"; using Fn = Fn_CDOBIIKAFGD; };
    ::System::Int32 CDOBIIKAFGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNIAPOEFGG_CDOBIIKAFGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNIAPOEFGG_CDOBIIKAFGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGPKEIENDC = ::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KFGPKEIENDC { static constexpr ::std::uintptr_t rva = 0x3077070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGPKEIENDC"; using Fn = Fn_KFGPKEIENDC; };
    ::RPG::GameCore::GameEntity* KFGPKEIENDC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNIAPOEFGG_KFGPKEIENDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNIAPOEFGG_KFGPKEIENDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKHIOCIFADE = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BKHIOCIFADE { static constexpr ::std::uintptr_t rva = 0x30770E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKHIOCIFADE"; using Fn = Fn_BKHIOCIFADE; };
    ::System::Boolean BKHIOCIFADE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNIAPOEFGG_BKHIOCIFADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNIAPOEFGG_BKHIOCIFADE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHELHEBDBJF = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IHELHEBDBJF { static constexpr ::std::uintptr_t rva = 0x3077150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHELHEBDBJF"; using Fn = Fn_IHELHEBDBJF; };
    ::System::Boolean IHELHEBDBJF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNIAPOEFGG_IHELHEBDBJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNIAPOEFGG_IHELHEBDBJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANNIAPOEFGG) == 0x18, "ANNIAPOEFGG size mismatch");
static_assert(offsetof(ANNIAPOEFGG, JAPBDCBHCKN) == 0x0, "ANNIAPOEFGG.JAPBDCBHCKN offset mismatch");
static_assert(offsetof(ANNIAPOEFGG, IBOPFHFMCPL) == 0x8, "ANNIAPOEFGG.IBOPFHFMCPL offset mismatch");
static_assert(offsetof(ANNIAPOEFGG, JKFGHPCJKAE) == 0x10, "ANNIAPOEFGG.JKFGHPCJKAE offset mismatch");
UNITYSDK_DIAG_POP
