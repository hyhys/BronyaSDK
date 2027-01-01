#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gp/GPGDJDKKHNE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EIGJHOIKIGN_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB8C30)
#define EIGJHOIKIGN_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x16EB8CB0)
#define EIGJHOIKIGN_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x16EB9190)
#define EIGJHOIKIGN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16EB92C0)
#define EIGJHOIKIGN_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0x16EB93E0)
#define EIGJHOIKIGN_HKDEHAIHGPJ_OFFSET UNITYSDK_OFFSET(0x16EB9860)
#define EIGJHOIKIGN_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x16EB9FB0)
#define EIGJHOIKIGN_OALBJEMILBF_OFFSET UNITYSDK_OFFSET(0x16EBA1D0)
#define EIGJHOIKIGN_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x16EBA230)
#define EIGJHOIKIGN_BINNHFKCJHN_OFFSET UNITYSDK_OFFSET(0x16EBA240)
#define EIGJHOIKIGN_FGONKMBCKCI_OFFSET UNITYSDK_OFFSET(0x16EB9350)

namespace offsets {
struct EIGJHOIKIGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71951u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGFOEDIHPPN = 0x48u;
    static constexpr ::std::size_t kField_FANDINJMNOA = 0x50u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB8C30u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x16EB8CB0u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x16EB9190u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16EB92C0u;
    static constexpr int kSlot_JLANKNHFKCN = 8;
    static constexpr ::std::uintptr_t kRva_MOCPCLHLAHK = 0x16EB93E0u;
    static constexpr int kSlot_MOCPCLHLAHK = 9;
    static constexpr ::std::uintptr_t kRva_HKDEHAIHGPJ = 0x16EB9860u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x16EB9FB0u;
    static constexpr ::std::uintptr_t kRva_OALBJEMILBF = 0x16EBA1D0u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0x16EBA230u;
    static constexpr int kSlot_BGDKFHEBDFJ = 13;
    static constexpr ::std::uintptr_t kRva_BINNHFKCJHN = 0x16EBA240u;
    static constexpr ::std::uintptr_t kRva_FGONKMBCKCI = 0x16EB9350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIGJHOIKIGN_TypeDefinitionIndex = 71951u;
#pragma pack(push, 1)
class EIGJHOIKIGN : public ::GPGDJDKKHNE {
public:
    ::RPG::Client::MonoTravelShipChannel* JGFOEDIHPPN; // 0x48
    ::UnityEngine::Vector3 FANDINJMNOA; // 0x50
    ::System::Single HBDJCFFDGDD; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::MGJOAOHPFBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGJHOIKIGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGJHOIKIGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x16EB8CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGJHOIKIGN_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGJHOIKIGN_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x16EB9190u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGJHOIKIGN_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGJHOIKIGN_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16EB92C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGJHOIKIGN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGJHOIKIGN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MOCPCLHLAHK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_MOCPCLHLAHK { static constexpr ::std::uintptr_t rva = 0x16EB93E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MOCPCLHLAHK"; using Fn = Fn_MOCPCLHLAHK; };
    ::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGJHOIKIGN_MOCPCLHLAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGJHOIKIGN_MOCPCLHLAHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_HKDEHAIHGPJ = ::System::Boolean (*)(void*, ::RPG::Client::MonoTravelShipChannel*, const ::MethodInfo*);
    struct Hook_HKDEHAIHGPJ { static constexpr ::std::uintptr_t rva = 0x16EB9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKDEHAIHGPJ"; using Fn = Fn_HKDEHAIHGPJ; };
    ::System::Boolean HKDEHAIHGPJ(::RPG::Client::MonoTravelShipChannel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGJHOIKIGN_HKDEHAIHGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoTravelShipChannel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGJHOIKIGN_HKDEHAIHGPJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::Client::MonoTravelShipChannel*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x16EB9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::Client::MonoTravelShipChannel* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGJHOIKIGN_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoTravelShipChannel*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGJHOIKIGN_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OALBJEMILBF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OALBJEMILBF { static constexpr ::std::uintptr_t rva = 0x16EBA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALBJEMILBF"; using Fn = Fn_OALBJEMILBF; };
    ::System::Void OALBJEMILBF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGJHOIKIGN_OALBJEMILBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGJHOIKIGN_OALBJEMILBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::ETravelShipState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0x16EBA230u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::ETravelShipState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGJHOIKIGN_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ETravelShipState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGJHOIKIGN_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ETravelShipState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ETravelShipState>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_BINNHFKCJHN = ::RPG::Client::MonoTravelShipChannel* (*)(void*, const ::MethodInfo*);
    struct Hook_BINNHFKCJHN { static constexpr ::std::uintptr_t rva = 0x16EBA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BINNHFKCJHN"; using Fn = Fn_BINNHFKCJHN; };
    ::RPG::Client::MonoTravelShipChannel* BINNHFKCJHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGJHOIKIGN_BINNHFKCJHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoTravelShipChannel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGJHOIKIGN_BINNHFKCJHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGONKMBCKCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGONKMBCKCI { static constexpr ::std::uintptr_t rva = 0x16EB9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGONKMBCKCI"; using Fn = Fn_FGONKMBCKCI; };
    ::System::Void FGONKMBCKCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGJHOIKIGN_FGONKMBCKCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGJHOIKIGN_FGONKMBCKCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIGJHOIKIGN) == 0x60, "EIGJHOIKIGN size mismatch");
static_assert(offsetof(EIGJHOIKIGN, JGFOEDIHPPN) == 0x48, "EIGJHOIKIGN.JGFOEDIHPPN offset mismatch");
static_assert(offsetof(EIGJHOIKIGN, FANDINJMNOA) == 0x50, "EIGJHOIKIGN.FANDINJMNOA offset mismatch");
static_assert(offsetof(EIGJHOIKIGN, HBDJCFFDGDD) == 0x5C, "EIGJHOIKIGN.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
