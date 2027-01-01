#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HNHCJDEBHIC_CTOR_OFFSET UNITYSDK_OFFSET(0x17873A50)
#define HNHCJDEBHIC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17873A80)
#define HNHCJDEBHIC_FDADBODDKOB_OFFSET UNITYSDK_OFFSET(0x17874160)
#define HNHCJDEBHIC_EDCNNJELGDH_OFFSET UNITYSDK_OFFSET(0x17874040)
#define HNHCJDEBHIC_OENKDDPJFDA_OFFSET UNITYSDK_OFFSET(0x17874470)
#define HNHCJDEBHIC_MEDCOMCDFCK_OFFSET UNITYSDK_OFFSET(0x17874200)
#define HNHCJDEBHIC_EGIKHKAGNIF_OFFSET UNITYSDK_OFFSET(0x17874640)

namespace offsets {
struct HNHCJDEBHIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57111u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17873A50u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17873A80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FDADBODDKOB = 0x17874160u;
    static constexpr ::std::uintptr_t kRva_EDCNNJELGDH = 0x17874040u;
    static constexpr ::std::uintptr_t kRva_OENKDDPJFDA = 0x17874470u;
    static constexpr ::std::uintptr_t kRva_MEDCOMCDFCK = 0x17874200u;
    static constexpr ::std::uintptr_t kRva_EGIKHKAGNIF = 0x17874640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNHCJDEBHIC_TypeDefinitionIndex = 57111u;
#pragma pack(push, 1)
class HNHCJDEBHIC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddGridFightTargetEquip*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17873A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddGridFightTargetEquip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHCJDEBHIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddGridFightTargetEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHCJDEBHIC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17873A80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHCJDEBHIC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHCJDEBHIC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FDADBODDKOB = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*);
    struct Hook_FDADBODDKOB { static constexpr ::std::uintptr_t rva = 0x17874160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDADBODDKOB"; using Fn = Fn_FDADBODDKOB; };
    ::RPG::GameCore::FixPoint FDADBODDKOB(::RPG::GameCore::GridFightEquipCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHCJDEBHIC_FDADBODDKOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHCJDEBHIC_FDADBODDKOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDCNNJELGDH = ::System::UInt32 (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*);
    struct Hook_EDCNNJELGDH { static constexpr ::std::uintptr_t rva = 0x17874040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDCNNJELGDH"; using Fn = Fn_EDCNNJELGDH; };
    ::System::UInt32 EDCNNJELGDH(::RPG::GameCore::BattleGridFightAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHCJDEBHIC_EDCNNJELGDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHCJDEBHIC_EDCNNJELGDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OENKDDPJFDA = ::System::Boolean (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_OENKDDPJFDA { static constexpr ::std::uintptr_t rva = 0x17874470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OENKDDPJFDA"; using Fn = Fn_OENKDDPJFDA; };
    ::System::Boolean OENKDDPJFDA(::RPG::GameCore::BattleGridFightAvatarData* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHCJDEBHIC_OENKDDPJFDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHCJDEBHIC_OENKDDPJFDA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MEDCOMCDFCK = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_MEDCOMCDFCK { static constexpr ::std::uintptr_t rva = 0x17874200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEDCOMCDFCK"; using Fn = Fn_MEDCOMCDFCK; };
    ::System::Void MEDCOMCDFCK(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHCJDEBHIC_MEDCOMCDFCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHCJDEBHIC_MEDCOMCDFCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGIKHKAGNIF = ::System::UInt32 (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_EGIKHKAGNIF { static constexpr ::std::uintptr_t rva = 0x17874640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGIKHKAGNIF"; using Fn = Fn_EGIKHKAGNIF; };
    ::System::UInt32 EGIKHKAGNIF(::RPG::GameCore::BattleGridFightAvatarData* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHCJDEBHIC_EGIKHKAGNIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHCJDEBHIC_EGIKHKAGNIF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
