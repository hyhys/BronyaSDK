#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EFMBDPJPCCE_CTOR_OFFSET UNITYSDK_OFFSET(0x162F6700)
#define EFMBDPJPCCE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x162F6790)
#define EFMBDPJPCCE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x162F67D0)
#define EFMBDPJPCCE_DCNLNGLDPOC_OFFSET UNITYSDK_OFFSET(0x162F83D0)
#define EFMBDPJPCCE_BLNFMGMEJIF_OFFSET UNITYSDK_OFFSET(0x162F6B70)
#define EFMBDPJPCCE_CABBFHEOJOK_OFFSET UNITYSDK_OFFSET(0x162F71E0)
#define EFMBDPJPCCE_GMOALJCEEKO_OFFSET UNITYSDK_OFFSET(0x162F8990)
#define EFMBDPJPCCE_LLMMGNFJKFP_OFFSET UNITYSDK_OFFSET(0x162F8890)
#define EFMBDPJPCCE_APCGKNBLMPE_OFFSET UNITYSDK_OFFSET(0x162F6E80)

namespace offsets {
struct EFMBDPJPCCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80850u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_IPPNPHCOCAF = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_PJJLEJDPNHI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162F6700u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x162F6790u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x162F67D0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_DCNLNGLDPOC = 0x162F83D0u;
    static constexpr ::std::uintptr_t kRva_BLNFMGMEJIF = 0x162F6B70u;
    static constexpr ::std::uintptr_t kRva_CABBFHEOJOK = 0x162F71E0u;
    static constexpr ::std::uintptr_t kRva_GMOALJCEEKO = 0x162F8990u;
    static constexpr ::std::uintptr_t kRva_LLMMGNFJKFP = 0x162F8890u;
    static constexpr ::std::uintptr_t kRva_APCGKNBLMPE = 0x162F6E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFMBDPJPCCE_TypeDefinitionIndex = 80850u;
#pragma pack(push, 1)
class EFMBDPJPCCE : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::Il2CppObject* IPPNPHCOCAF; // 0x18
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x20
    ::System::Single PJJLEJDPNHI; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162F6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMBDPJPCCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMBDPJPCCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x162F6790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMBDPJPCCE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMBDPJPCCE_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x162F67D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMBDPJPCCE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMBDPJPCCE_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DCNLNGLDPOC = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_DCNLNGLDPOC { static constexpr ::std::uintptr_t rva = 0x162F83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCNLNGLDPOC"; using Fn = Fn_DCNLNGLDPOC; };
    ::System::Boolean DCNLNGLDPOC(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMBDPJPCCE_DCNLNGLDPOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMBDPJPCCE_DCNLNGLDPOC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLNFMGMEJIF = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_BLNFMGMEJIF { static constexpr ::std::uintptr_t rva = 0x162F6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLNFMGMEJIF"; using Fn = Fn_BLNFMGMEJIF; };
    ::System::Void BLNFMGMEJIF(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMBDPJPCCE_BLNFMGMEJIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMBDPJPCCE_BLNFMGMEJIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CABBFHEOJOK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_CABBFHEOJOK { static constexpr ::std::uintptr_t rva = 0x162F71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CABBFHEOJOK"; using Fn = Fn_CABBFHEOJOK; };
    ::System::Void CABBFHEOJOK(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMBDPJPCCE_CABBFHEOJOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMBDPJPCCE_CABBFHEOJOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMOALJCEEKO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GMOALJCEEKO { static constexpr ::std::uintptr_t rva = 0x162F8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMOALJCEEKO"; using Fn = Fn_GMOALJCEEKO; };
    ::System::Void GMOALJCEEKO(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMBDPJPCCE_GMOALJCEEKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMBDPJPCCE_GMOALJCEEKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLMMGNFJKFP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLMMGNFJKFP { static constexpr ::std::uintptr_t rva = 0x162F8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMMGNFJKFP"; using Fn = Fn_LLMMGNFJKFP; };
    ::System::Void LLMMGNFJKFP(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMBDPJPCCE_LLMMGNFJKFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMBDPJPCCE_LLMMGNFJKFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APCGKNBLMPE = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_APCGKNBLMPE { static constexpr ::std::uintptr_t rva = 0x162F6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APCGKNBLMPE"; using Fn = Fn_APCGKNBLMPE; };
    ::System::Void APCGKNBLMPE(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMBDPJPCCE_APCGKNBLMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMBDPJPCCE_APCGKNBLMPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFMBDPJPCCE) == 0x30, "EFMBDPJPCCE size mismatch");
static_assert(offsetof(EFMBDPJPCCE, FKINCGODJEP) == 0x10, "EFMBDPJPCCE.FKINCGODJEP offset mismatch");
static_assert(offsetof(EFMBDPJPCCE, IPPNPHCOCAF) == 0x18, "EFMBDPJPCCE.IPPNPHCOCAF offset mismatch");
static_assert(offsetof(EFMBDPJPCCE, PDENFEFCAGN) == 0x20, "EFMBDPJPCCE.PDENFEFCAGN offset mismatch");
static_assert(offsetof(EFMBDPJPCCE, PJJLEJDPNHI) == 0x28, "EFMBDPJPCCE.PJJLEJDPNHI offset mismatch");
UNITYSDK_DIAG_POP
