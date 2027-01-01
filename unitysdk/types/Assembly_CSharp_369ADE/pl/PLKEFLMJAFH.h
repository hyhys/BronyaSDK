#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nh/NHPNLANLMDB.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"

#define PLKEFLMJAFH_CTOR_OFFSET UNITYSDK_OFFSET(0xD4606F0)
#define PLKEFLMJAFH_GET_FLAG_OFFSET UNITYSDK_OFFSET(0xD460740)

namespace offsets {
struct PLKEFLMJAFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59401u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4606F0u;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0xD460740u;
    static constexpr int kSlot_get_Flag = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLKEFLMJAFH_TypeDefinitionIndex = 59401u;
#pragma pack(push, 1)
class PLKEFLMJAFH : public ::NHPNLANLMDB {
public:
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4606F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKEFLMJAFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKEFLMJAFH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0xD460740u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKEFLMJAFH_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKEFLMJAFH_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLKEFLMJAFH) == 0x98, "PLKEFLMJAFH size mismatch");
static_assert(offsetof(PLKEFLMJAFH, m_Flag_k_u_BackingField) == 0x90, "PLKEFLMJAFH.m_Flag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
