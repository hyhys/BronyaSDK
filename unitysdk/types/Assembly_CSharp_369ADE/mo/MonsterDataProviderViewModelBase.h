#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONSTER_MONSTERDATAPROVIDERVIEWMODELBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xECC0610)
#define RPG_CLIENT_MONSTER_MONSTERDATAPROVIDERVIEWMODELBASE_GET_ISSHOWWAVEINDEX_OFFSET UNITYSDK_OFFSET(0xECC05D0)

namespace RPG::Client::Monster {
namespace offsets {
struct MonsterDataProviderViewModelBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84098u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC0610u;
    static constexpr ::std::uintptr_t kRva_get_IsShowWaveIndex = 0xECC05D0u;
    static constexpr int kSlot_get_IsShowWaveIndex = 7;
    static constexpr int kSlot_GetStageCount = 5;
    static constexpr int kSlot_GetMonsterWavesByStageIndex = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterDataProviderViewModelBase_TypeDefinitionIndex = 84098u;
#pragma pack(push, 1)
class MonsterDataProviderViewModelBase : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTER_MONSTERDATAPROVIDERVIEWMODELBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTER_MONSTERDATAPROVIDERVIEWMODELBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowWaveIndex = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowWaveIndex { static constexpr ::std::uintptr_t rva = 0xECC05D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsShowWaveIndex"; using Fn = Fn_get_IsShowWaveIndex; };
    ::System::Boolean get_IsShowWaveIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTER_MONSTERDATAPROVIDERVIEWMODELBASE_GET_ISSHOWWAVEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTER_MONSTERDATAPROVIDERVIEWMODELBASE_GET_ISSHOWWAVEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowWaveIndex() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    ::System::Int32 CallVirtual_GetStageCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* CallVirtual_GetMonsterWavesByStageIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterDataProviderViewModelBase) == 0x10, "MonsterDataProviderViewModelBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Monster
