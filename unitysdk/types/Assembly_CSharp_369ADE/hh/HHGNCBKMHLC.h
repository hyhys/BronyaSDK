#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHGNCBKMHLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1778DC80)
#define HHGNCBKMHLC_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0x1778DAA0)
#define HHGNCBKMHLC_JGLAJNNIHPG_OFFSET UNITYSDK_OFFSET(0x1778DB50)
#define HHGNCBKMHLC_KLDPIEICGEA_OFFSET UNITYSDK_OFFSET(0x1778DB90)
#define HHGNCBKMHLC_GET_PASSEDTIPS_OFFSET UNITYSDK_OFFSET(0x1778DC70)

namespace offsets {
struct HHGNCBKMHLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65032u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGKDGABPFAM = 0x10u;
    static constexpr ::std::size_t kField_m_PassedTips_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778DC80u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0x1778DAA0u;
    static constexpr int kSlot_JJNFOPNOPBF = 5;
    static constexpr ::std::uintptr_t kRva_JGLAJNNIHPG = 0x1778DB50u;
    static constexpr int kSlot_JGLAJNNIHPG = 6;
    static constexpr ::std::uintptr_t kRva_KLDPIEICGEA = 0x1778DB90u;
    static constexpr ::std::uintptr_t kRva_get_PassedTips = 0x1778DC70u;
    static constexpr int kSlot_get_PassedTips = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHGNCBKMHLC_TypeDefinitionIndex = 65032u;
#pragma pack(push, 1)
class HHGNCBKMHLC : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::AssistantTipsData*>* KGKDGABPFAM; // 0x10
    ::Il2CppList<::RPG::Client::AssistantTipsData*>* m_PassedTips_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGNCBKMHLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGNCBKMHLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0x1778DAA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGNCBKMHLC_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGNCBKMHLC_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JGLAJNNIHPG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JGLAJNNIHPG { static constexpr ::std::uintptr_t rva = 0x1778DB50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JGLAJNNIHPG"; using Fn = Fn_JGLAJNNIHPG; };
    ::System::Boolean JGLAJNNIHPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGNCBKMHLC_JGLAJNNIHPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGNCBKMHLC_JGLAJNNIHPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JGLAJNNIHPG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KLDPIEICGEA = ::System::Void (*)(void*, ::RPG::Client::AssistantTipsData*, const ::MethodInfo*);
    struct Hook_KLDPIEICGEA { static constexpr ::std::uintptr_t rva = 0x1778DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLDPIEICGEA"; using Fn = Fn_KLDPIEICGEA; };
    ::System::Void KLDPIEICGEA(::RPG::Client::AssistantTipsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGNCBKMHLC_KLDPIEICGEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssistantTipsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGNCBKMHLC_KLDPIEICGEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassedTips = ::Il2CppList<::RPG::Client::AssistantTipsData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedTips { static constexpr ::std::uintptr_t rva = 0x1778DC70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PassedTips"; using Fn = Fn_get_PassedTips; };
    ::Il2CppList<::RPG::Client::AssistantTipsData*>* get_PassedTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGNCBKMHLC_GET_PASSEDTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AssistantTipsData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGNCBKMHLC_GET_PASSEDTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::AssistantTipsData*>* CallVirtual_get_PassedTips() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::AssistantTipsData*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHGNCBKMHLC) == 0x20, "HHGNCBKMHLC size mismatch");
static_assert(offsetof(HHGNCBKMHLC, KGKDGABPFAM) == 0x10, "HHGNCBKMHLC.KGKDGABPFAM offset mismatch");
static_assert(offsetof(HHGNCBKMHLC, m_PassedTips_k_u_BackingField) == 0x18, "HHGNCBKMHLC.m_PassedTips_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
