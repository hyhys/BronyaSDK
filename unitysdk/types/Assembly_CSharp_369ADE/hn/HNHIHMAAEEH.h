#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKEFMOKEJIF.h"

#define HNHIHMAAEEH_CTOR_OFFSET UNITYSDK_OFFSET(0x17875110)
#define HNHIHMAAEEH_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x178749A0)
#define HNHIHMAAEEH_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x17874B40)
#define HNHIHMAAEEH_HCGKIPIFMNJ_OFFSET UNITYSDK_OFFSET(0x17874C10)
#define HNHIHMAAEEH_CKLKBJDCIFF_OFFSET UNITYSDK_OFFSET(0x17874E10)
#define HNHIHMAAEEH_KPIFEDMFIMC_OFFSET UNITYSDK_OFFSET(0x17874FC0)
#define HNHIHMAAEEH_EBBAKHJBBHE_OFFSET UNITYSDK_OFFSET(0x17874FD0)
#define HNHIHMAAEEH_MDFLKIPIBCA_OFFSET UNITYSDK_OFFSET(0x17875070)

namespace offsets {
struct HNHIHMAAEEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56246u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJJJGAOIDLL = 0x18u;
    static constexpr ::std::size_t kField_OBBGKNKONDE = 0x20u;
    static constexpr ::std::size_t kField_GOHAPKKFBOB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17875110u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x178749A0u;
    static constexpr int kSlot_DAMDMJJKLON = 8;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x17874B40u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_HCGKIPIFMNJ = 0x17874C10u;
    static constexpr ::std::uintptr_t kRva_CKLKBJDCIFF = 0x17874E10u;
    static constexpr ::std::uintptr_t kRva_KPIFEDMFIMC = 0x17874FC0u;
    static constexpr ::std::uintptr_t kRva_EBBAKHJBBHE = 0x17874FD0u;
    static constexpr ::std::uintptr_t kRva_MDFLKIPIBCA = 0x17875070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNHIHMAAEEH_TypeDefinitionIndex = 56246u;
#pragma pack(push, 1)
class HNHIHMAAEEH : public ::KKEFMOKEJIF {
public:
    ::RPG::GameCore::GameEntity* BJJJGAOIDLL; // 0x18
    ::MOMODPMFIKE* OBBGKNKONDE; // 0x20
    ::System::Boolean GOHAPKKFBOB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17875110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHIHMAAEEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHIHMAAEEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x178749A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHIHMAAEEH_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHIHMAAEEH_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x17874B40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHIHMAAEEH_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHIHMAAEEH_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HCGKIPIFMNJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HCGKIPIFMNJ { static constexpr ::std::uintptr_t rva = 0x17874C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCGKIPIFMNJ"; using Fn = Fn_HCGKIPIFMNJ; };
    ::System::Void HCGKIPIFMNJ(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHIHMAAEEH_HCGKIPIFMNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHIHMAAEEH_HCGKIPIFMNJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKLKBJDCIFF = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_CKLKBJDCIFF { static constexpr ::std::uintptr_t rva = 0x17874E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKLKBJDCIFF"; using Fn = Fn_CKLKBJDCIFF; };
    ::System::Void CKLKBJDCIFF(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHIHMAAEEH_CKLKBJDCIFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHIHMAAEEH_CKLKBJDCIFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPIFEDMFIMC = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_KPIFEDMFIMC { static constexpr ::std::uintptr_t rva = 0x17874FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPIFEDMFIMC"; using Fn = Fn_KPIFEDMFIMC; };
    ::RPG::GameCore::GameEntity* KPIFEDMFIMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHIHMAAEEH_KPIFEDMFIMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHIHMAAEEH_KPIFEDMFIMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBBAKHJBBHE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EBBAKHJBBHE { static constexpr ::std::uintptr_t rva = 0x17874FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBBAKHJBBHE"; using Fn = Fn_EBBAKHJBBHE; };
    ::System::Boolean EBBAKHJBBHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHIHMAAEEH_EBBAKHJBBHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHIHMAAEEH_EBBAKHJBBHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDFLKIPIBCA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MDFLKIPIBCA { static constexpr ::std::uintptr_t rva = 0x17875070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDFLKIPIBCA"; using Fn = Fn_MDFLKIPIBCA; };
    ::System::Boolean MDFLKIPIBCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHIHMAAEEH_MDFLKIPIBCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHIHMAAEEH_MDFLKIPIBCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNHIHMAAEEH) == 0x30, "HNHIHMAAEEH size mismatch");
static_assert(offsetof(HNHIHMAAEEH, BJJJGAOIDLL) == 0x18, "HNHIHMAAEEH.BJJJGAOIDLL offset mismatch");
static_assert(offsetof(HNHIHMAAEEH, OBBGKNKONDE) == 0x20, "HNHIHMAAEEH.OBBGKNKONDE offset mismatch");
static_assert(offsetof(HNHIHMAAEEH, GOHAPKKFBOB) == 0x28, "HNHIHMAAEEH.GOHAPKKFBOB offset mismatch");
UNITYSDK_DIAG_POP
