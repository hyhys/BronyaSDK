#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGLDKIHKGKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCC326F0)
#define NGLDKIHKGKJ_PHJMDGLMDCG_OFFSET UNITYSDK_OFFSET(0xCC325A0)
#define NGLDKIHKGKJ_JLKHLIGLGMN_OFFSET UNITYSDK_OFFSET(0xCC32610)

namespace offsets {
struct NGLDKIHKGKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85750u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC326F0u;
    static constexpr ::std::uintptr_t kRva_PHJMDGLMDCG = 0xCC325A0u;
    static constexpr int kSlot_PHJMDGLMDCG = 4;
    static constexpr ::std::uintptr_t kRva_JLKHLIGLGMN = 0xCC32610u;
    static constexpr int kSlot_JLKHLIGLGMN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGLDKIHKGKJ_TypeDefinitionIndex = 85750u;
#pragma pack(push, 1)
class NGLDKIHKGKJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC326F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLDKIHKGKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLDKIHKGKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHJMDGLMDCG = ::RPG::GameCore::DamageTypeRow* (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_PHJMDGLMDCG { static constexpr ::std::uintptr_t rva = 0xCC325A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PHJMDGLMDCG"; using Fn = Fn_PHJMDGLMDCG; };
    ::RPG::GameCore::DamageTypeRow* PHJMDGLMDCG(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLDKIHKGKJ_PHJMDGLMDCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DamageTypeRow* (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLDKIHKGKJ_PHJMDGLMDCG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::DamageTypeRow* CallVirtual_PHJMDGLMDCG(::RPG::GameCore::AttackDamageType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::DamageTypeRow*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLKHLIGLGMN = ::System::String* (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_JLKHLIGLGMN { static constexpr ::std::uintptr_t rva = 0xCC32610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLKHLIGLGMN"; using Fn = Fn_JLKHLIGLGMN; };
    ::System::String* JLKHLIGLGMN(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLDKIHKGKJ_JLKHLIGLGMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLDKIHKGKJ_JLKHLIGLGMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_JLKHLIGLGMN(::RPG::GameCore::AttackDamageType a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGLDKIHKGKJ) == 0x10, "NGLDKIHKGKJ size mismatch");
UNITYSDK_DIAG_POP
