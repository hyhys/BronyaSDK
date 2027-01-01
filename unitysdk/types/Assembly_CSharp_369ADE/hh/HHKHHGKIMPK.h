#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHKHHGKIMPK_CTOR_OFFSET UNITYSDK_OFFSET(0x17792780)
#define HHKHHGKIMPK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17791950)
#define HHKHHGKIMPK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x17791A50)
#define HHKHHGKIMPK_PBBEINJGAOE_OFFSET UNITYSDK_OFFSET(0x177919B0)
#define HHKHHGKIMPK_FJNEGJCHAMP_OFFSET UNITYSDK_OFFSET(0x17791AD0)
#define HHKHHGKIMPK_HBPDEMFHCGA_OFFSET UNITYSDK_OFFSET(0x17791BD0)
#define HHKHHGKIMPK_ACDKLCAOMII_OFFSET UNITYSDK_OFFSET(0x17791E10)

namespace offsets {
struct HHKHHGKIMPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75656u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17792780u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17791950u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x17791A50u;
    static constexpr ::std::uintptr_t kRva_PBBEINJGAOE = 0x177919B0u;
    static constexpr ::std::uintptr_t kRva_FJNEGJCHAMP = 0x17791AD0u;
    static constexpr ::std::uintptr_t kRva_HBPDEMFHCGA = 0x17791BD0u;
    static constexpr ::std::uintptr_t kRva_ACDKLCAOMII = 0x17791E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHKHHGKIMPK_TypeDefinitionIndex = 75656u;
#pragma pack(push, 1)
class HHKHHGKIMPK : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x10
    ::RPG::GameCore::LevelUIComponent* CFKHNPGEAJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17792780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHKHHGKIMPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHKHHGKIMPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17791950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::BattleInstance* a1, ::RPG::GameCore::LevelUIComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHKHHGKIMPK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHKHHGKIMPK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x17791A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHKHHGKIMPK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHKHHGKIMPK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBBEINJGAOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBBEINJGAOE { static constexpr ::std::uintptr_t rva = 0x177919B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBEINJGAOE"; using Fn = Fn_PBBEINJGAOE; };
    ::System::Void PBBEINJGAOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHKHHGKIMPK_PBBEINJGAOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHKHHGKIMPK_PBBEINJGAOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJNEGJCHAMP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FJNEGJCHAMP { static constexpr ::std::uintptr_t rva = 0x17791AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNEGJCHAMP"; using Fn = Fn_FJNEGJCHAMP; };
    ::System::Void FJNEGJCHAMP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHKHHGKIMPK_FJNEGJCHAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHKHHGKIMPK_FJNEGJCHAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBPDEMFHCGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBPDEMFHCGA { static constexpr ::std::uintptr_t rva = 0x17791BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBPDEMFHCGA"; using Fn = Fn_HBPDEMFHCGA; };
    ::System::Void HBPDEMFHCGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHKHHGKIMPK_HBPDEMFHCGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHKHHGKIMPK_HBPDEMFHCGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDKLCAOMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACDKLCAOMII { static constexpr ::std::uintptr_t rva = 0x17791E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDKLCAOMII"; using Fn = Fn_ACDKLCAOMII; };
    ::System::Void ACDKLCAOMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHKHHGKIMPK_ACDKLCAOMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHKHHGKIMPK_ACDKLCAOMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHKHHGKIMPK) == 0x20, "HHKHHGKIMPK size mismatch");
static_assert(offsetof(HHKHHGKIMPK, IFKCCHIFMOC) == 0x10, "HHKHHGKIMPK.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(HHKHHGKIMPK, CFKHNPGEAJA) == 0x18, "HHKHHGKIMPK.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
