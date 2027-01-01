#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cn/CNCLNAFILDC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EventType.h"

#define FBHOHPOGPHL_CTOR_OFFSET UNITYSDK_OFFSET(0x170D40E0)
#define FBHOHPOGPHL_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0x170D3AF0)
#define FBHOHPOGPHL_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0x170D3D40)
#define FBHOHPOGPHL_GNDEALGPILP_OFFSET UNITYSDK_OFFSET(0x170D3D80)
#define FBHOHPOGPHL_MHDCDNHDBKB_OFFSET UNITYSDK_OFFSET(0x170D3F30)
#define FBHOHPOGPHL_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0x170D4090)

namespace offsets {
struct FBHOHPOGPHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61269u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKJKMGLDLPK = 0x40u;
    static constexpr ::std::size_t kField_JNPBFPGIMOC = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170D40E0u;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0x170D3AF0u;
    static constexpr int kSlot_LHJBPEBMKDN = 7;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0x170D3D40u;
    static constexpr int kSlot_KOHOGMCJHBH = 8;
    static constexpr ::std::uintptr_t kRva_GNDEALGPILP = 0x170D3D80u;
    static constexpr int kSlot_GNDEALGPILP = 9;
    static constexpr ::std::uintptr_t kRva_MHDCDNHDBKB = 0x170D3F30u;
    static constexpr int kSlot_MHDCDNHDBKB = 10;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0x170D4090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBHOHPOGPHL_TypeDefinitionIndex = 61269u;
#pragma pack(push, 1)
class FBHOHPOGPHL : public ::CNCLNAFILDC {
public:
    ::RPG::GameCore::OnEventCallBack* GKJKMGLDLPK; // 0x40
    ::RPG::GameCore::EventType JNPBFPGIMOC; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170D40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHOHPOGPHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHOHPOGPHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0x170D3AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHOHPOGPHL_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHOHPOGPHL_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0x170D3D40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHOHPOGPHL_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHOHPOGPHL_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GNDEALGPILP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNDEALGPILP { static constexpr ::std::uintptr_t rva = 0x170D3D80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GNDEALGPILP"; using Fn = Fn_GNDEALGPILP; };
    ::System::Void GNDEALGPILP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHOHPOGPHL_GNDEALGPILP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHOHPOGPHL_GNDEALGPILP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNDEALGPILP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MHDCDNHDBKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHDCDNHDBKB { static constexpr ::std::uintptr_t rva = 0x170D3F30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MHDCDNHDBKB"; using Fn = Fn_MHDCDNHDBKB; };
    ::System::Void MHDCDNHDBKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHOHPOGPHL_MHDCDNHDBKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHOHPOGPHL_MHDCDNHDBKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHDCDNHDBKB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0x170D4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHOHPOGPHL_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHOHPOGPHL_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBHOHPOGPHL) == 0x50, "FBHOHPOGPHL size mismatch");
static_assert(offsetof(FBHOHPOGPHL, GKJKMGLDLPK) == 0x40, "FBHOHPOGPHL.GKJKMGLDLPK offset mismatch");
static_assert(offsetof(FBHOHPOGPHL, JNPBFPGIMOC) == 0x48, "FBHOHPOGPHL.JNPBFPGIMOC offset mismatch");
UNITYSDK_DIAG_POP
