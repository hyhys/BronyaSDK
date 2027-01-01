#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ki/KIGLHBEPNOG.h"

#define LDDEOLEIJOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6FE2B0)
#define LDDEOLEIJOI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E6D0BA0)
#define LDDEOLEIJOI_EJCDCBDCDBC_OFFSET UNITYSDK_OFFSET(0x1E6FE420)
#define LDDEOLEIJOI_IHGHLKKBAHI_OFFSET UNITYSDK_OFFSET(0x1E6FE540)
#define LDDEOLEIJOI_PMIMAILJLAF_OFFSET UNITYSDK_OFFSET(0x1E6FE590)

namespace offsets {
struct LDDEOLEIJOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38951u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMDEOIKJLMJ = 0x58u;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x60u;
    static constexpr ::std::size_t kField_HJAHGGHDMOA = 0x68u;
    static constexpr ::std::size_t kField_PDHLGICHLKD = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6FE2B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E6D0BA0u;
    static constexpr ::std::uintptr_t kRva_EJCDCBDCDBC = 0x1E6FE420u;
    static constexpr int kSlot_EJCDCBDCDBC = 7;
    static constexpr ::std::uintptr_t kRva_IHGHLKKBAHI = 0x1E6FE540u;
    static constexpr int kSlot_IHGHLKKBAHI = 8;
    static constexpr ::std::uintptr_t kRva_PMIMAILJLAF = 0x1E6FE590u;
    static constexpr int kSlot_PMIMAILJLAF = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDDEOLEIJOI_TypeDefinitionIndex = 38951u;
#pragma pack(push, 1)
class LDDEOLEIJOI : public ::KIGLHBEPNOG {
public:
    ::AJFCABOOKCA* EMDEOIKJLMJ; // 0x58
    ::LMIOHCMPBJB* LMDHPABCOAB; // 0x60
    ::RPG::GameCore::CakeRaceActionAddBuff* HJAHGGHDMOA; // 0x68
    ::Il2CppObject* PDHLGICHLKD; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6FE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAbilityConfig* a2, ::PBGNKMMDBGD* a3, ::LBGIDBFBHEF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDDEOLEIJOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDDEOLEIJOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LDDEOLEIJOI* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E6D0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LDDEOLEIJOI* BPLPBPMEODA(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAbilityConfig* a2, ::PBGNKMMDBGD* a3, ::LBGIDBFBHEF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDDEOLEIJOI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDDEOLEIJOI* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDDEOLEIJOI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EJCDCBDCDBC = ::KIGLHBEPNOG__CanUseAbilityRet (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_EJCDCBDCDBC { static constexpr ::std::uintptr_t rva = 0x1E6FE420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EJCDCBDCDBC"; using Fn = Fn_EJCDCBDCDBC; };
    ::KIGLHBEPNOG__CanUseAbilityRet EJCDCBDCDBC(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDDEOLEIJOI_EJCDCBDCDBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KIGLHBEPNOG__CanUseAbilityRet (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDDEOLEIJOI_EJCDCBDCDBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KIGLHBEPNOG__CanUseAbilityRet CallVirtual_EJCDCBDCDBC(::IFBFJDCECML* a1) {
        return ::unitysdk::invoke_virtual<::KIGLHBEPNOG__CanUseAbilityRet>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_IHGHLKKBAHI = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_IHGHLKKBAHI { static constexpr ::std::uintptr_t rva = 0x1E6FE540u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IHGHLKKBAHI"; using Fn = Fn_IHGHLKKBAHI; };
    ::System::Int64 IHGHLKKBAHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDDEOLEIJOI_IHGHLKKBAHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDDEOLEIJOI_IHGHLKKBAHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_IHGHLKKBAHI() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PMIMAILJLAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMIMAILJLAF { static constexpr ::std::uintptr_t rva = 0x1E6FE590u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PMIMAILJLAF"; using Fn = Fn_PMIMAILJLAF; };
    ::System::Void PMIMAILJLAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDDEOLEIJOI_PMIMAILJLAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDDEOLEIJOI_PMIMAILJLAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PMIMAILJLAF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDDEOLEIJOI) == 0x78, "LDDEOLEIJOI size mismatch");
static_assert(offsetof(LDDEOLEIJOI, EMDEOIKJLMJ) == 0x58, "LDDEOLEIJOI.EMDEOIKJLMJ offset mismatch");
static_assert(offsetof(LDDEOLEIJOI, LMDHPABCOAB) == 0x60, "LDDEOLEIJOI.LMDHPABCOAB offset mismatch");
static_assert(offsetof(LDDEOLEIJOI, HJAHGGHDMOA) == 0x68, "LDDEOLEIJOI.HJAHGGHDMOA offset mismatch");
static_assert(offsetof(LDDEOLEIJOI, PDHLGICHLKD) == 0x70, "LDDEOLEIJOI.PDHLGICHLKD offset mismatch");
UNITYSDK_DIAG_POP
