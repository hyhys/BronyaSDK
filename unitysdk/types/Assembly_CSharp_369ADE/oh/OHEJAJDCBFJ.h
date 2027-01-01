#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define OHEJAJDCBFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF47E60)
#define OHEJAJDCBFJ_EFKLLLLPAJH_OFFSET UNITYSDK_OFFSET(0xCF473F0)
#define OHEJAJDCBFJ_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xCF47400)
#define OHEJAJDCBFJ_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xCF475E0)
#define OHEJAJDCBFJ_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xCF47910)
#define OHEJAJDCBFJ_FIOOLGJCKLK_OFFSET UNITYSDK_OFFSET(0xCF47720)
#define OHEJAJDCBFJ_ABOFOMGHGJM_OFFSET UNITYSDK_OFFSET(0xCF47C70)

namespace offsets {
struct OHEJAJDCBFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56053u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_NBEHPCCKACL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF47E60u;
    static constexpr ::std::uintptr_t kRva_EFKLLLLPAJH = 0xCF473F0u;
    static constexpr int kSlot_EFKLLLLPAJH = 11;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xCF47400u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xCF475E0u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xCF47910u;
    static constexpr ::std::uintptr_t kRva_FIOOLGJCKLK = 0xCF47720u;
    static constexpr ::std::uintptr_t kRva_ABOFOMGHGJM = 0xCF47C70u;
    static constexpr int kSlot_ABOFOMGHGJM = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHEJAJDCBFJ_TypeDefinitionIndex = 56053u;
#pragma pack(push, 1)
class OHEJAJDCBFJ : public ::GJPFGOGOLBI {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::Il2CppObject* NBEHPCCKACL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF47E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEJAJDCBFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEJAJDCBFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFKLLLLPAJH = ::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*);
    struct Hook_EFKLLLLPAJH { static constexpr ::std::uintptr_t rva = 0xCF473F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EFKLLLLPAJH"; using Fn = Fn_EFKLLLLPAJH; };
    ::RPG::GameCore::RtModifierBehaviorLifeBinding EFKLLLLPAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEJAJDCBFJ_EFKLLLLPAJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEJAJDCBFJ_EFKLLLLPAJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtModifierBehaviorLifeBinding CallVirtual_EFKLLLLPAJH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtModifierBehaviorLifeBinding>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xCF47400u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEJAJDCBFJ_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEJAJDCBFJ_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xCF475E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEJAJDCBFJ_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEJAJDCBFJ_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtAbilityPropertyRangeGroup*>*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xCF47910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::Il2CppArray<::RPG::GameCore::RtAbilityPropertyRangeGroup*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEJAJDCBFJ_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtAbilityPropertyRangeGroup*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEJAJDCBFJ_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIOOLGJCKLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIOOLGJCKLK { static constexpr ::std::uintptr_t rva = 0xCF47720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOOLGJCKLK"; using Fn = Fn_FIOOLGJCKLK; };
    ::System::Void FIOOLGJCKLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEJAJDCBFJ_FIOOLGJCKLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEJAJDCBFJ_FIOOLGJCKLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABOFOMGHGJM = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_ABOFOMGHGJM { static constexpr ::std::uintptr_t rva = 0xCF47C70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ABOFOMGHGJM"; using Fn = Fn_ABOFOMGHGJM; };
    ::System::Void ABOFOMGHGJM(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEJAJDCBFJ_ABOFOMGHGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEJAJDCBFJ_ABOFOMGHGJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ABOFOMGHGJM(::OIKDEOMMOAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHEJAJDCBFJ) == 0x28, "OHEJAJDCBFJ size mismatch");
static_assert(offsetof(OHEJAJDCBFJ, DDDNLILNMKA) == 0x18, "OHEJAJDCBFJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OHEJAJDCBFJ, NBEHPCCKACL) == 0x20, "OHEJAJDCBFJ.NBEHPCCKACL offset mismatch");
UNITYSDK_DIAG_POP
