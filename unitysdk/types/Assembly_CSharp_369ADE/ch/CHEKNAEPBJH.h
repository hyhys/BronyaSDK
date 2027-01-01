#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHEKNAEPBJH_CTOR_OFFSET UNITYSDK_OFFSET(0xE295860)
#define CHEKNAEPBJH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE295880)
#define CHEKNAEPBJH_OKKEBMDNPAO_OFFSET UNITYSDK_OFFSET(0xE2959A0)
#define CHEKNAEPBJH_OKKEBMDNPAO_OFFSET_2 UNITYSDK_OFFSET(0xE295C30)
#define CHEKNAEPBJH_GKOPHCDLOEN_OFFSET UNITYSDK_OFFSET(0xE295EC0)
#define CHEKNAEPBJH_GET_ACHIVEDBUFFS_OFFSET UNITYSDK_OFFSET(0xE295FA0)
#define CHEKNAEPBJH_SET_ACHIVEDBUFFS_OFFSET UNITYSDK_OFFSET(0xE295FB0)

namespace offsets {
struct CHEKNAEPBJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70338u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AchivedBuffs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_MKFCIGNBOOB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE295860u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE295880u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OKKEBMDNPAO = 0xE2959A0u;
    static constexpr ::std::uintptr_t kRva_OKKEBMDNPAO_2 = 0xE295C30u;
    static constexpr ::std::uintptr_t kRva_GKOPHCDLOEN = 0xE295EC0u;
    static constexpr ::std::uintptr_t kRva_get_AchivedBuffs = 0xE295FA0u;
    static constexpr ::std::uintptr_t kRva_set_AchivedBuffs = 0xE295FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHEKNAEPBJH_TypeDefinitionIndex = 70338u;
#pragma pack(push, 1)
class CHEKNAEPBJH : public ::Il2CppObject {
public:
    ::NLNFLEDEKGM* m_AchivedBuffs_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueBuffEnhanceItem*>* MKFCIGNBOOB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE295860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKNAEPBJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKNAEPBJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE295880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKNAEPBJH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKNAEPBJH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OKKEBMDNPAO = ::System::Void (*)(void*, ::HFGBCEKGFHK*, const ::MethodInfo*);
    struct Hook_OKKEBMDNPAO { static constexpr ::std::uintptr_t rva = 0xE2959A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKEBMDNPAO"; using Fn = Fn_OKKEBMDNPAO; };
    ::System::Void OKKEBMDNPAO(::HFGBCEKGFHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKNAEPBJH_OKKEBMDNPAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFGBCEKGFHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKNAEPBJH_OKKEBMDNPAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKKEBMDNPAO_2 = ::System::Void (*)(void*, ::AACJBNFGABA*, const ::MethodInfo*);
    struct Hook_OKKEBMDNPAO_2 { static constexpr ::std::uintptr_t rva = 0xE295C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKEBMDNPAO"; using Fn = Fn_OKKEBMDNPAO_2; };
    ::System::Void OKKEBMDNPAO_2(::AACJBNFGABA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKNAEPBJH_OKKEBMDNPAO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AACJBNFGABA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKNAEPBJH_OKKEBMDNPAO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKOPHCDLOEN = ::RPG::Client::RogueBuffEnhanceItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKOPHCDLOEN { static constexpr ::std::uintptr_t rva = 0xE295EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKOPHCDLOEN"; using Fn = Fn_GKOPHCDLOEN; };
    ::RPG::Client::RogueBuffEnhanceItem* GKOPHCDLOEN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKNAEPBJH_GKOPHCDLOEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffEnhanceItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKNAEPBJH_GKOPHCDLOEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AchivedBuffs = ::NLNFLEDEKGM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchivedBuffs { static constexpr ::std::uintptr_t rva = 0xE295FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchivedBuffs"; using Fn = Fn_get_AchivedBuffs; };
    ::NLNFLEDEKGM* get_AchivedBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKNAEPBJH_GET_ACHIVEDBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLNFLEDEKGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKNAEPBJH_GET_ACHIVEDBUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AchivedBuffs = ::System::Void (*)(void*, ::NLNFLEDEKGM*, const ::MethodInfo*);
    struct Hook_set_AchivedBuffs { static constexpr ::std::uintptr_t rva = 0xE295FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AchivedBuffs"; using Fn = Fn_set_AchivedBuffs; };
    ::System::Void set_AchivedBuffs(::NLNFLEDEKGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKNAEPBJH_SET_ACHIVEDBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLNFLEDEKGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKNAEPBJH_SET_ACHIVEDBUFFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHEKNAEPBJH) == 0x20, "CHEKNAEPBJH size mismatch");
static_assert(offsetof(CHEKNAEPBJH, m_AchivedBuffs_k_u_BackingField) == 0x10, "CHEKNAEPBJH.m_AchivedBuffs_k_u_BackingField offset mismatch");
static_assert(offsetof(CHEKNAEPBJH, MKFCIGNBOOB) == 0x18, "CHEKNAEPBJH.MKFCIGNBOOB offset mismatch");
UNITYSDK_DIAG_POP
