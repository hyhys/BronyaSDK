#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectShowType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectTriggerWayType.h"

#define FPJJAGKMJHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1734F6D0)
#define FPJJAGKMJHG_TRIGGER_OFFSET UNITYSDK_OFFSET(0x1734F560)
#define FPJJAGKMJHG_FPMOHGAEKBD_OFFSET UNITYSDK_OFFSET(0x1734F600)
#define FPJJAGKMJHG_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0x1734F640)
#define FPJJAGKMJHG_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1734F690)

namespace offsets {
struct FPJJAGKMJHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69357u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x10u;
    static constexpr ::std::size_t kField_GDEIGEOELDJ = 0x14u;
    static constexpr ::std::size_t kField_KJELCKIDLOE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1734F6D0u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0x1734F560u;
    static constexpr int kSlot_Trigger = 4;
    static constexpr ::std::uintptr_t kRva_FPMOHGAEKBD = 0x1734F600u;
    static constexpr int kSlot_FPMOHGAEKBD = 5;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0x1734F640u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x1734F690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPJJAGKMJHG_TypeDefinitionIndex = 69357u;
#pragma pack(push, 1)
class FPJJAGKMJHG : public ::Il2CppObject {
public:
    ::System::UInt32 AIKAPJELHNK; // 0x10
    ::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x14
    ::RPG::Client::MonopolyEffectTriggerWayType KJELCKIDLOE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1734F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJJAGKMJHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJJAGKMJHG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0x1734F560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJJAGKMJHG_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJJAGKMJHG_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FPMOHGAEKBD = ::RPG::Client::MonopolyEffectTriggerWayType (*)(void*, const ::MethodInfo*);
    struct Hook_FPMOHGAEKBD { static constexpr ::std::uintptr_t rva = 0x1734F600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FPMOHGAEKBD"; using Fn = Fn_FPMOHGAEKBD; };
    ::RPG::Client::MonopolyEffectTriggerWayType FPMOHGAEKBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJJAGKMJHG_FPMOHGAEKBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyEffectTriggerWayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJJAGKMJHG_FPMOHGAEKBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MonopolyEffectTriggerWayType CallVirtual_FPMOHGAEKBD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonopolyEffectTriggerWayType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0x1734F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJJAGKMJHG_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJJAGKMJHG_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x1734F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::UInt32 MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJJAGKMJHG_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJJAGKMJHG_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPJJAGKMJHG) == 0x20, "FPJJAGKMJHG size mismatch");
static_assert(offsetof(FPJJAGKMJHG, AIKAPJELHNK) == 0x10, "FPJJAGKMJHG.AIKAPJELHNK offset mismatch");
static_assert(offsetof(FPJJAGKMJHG, GDEIGEOELDJ) == 0x14, "FPJJAGKMJHG.GDEIGEOELDJ offset mismatch");
static_assert(offsetof(FPJJAGKMJHG, KJELCKIDLOE) == 0x18, "FPJJAGKMJHG.KJELCKIDLOE offset mismatch");
UNITYSDK_DIAG_POP
