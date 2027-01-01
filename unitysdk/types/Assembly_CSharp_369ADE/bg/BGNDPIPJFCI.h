#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HEAIEBHLCMJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BGNDPIPJFCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC22D080)
#define BGNDPIPJFCI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC22DF70)
#define BGNDPIPJFCI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC22D1A0)
#define BGNDPIPJFCI_GNCIPBBNIIH_OFFSET UNITYSDK_OFFSET(0xC22D210)
#define BGNDPIPJFCI_NNEEKPGDKMF_OFFSET UNITYSDK_OFFSET(0xC22D530)
#define BGNDPIPJFCI_NIDFKJGGDDD_OFFSET UNITYSDK_OFFSET(0xC22D700)
#define BGNDPIPJFCI_AJCEOCGJACL_OFFSET UNITYSDK_OFFSET(0xC22DA80)
#define BGNDPIPJFCI_CLOJCFAIDEJ_OFFSET UNITYSDK_OFFSET(0xC22DB00)
#define BGNDPIPJFCI_ALGPAJLFIGN_OFFSET UNITYSDK_OFFSET(0xC22DBE0)
#define BGNDPIPJFCI_CEIMAMLENFI_OFFSET UNITYSDK_OFFSET(0xC22DCF0)
#define BGNDPIPJFCI_LEDFAFPFPBN_OFFSET UNITYSDK_OFFSET(0xC22DD40)
#define BGNDPIPJFCI_FCPHPBJOIHI_OFFSET UNITYSDK_OFFSET(0xC22DDA0)
#define BGNDPIPJFCI_IOAIBKLPHAO_OFFSET UNITYSDK_OFFSET(0xC22DDF0)
#define BGNDPIPJFCI_CPBGMHPIGAO_OFFSET UNITYSDK_OFFSET(0xC22D650)
#define BGNDPIPJFCI_IHFJADGONNK_OFFSET UNITYSDK_OFFSET(0xC22DE60)
#define BGNDPIPJFCI_EEHKDHGHPGH_OFFSET UNITYSDK_OFFSET(0xC22DF10)

namespace offsets {
struct BGNDPIPJFCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77198u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANKPFCHJHNJ = 0x40u;
    static constexpr ::std::size_t kField_KIFPEBIJBCE = 0x48u;
    static constexpr ::std::size_t kField_PKBPKPLFPOG = 0x50u;
    static constexpr ::std::size_t kField_DPCDENJJGEI = 0x58u;
    static constexpr ::std::size_t kField_LABHEABLLFN = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_OGOMCOIFOCL = 0x127B0u;
    static constexpr ::std::uint32_t kStatic_JDAMPKIECPI = 0x127B1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC22D080u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC22DF70u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC22D1A0u;
    static constexpr int kSlot_HADOHLNHHGB = 4;
    static constexpr ::std::uintptr_t kRva_GNCIPBBNIIH = 0xC22D210u;
    static constexpr ::std::uintptr_t kRva_NNEEKPGDKMF = 0xC22D530u;
    static constexpr ::std::uintptr_t kRva_NIDFKJGGDDD = 0xC22D700u;
    static constexpr ::std::uintptr_t kRva_AJCEOCGJACL = 0xC22DA80u;
    static constexpr ::std::uintptr_t kRva_CLOJCFAIDEJ = 0xC22DB00u;
    static constexpr ::std::uintptr_t kRva_ALGPAJLFIGN = 0xC22DBE0u;
    static constexpr ::std::uintptr_t kRva_CEIMAMLENFI = 0xC22DCF0u;
    static constexpr ::std::uintptr_t kRva_LEDFAFPFPBN = 0xC22DD40u;
    static constexpr ::std::uintptr_t kRva_FCPHPBJOIHI = 0xC22DDA0u;
    static constexpr ::std::uintptr_t kRva_IOAIBKLPHAO = 0xC22DDF0u;
    static constexpr ::std::uintptr_t kRva_CPBGMHPIGAO = 0xC22D650u;
    static constexpr ::std::uintptr_t kRva_IHFJADGONNK = 0xC22DE60u;
    static constexpr ::std::uintptr_t kRva_EEHKDHGHPGH = 0xC22DF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGNDPIPJFCI_TypeDefinitionIndex = 77198u;
#pragma pack(push, 1)
class BGNDPIPJFCI : public ::HEAIEBHLCMJ {
public:
    ::Il2CppList<::HPKACEPPPCA*>* ANKPFCHJHNJ; // 0x40
    ::KDIMHNIIPGP* KIFPEBIJBCE; // 0x48
    ::Il2CppObject* PKBPKPLFPOG; // 0x50
    ::System::Boolean DPCDENJJGEI; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Int32 LABHEABLLFN; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_OGOMCOIFOCL() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BGNDPIPJFCI_TypeDefinitionIndex, 0x127B0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_JDAMPKIECPI() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BGNDPIPJFCI_TypeDefinitionIndex, 0x127B1u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC22D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC22DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC22D1A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GNCIPBBNIIH = ::System::Void (*)(void*, ::HPKACEPPPCA*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GNCIPBBNIIH { static constexpr ::std::uintptr_t rva = 0xC22D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCIPBBNIIH"; using Fn = Fn_GNCIPBBNIIH; };
    ::System::Void GNCIPBBNIIH(::HPKACEPPPCA* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_GNCIPBBNIIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_GNCIPBBNIIH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NNEEKPGDKMF = ::System::Boolean (*)(void*, ::HPKACEPPPCA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NNEEKPGDKMF { static constexpr ::std::uintptr_t rva = 0xC22D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNEEKPGDKMF"; using Fn = Fn_NNEEKPGDKMF; };
    ::System::Boolean NNEEKPGDKMF(::HPKACEPPPCA* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_NNEEKPGDKMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HPKACEPPPCA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_NNEEKPGDKMF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIDFKJGGDDD = ::System::Void (*)(void*, ::HPKACEPPPCA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NIDFKJGGDDD { static constexpr ::std::uintptr_t rva = 0xC22D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDFKJGGDDD"; using Fn = Fn_NIDFKJGGDDD; };
    ::System::Void NIDFKJGGDDD(::HPKACEPPPCA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_NIDFKJGGDDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_NIDFKJGGDDD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJCEOCGJACL = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AJCEOCGJACL { static constexpr ::std::uintptr_t rva = 0xC22DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCEOCGJACL"; using Fn = Fn_AJCEOCGJACL; };
    ::System::Void AJCEOCGJACL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_AJCEOCGJACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_AJCEOCGJACL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLOJCFAIDEJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CLOJCFAIDEJ { static constexpr ::std::uintptr_t rva = 0xC22DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLOJCFAIDEJ"; using Fn = Fn_CLOJCFAIDEJ; };
    ::System::Void CLOJCFAIDEJ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_CLOJCFAIDEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_CLOJCFAIDEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALGPAJLFIGN = ::System::Int32 (*)(::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_ALGPAJLFIGN { static constexpr ::std::uintptr_t rva = 0xC22DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGPAJLFIGN"; using Fn = Fn_ALGPAJLFIGN; };
    static ::System::Int32 ALGPAJLFIGN(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_ALGPAJLFIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_ALGPAJLFIGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CEIMAMLENFI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEIMAMLENFI { static constexpr ::std::uintptr_t rva = 0xC22DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEIMAMLENFI"; using Fn = Fn_CEIMAMLENFI; };
    ::System::Boolean CEIMAMLENFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_CEIMAMLENFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_CEIMAMLENFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEDFAFPFPBN = ::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_LEDFAFPFPBN { static constexpr ::std::uintptr_t rva = 0xC22DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEDFAFPFPBN"; using Fn = Fn_LEDFAFPFPBN; };
    ::System::Void LEDFAFPFPBN(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_LEDFAFPFPBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_LEDFAFPFPBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCPHPBJOIHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCPHPBJOIHI { static constexpr ::std::uintptr_t rva = 0xC22DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCPHPBJOIHI"; using Fn = Fn_FCPHPBJOIHI; };
    ::System::Void FCPHPBJOIHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_FCPHPBJOIHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_FCPHPBJOIHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOAIBKLPHAO = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IOAIBKLPHAO { static constexpr ::std::uintptr_t rva = 0xC22DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAIBKLPHAO"; using Fn = Fn_IOAIBKLPHAO; };
    ::System::Void IOAIBKLPHAO(::KLEFGGIHGMI* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_IOAIBKLPHAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_IOAIBKLPHAO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPBGMHPIGAO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CPBGMHPIGAO { static constexpr ::std::uintptr_t rva = 0xC22D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPBGMHPIGAO"; using Fn = Fn_CPBGMHPIGAO; };
    ::System::Boolean CPBGMHPIGAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_CPBGMHPIGAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_CPBGMHPIGAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHFJADGONNK = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_IHFJADGONNK { static constexpr ::std::uintptr_t rva = 0xC22DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHFJADGONNK"; using Fn = Fn_IHFJADGONNK; };
    ::System::Void IHFJADGONNK(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_IHFJADGONNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_IHFJADGONNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEHKDHGHPGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EEHKDHGHPGH { static constexpr ::std::uintptr_t rva = 0xC22DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHKDHGHPGH"; using Fn = Fn_EEHKDHGHPGH; };
    ::System::Boolean EEHKDHGHPGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGNDPIPJFCI_EEHKDHGHPGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGNDPIPJFCI_EEHKDHGHPGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGNDPIPJFCI) == 0x60, "BGNDPIPJFCI size mismatch");
static_assert(offsetof(BGNDPIPJFCI, ANKPFCHJHNJ) == 0x40, "BGNDPIPJFCI.ANKPFCHJHNJ offset mismatch");
static_assert(offsetof(BGNDPIPJFCI, KIFPEBIJBCE) == 0x48, "BGNDPIPJFCI.KIFPEBIJBCE offset mismatch");
static_assert(offsetof(BGNDPIPJFCI, PKBPKPLFPOG) == 0x50, "BGNDPIPJFCI.PKBPKPLFPOG offset mismatch");
static_assert(offsetof(BGNDPIPJFCI, DPCDENJJGEI) == 0x58, "BGNDPIPJFCI.DPCDENJJGEI offset mismatch");
static_assert(offsetof(BGNDPIPJFCI, LABHEABLLFN) == 0x5C, "BGNDPIPJFCI.LABHEABLLFN offset mismatch");
UNITYSDK_DIAG_POP
