#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADKFPNMPIDD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BACDIGOHEFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x176BEA20)
#define BACDIGOHEFJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x176BE2B0)
#define BACDIGOHEFJ_PODJJPBKLDC_OFFSET UNITYSDK_OFFSET(0x176BE320)
#define BACDIGOHEFJ_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x176BE370)
#define BACDIGOHEFJ_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x176BE930)
#define BACDIGOHEFJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x176BE990)
#define BACDIGOHEFJ_LEOHPDFIKHB_OFFSET UNITYSDK_OFFSET(0x176BE470)
#define BACDIGOHEFJ_NDFBMHNEKMD_OFFSET UNITYSDK_OFFSET(0x176BE540)
#define BACDIGOHEFJ_IFOODPPCJIK_OFFSET UNITYSDK_OFFSET(0x176BE740)

namespace offsets {
struct BACDIGOHEFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59341u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGCHOMCMKPI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176BEA20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x176BE2B0u;
    static constexpr ::std::uintptr_t kRva_PODJJPBKLDC = 0x176BE320u;
    static constexpr int kSlot_PODJJPBKLDC = 9;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x176BE370u;
    static constexpr int kSlot_MGFLFCHMGPA = 6;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0x176BE930u;
    static constexpr int kSlot_EPJFIHHDMAK = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x176BE990u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_LEOHPDFIKHB = 0x176BE470u;
    static constexpr ::std::uintptr_t kRva_NDFBMHNEKMD = 0x176BE540u;
    static constexpr ::std::uintptr_t kRva_IFOODPPCJIK = 0x176BE740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BACDIGOHEFJ_TypeDefinitionIndex = 59341u;
#pragma pack(push, 1)
class BACDIGOHEFJ : public ::ADKFPNMPIDD {
public:
    ::RPG::GameCore::AdventureCharacterController* NGCHOMCMKPI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176BEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACDIGOHEFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACDIGOHEFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x176BE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACDIGOHEFJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACDIGOHEFJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PODJJPBKLDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PODJJPBKLDC { static constexpr ::std::uintptr_t rva = 0x176BE320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PODJJPBKLDC"; using Fn = Fn_PODJJPBKLDC; };
    ::System::Void PODJJPBKLDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACDIGOHEFJ_PODJJPBKLDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACDIGOHEFJ_PODJJPBKLDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PODJJPBKLDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x176BE370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACDIGOHEFJ_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACDIGOHEFJ_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0x176BE930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACDIGOHEFJ_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACDIGOHEFJ_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x176BE990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACDIGOHEFJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACDIGOHEFJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LEOHPDFIKHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LEOHPDFIKHB { static constexpr ::std::uintptr_t rva = 0x176BE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEOHPDFIKHB"; using Fn = Fn_LEOHPDFIKHB; };
    ::System::Boolean LEOHPDFIKHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACDIGOHEFJ_LEOHPDFIKHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACDIGOHEFJ_LEOHPDFIKHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDFBMHNEKMD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDFBMHNEKMD { static constexpr ::std::uintptr_t rva = 0x176BE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFBMHNEKMD"; using Fn = Fn_NDFBMHNEKMD; };
    ::System::Boolean NDFBMHNEKMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACDIGOHEFJ_NDFBMHNEKMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACDIGOHEFJ_NDFBMHNEKMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFOODPPCJIK = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IFOODPPCJIK { static constexpr ::std::uintptr_t rva = 0x176BE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOODPPCJIK"; using Fn = Fn_IFOODPPCJIK; };
    ::UnityEngine::Vector3 IFOODPPCJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACDIGOHEFJ_IFOODPPCJIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACDIGOHEFJ_IFOODPPCJIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BACDIGOHEFJ) == 0x30, "BACDIGOHEFJ size mismatch");
static_assert(offsetof(BACDIGOHEFJ, NGCHOMCMKPI) == 0x28, "BACDIGOHEFJ.NGCHOMCMKPI offset mismatch");
UNITYSDK_DIAG_POP
