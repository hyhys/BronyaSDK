#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"

#define GAHENGLADAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1736F4E0)
#define GAHENGLADAH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1736EEE0)
#define GAHENGLADAH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1736F110)
#define GAHENGLADAH_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0x1736F1E0)

namespace offsets {
struct GAHENGLADAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56274u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x10u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x18u;
    static constexpr ::std::size_t kField_JKAGAKJELHA = 0x20u;
    static constexpr ::std::size_t kField_AILGGHMGLIN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736F4E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1736EEE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1736F110u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0x1736F1E0u;
    static constexpr int kSlot_JJNFOPNOPBF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAHENGLADAH_TypeDefinitionIndex = 56274u;
#pragma pack(push, 1)
class GAHENGLADAH : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x10
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x18
    ::RPG::GameCore::EntityTypeMask JKAGAKJELHA; // 0x20
    ::RPG::GameCore::TeamTypeMask AILGGHMGLIN; // 0x28
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAHENGLADAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAHENGLADAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GAHENGLADAH* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PredicateConfig*, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1736EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GAHENGLADAH* BPLPBPMEODA(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PredicateConfig* a2, ::RPG::GameCore::EntityTypeMask a3, ::RPG::GameCore::TeamTypeMask a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAHENGLADAH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GAHENGLADAH* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PredicateConfig*, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAHENGLADAH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1736F110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAHENGLADAH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAHENGLADAH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0x1736F1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAHENGLADAH_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAHENGLADAH_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAHENGLADAH) == 0x30, "GAHENGLADAH size mismatch");
static_assert(offsetof(GAHENGLADAH, DDDNLILNMKA) == 0x10, "GAHENGLADAH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GAHENGLADAH, LLHKOFLJFCH) == 0x18, "GAHENGLADAH.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(GAHENGLADAH, JKAGAKJELHA) == 0x20, "GAHENGLADAH.JKAGAKJELHA offset mismatch");
static_assert(offsetof(GAHENGLADAH, AILGGHMGLIN) == 0x28, "GAHENGLADAH.AILGGHMGLIN offset mismatch");
UNITYSDK_DIAG_POP
