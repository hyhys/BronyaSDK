#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/fl/FLJEGMGCIOG.h"

#define MOJIHBOAKOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E715D70)
#define MOJIHBOAKOA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E715CD0)
#define MOJIHBOAKOA_DGPOOKEAPGD_OFFSET UNITYSDK_OFFSET(0x1E715DA0)
#define MOJIHBOAKOA_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x1E715E60)
#define MOJIHBOAKOA_HHGNECAGCCA_OFFSET UNITYSDK_OFFSET(0x1E7161B0)

namespace offsets {
struct MOJIHBOAKOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38800u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGBHEHNKOFO = 0x40u;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x48u;
    static constexpr ::std::size_t kField_KHKJAJEHLHD = 0x50u;
    static constexpr ::std::size_t kField_CHEGKHGIOLL = 0x58u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E715D70u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E715CD0u;
    static constexpr ::std::uintptr_t kRva_DGPOOKEAPGD = 0x1E715DA0u;
    static constexpr int kSlot_DGPOOKEAPGD = 7;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x1E715E60u;
    static constexpr int kSlot_FFKBFPKEPEN = 4;
    static constexpr ::std::uintptr_t kRva_HHGNECAGCCA = 0x1E7161B0u;
    static constexpr int kSlot_HHGNECAGCCA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOJIHBOAKOA_TypeDefinitionIndex = 38800u;
#pragma pack(push, 1)
class MOJIHBOAKOA : public ::FLJEGMGCIOG {
public:
    ::IFBFJDCECML* MGBHEHNKOFO; // 0x40
    ::LMIOHCMPBJB* LMDHPABCOAB; // 0x48
    ::Il2CppArray<::GPLOFONGBGI*>* KHKJAJEHLHD; // 0x50
    ::Il2CppArray<::GPLOFONGBGI*>* CHEGKHGIOLL; // 0x58
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAoeShowType, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E715D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAoeShowType a2, ::PBGNKMMDBGD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOJIHBOAKOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAoeShowType, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOJIHBOAKOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MOJIHBOAKOA* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAoeShowType, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E715CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MOJIHBOAKOA* BPLPBPMEODA(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAoeShowType a2, ::PBGNKMMDBGD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOJIHBOAKOA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOJIHBOAKOA* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAoeShowType, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOJIHBOAKOA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DGPOOKEAPGD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DGPOOKEAPGD { static constexpr ::std::uintptr_t rva = 0x1E715DA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DGPOOKEAPGD"; using Fn = Fn_DGPOOKEAPGD; };
    ::Il2CppObject* DGPOOKEAPGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOJIHBOAKOA_DGPOOKEAPGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOJIHBOAKOA_DGPOOKEAPGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DGPOOKEAPGD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::Il2CppList<::IFBFJDCECML*>*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x1E715E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::Il2CppList<::IFBFJDCECML*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOJIHBOAKOA_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::IFBFJDCECML*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOJIHBOAKOA_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::Il2CppList<::IFBFJDCECML*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HHGNECAGCCA = ::System::Void (*)(void*, ::Il2CppList<::IFBFJDCECML*>*, const ::MethodInfo*);
    struct Hook_HHGNECAGCCA { static constexpr ::std::uintptr_t rva = 0x1E7161B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HHGNECAGCCA"; using Fn = Fn_HHGNECAGCCA; };
    ::System::Void HHGNECAGCCA(::Il2CppList<::IFBFJDCECML*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOJIHBOAKOA_HHGNECAGCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::IFBFJDCECML*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOJIHBOAKOA_HHGNECAGCCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHGNECAGCCA(::Il2CppList<::IFBFJDCECML*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOJIHBOAKOA) == 0x68, "MOJIHBOAKOA size mismatch");
static_assert(offsetof(MOJIHBOAKOA, MGBHEHNKOFO) == 0x40, "MOJIHBOAKOA.MGBHEHNKOFO offset mismatch");
static_assert(offsetof(MOJIHBOAKOA, LMDHPABCOAB) == 0x48, "MOJIHBOAKOA.LMDHPABCOAB offset mismatch");
static_assert(offsetof(MOJIHBOAKOA, KHKJAJEHLHD) == 0x50, "MOJIHBOAKOA.KHKJAJEHLHD offset mismatch");
static_assert(offsetof(MOJIHBOAKOA, CHEGKHGIOLL) == 0x58, "MOJIHBOAKOA.CHEGKHGIOLL offset mismatch");
static_assert(offsetof(MOJIHBOAKOA, PDENFEFCAGN) == 0x60, "MOJIHBOAKOA.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
