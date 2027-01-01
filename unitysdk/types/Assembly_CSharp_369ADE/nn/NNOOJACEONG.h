#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNOOJACEONG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD86790)
#define NNOOJACEONG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD867E0)
#define NNOOJACEONG_EKHEIAEIKGE_OFFSET UNITYSDK_OFFSET(0xCD86860)
#define NNOOJACEONG_BHMNLCKEEIJ_OFFSET UNITYSDK_OFFSET(0xCD86C50)

namespace offsets {
struct NNOOJACEONG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57997u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHGPNDOGOKJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD86790u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD867E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_EKHEIAEIKGE = 0xCD86860u;
    static constexpr ::std::uintptr_t kRva_BHMNLCKEEIJ = 0xCD86C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNOOJACEONG_TypeDefinitionIndex = 57997u;
#pragma pack(push, 1)
class NNOOJACEONG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::RPG::GameCore::GameEntity*>* JHGPNDOGOKJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SummonBattleEventMonster*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD86790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SummonBattleEventMonster* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOJACEONG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SummonBattleEventMonster*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOJACEONG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD867E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOJACEONG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOJACEONG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EKHEIAEIKGE = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::SummonMonsterData*, const ::MethodInfo*);
    struct Hook_EKHEIAEIKGE { static constexpr ::std::uintptr_t rva = 0xCD86860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKHEIAEIKGE"; using Fn = Fn_EKHEIAEIKGE; };
    ::RPG::GameCore::GameEntity* EKHEIAEIKGE(::RPG::GameCore::SummonMonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOJACEONG_EKHEIAEIKGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::SummonMonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOJACEONG_EKHEIAEIKGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHMNLCKEEIJ = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_BHMNLCKEEIJ { static constexpr ::std::uintptr_t rva = 0xCD86C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHMNLCKEEIJ"; using Fn = Fn_BHMNLCKEEIJ; };
    ::RPG::GameCore::GameEntity* BHMNLCKEEIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOOJACEONG_BHMNLCKEEIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOOJACEONG_BHMNLCKEEIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNOOJACEONG) == 0x30, "NNOOJACEONG size mismatch");
static_assert(offsetof(NNOOJACEONG, JHGPNDOGOKJ) == 0x28, "NNOOJACEONG.JHGPNDOGOKJ offset mismatch");
UNITYSDK_DIAG_POP
