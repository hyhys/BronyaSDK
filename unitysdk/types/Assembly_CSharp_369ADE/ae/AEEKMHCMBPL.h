#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hp/HPICNGFLLCA.h"

#define AEEKMHCMBPL_CTOR_OFFSET UNITYSDK_OFFSET(0xDA81FA0)
#define AEEKMHCMBPL_AIBLKCJHCCC_OFFSET UNITYSDK_OFFSET(0xDA82070)
#define AEEKMHCMBPL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA820E0)
#define AEEKMHCMBPL_GHINAPEMCHG_OFFSET UNITYSDK_OFFSET(0xDA82130)
#define AEEKMHCMBPL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xDA82180)
#define AEEKMHCMBPL_MLLLOKGGFPI_OFFSET UNITYSDK_OFFSET(0xDA82210)
#define AEEKMHCMBPL_KGKBLKFGIGF_OFFSET UNITYSDK_OFFSET(0xDA822D0)
#define AEEKMHCMBPL_CIOJDANBNJE_OFFSET UNITYSDK_OFFSET(0xDA824F0)
#define AEEKMHCMBPL_LAKAPHCEIIC_OFFSET UNITYSDK_OFFSET(0xDA82840)
#define AEEKMHCMBPL_NLDOADDIDIO_OFFSET UNITYSDK_OFFSET(0xDA828E0)
#define AEEKMHCMBPL_ABIGJLFMFLC_OFFSET UNITYSDK_OFFSET(0xDA82A00)
#define AEEKMHCMBPL_LOFAPMKOANO_OFFSET UNITYSDK_OFFSET(0xDA82A60)

namespace offsets {
struct AEEKMHCMBPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56702u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKOEPEAPNAC = 0x90u;
    static constexpr ::std::size_t kField_AJHIEPNBIKM = 0x98u;
    static constexpr ::std::size_t kField_KJHKGCBPNMB = 0xA0u;
    static constexpr ::std::size_t kField_GEEJAJPPGDG = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA81FA0u;
    static constexpr ::std::uintptr_t kRva_AIBLKCJHCCC = 0xDA82070u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA820E0u;
    static constexpr int kSlot_Dispose = 31;
    static constexpr ::std::uintptr_t kRva_GHINAPEMCHG = 0xDA82130u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xDA82180u;
    static constexpr int kSlot_KHGIKBFDLFB = 32;
    static constexpr ::std::uintptr_t kRva_MLLLOKGGFPI = 0xDA82210u;
    static constexpr ::std::uintptr_t kRva_KGKBLKFGIGF = 0xDA822D0u;
    static constexpr ::std::uintptr_t kRva_CIOJDANBNJE = 0xDA824F0u;
    static constexpr int kSlot_CIOJDANBNJE = 34;
    static constexpr ::std::uintptr_t kRva_LAKAPHCEIIC = 0xDA82840u;
    static constexpr int kSlot_LAKAPHCEIIC = 35;
    static constexpr ::std::uintptr_t kRva_NLDOADDIDIO = 0xDA828E0u;
    static constexpr int kSlot_NLDOADDIDIO = 36;
    static constexpr ::std::uintptr_t kRva_ABIGJLFMFLC = 0xDA82A00u;
    static constexpr int kSlot_ABIGJLFMFLC = 37;
    static constexpr ::std::uintptr_t kRva_LOFAPMKOANO = 0xDA82A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEEKMHCMBPL_TypeDefinitionIndex = 56702u;
#pragma pack(push, 1)
class AEEKMHCMBPL : public ::HPICNGFLLCA {
public:
    ::KFELGAIGHAP* CKOEPEAPNAC; // 0x90
    ::FBCJBMKPDEH* AJHIEPNBIKM; // 0x98
    ::System::Int32 KJHKGCBPNMB; // 0xA0
    ::System::UInt32 GEEJAJPPGDG; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AbilityComponent*, ::RPG::GameCore::AdventureAbilityConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA81FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AbilityComponent* a1, ::RPG::GameCore::AdventureAbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityComponent*, ::RPG::GameCore::AdventureAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AIBLKCJHCCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIBLKCJHCCC { static constexpr ::std::uintptr_t rva = 0xDA82070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBLKCJHCCC"; using Fn = Fn_AIBLKCJHCCC; };
    ::System::Void AIBLKCJHCCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_AIBLKCJHCCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_AIBLKCJHCCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA820E0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_GHINAPEMCHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHINAPEMCHG { static constexpr ::std::uintptr_t rva = 0xDA82130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHINAPEMCHG"; using Fn = Fn_GHINAPEMCHG; };
    ::System::Void GHINAPEMCHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_GHINAPEMCHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_GHINAPEMCHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xDA82180u; static constexpr int slot = 32; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_MLLLOKGGFPI = ::System::Void (*)(void*, ::FBCJBMKPDEH*, ::System::String*, const ::MethodInfo*);
    struct Hook_MLLLOKGGFPI { static constexpr ::std::uintptr_t rva = 0xDA82210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLLLOKGGFPI"; using Fn = Fn_MLLLOKGGFPI; };
    ::System::Void MLLLOKGGFPI(::FBCJBMKPDEH* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_MLLLOKGGFPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBCJBMKPDEH*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_MLLLOKGGFPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGKBLKFGIGF = ::System::Void (*)(void*, ::FBCJBMKPDEH*, const ::MethodInfo*);
    struct Hook_KGKBLKFGIGF { static constexpr ::std::uintptr_t rva = 0xDA822D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGKBLKFGIGF"; using Fn = Fn_KGKBLKFGIGF; };
    ::System::Void KGKBLKFGIGF(::FBCJBMKPDEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_KGKBLKFGIGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBCJBMKPDEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_KGKBLKFGIGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIOJDANBNJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIOJDANBNJE { static constexpr ::std::uintptr_t rva = 0xDA824F0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CIOJDANBNJE"; using Fn = Fn_CIOJDANBNJE; };
    ::System::Void CIOJDANBNJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_CIOJDANBNJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_CIOJDANBNJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CIOJDANBNJE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_LAKAPHCEIIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAKAPHCEIIC { static constexpr ::std::uintptr_t rva = 0xDA82840u; static constexpr int slot = 35; static constexpr ::std::string_view name = "LAKAPHCEIIC"; using Fn = Fn_LAKAPHCEIIC; };
    ::System::Void LAKAPHCEIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_LAKAPHCEIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_LAKAPHCEIIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LAKAPHCEIIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_NLDOADDIDIO = ::NAOKFLDEDBJ* (*)(void*, ::RPG::GameCore::ProjectileData*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::NBHAKGBHPOE*, ::OHHPOGMFPBF*, ::LACOFPCJAFI*, ::System::Boolean, ::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*);
    struct Hook_NLDOADDIDIO { static constexpr ::std::uintptr_t rva = 0xDA828E0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "NLDOADDIDIO"; using Fn = Fn_NLDOADDIDIO; };
    ::NAOKFLDEDBJ* NLDOADDIDIO(::RPG::GameCore::ProjectileData* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::NBHAKGBHPOE* a4, ::OHHPOGMFPBF* a5, ::LACOFPCJAFI* a6, ::System::Boolean a7, ::RPG::GameCore::NewProjectileConfig* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_NLDOADDIDIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAOKFLDEDBJ* (*)(void*, ::RPG::GameCore::ProjectileData*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::NBHAKGBHPOE*, ::OHHPOGMFPBF*, ::LACOFPCJAFI*, ::System::Boolean, ::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_NLDOADDIDIO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::NAOKFLDEDBJ* CallVirtual_NLDOADDIDIO(::RPG::GameCore::ProjectileData* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::NBHAKGBHPOE* a4, ::OHHPOGMFPBF* a5, ::LACOFPCJAFI* a6, ::System::Boolean a7, ::RPG::GameCore::NewProjectileConfig* a8) {
        return ::unitysdk::invoke_virtual<::NAOKFLDEDBJ*>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2, a3, a4, a5, a6, a7, a8);
    }
    using Fn_ABIGJLFMFLC = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_ABIGJLFMFLC { static constexpr ::std::uintptr_t rva = 0xDA82A00u; static constexpr int slot = 37; static constexpr ::std::string_view name = "ABIGJLFMFLC"; using Fn = Fn_ABIGJLFMFLC; };
    ::RPG::GameCore::TaskContext* ABIGJLFMFLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_ABIGJLFMFLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_ABIGJLFMFLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_ABIGJLFMFLC() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_LOFAPMKOANO = ::RPG::GameCore::AdventureAbilityManualTriggerType (*)(void*, const ::MethodInfo*);
    struct Hook_LOFAPMKOANO { static constexpr ::std::uintptr_t rva = 0xDA82A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFAPMKOANO"; using Fn = Fn_LOFAPMKOANO; };
    ::RPG::GameCore::AdventureAbilityManualTriggerType LOFAPMKOANO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEKMHCMBPL_LOFAPMKOANO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAbilityManualTriggerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEKMHCMBPL_LOFAPMKOANO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEEKMHCMBPL) == 0xA8, "AEEKMHCMBPL size mismatch");
static_assert(offsetof(AEEKMHCMBPL, CKOEPEAPNAC) == 0x90, "AEEKMHCMBPL.CKOEPEAPNAC offset mismatch");
static_assert(offsetof(AEEKMHCMBPL, AJHIEPNBIKM) == 0x98, "AEEKMHCMBPL.AJHIEPNBIKM offset mismatch");
static_assert(offsetof(AEEKMHCMBPL, KJHKGCBPNMB) == 0xA0, "AEEKMHCMBPL.KJHKGCBPNMB offset mismatch");
static_assert(offsetof(AEEKMHCMBPL, GEEJAJPPGDG) == 0xA4, "AEEKMHCMBPL.GEEJAJPPGDG offset mismatch");
UNITYSDK_DIAG_POP
