#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"

#define IFMEAICPKCI_CTOR_OFFSET UNITYSDK_OFFSET(0x17A22FF0)
#define IFMEAICPKCI_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x17A230B0)
#define IFMEAICPKCI_DJEEPPHMNNI_OFFSET UNITYSDK_OFFSET(0x17A23100)
#define IFMEAICPKCI_AGHCACKCDAM_OFFSET UNITYSDK_OFFSET(0x17A232C0)

namespace offsets {
struct IFMEAICPKCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79283u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMPIJGKPFIK = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A22FF0u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x17A230B0u;
    static constexpr int kSlot_JBIOGKPHKKC = 5;
    static constexpr ::std::uintptr_t kRva_DJEEPPHMNNI = 0x17A23100u;
    static constexpr int kSlot_DJEEPPHMNNI = 4;
    static constexpr ::std::uintptr_t kRva_AGHCACKCDAM = 0x17A232C0u;
    static constexpr int kSlot_AGHCACKCDAM = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFMEAICPKCI_TypeDefinitionIndex = 79283u;
#pragma pack(push, 1)
class IFMEAICPKCI : public ::Il2CppObject {
public:
    ::Il2CppObject* NMPIJGKPFIK; // 0x10
    ::RPG::Client::Pet::PetInstanceIdentifier LNPLJMDCPEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, ::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A22FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Pet::PetInstanceIdentifier a1, ::RPG::Client::Pet::IPetInstanceRepository* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMEAICPKCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, ::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMEAICPKCI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::Pet::PetSummonStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x17A230B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::Pet::PetSummonStateType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMEAICPKCI_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetSummonStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMEAICPKCI_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetSummonStateType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetSummonStateType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DJEEPPHMNNI = ::RPG::Client::Pet::IPetInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_DJEEPPHMNNI { static constexpr ::std::uintptr_t rva = 0x17A23100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJEEPPHMNNI"; using Fn = Fn_DJEEPPHMNNI; };
    ::RPG::Client::Pet::IPetInstance* DJEEPPHMNNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMEAICPKCI_DJEEPPHMNNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMEAICPKCI_DJEEPPHMNNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::IPetInstance* CallVirtual_DJEEPPHMNNI() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPetInstance*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AGHCACKCDAM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AGHCACKCDAM { static constexpr ::std::uintptr_t rva = 0x17A232C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AGHCACKCDAM"; using Fn = Fn_AGHCACKCDAM; };
    ::Il2CppObject* AGHCACKCDAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMEAICPKCI_AGHCACKCDAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMEAICPKCI_AGHCACKCDAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AGHCACKCDAM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFMEAICPKCI) == 0x28, "IFMEAICPKCI size mismatch");
static_assert(offsetof(IFMEAICPKCI, NMPIJGKPFIK) == 0x10, "IFMEAICPKCI.NMPIJGKPFIK offset mismatch");
static_assert(offsetof(IFMEAICPKCI, LNPLJMDCPEP) == 0x18, "IFMEAICPKCI.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
