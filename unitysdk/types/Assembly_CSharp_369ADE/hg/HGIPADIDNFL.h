#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGIPADIDNFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1775EBF0)
#define HGIPADIDNFL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1775EB60)
#define HGIPADIDNFL_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x1775EC00)
#define HGIPADIDNFL_GET_BATTLEID_OFFSET UNITYSDK_OFFSET(0x1775ECF0)
#define HGIPADIDNFL_SET_BATTLEID_OFFSET UNITYSDK_OFFSET(0x1775ED00)
#define HGIPADIDNFL_GET_ENEMYINFO_OFFSET UNITYSDK_OFFSET(0x1775ED10)
#define HGIPADIDNFL_SET_ENEMYINFO_OFFSET UNITYSDK_OFFSET(0x1775ED20)

namespace offsets {
struct HGIPADIDNFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83898u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLDMJFJLABD = 0x10u;
    static constexpr ::std::size_t kField_m_EnemyInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BattleID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1775EBF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1775EB60u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x1775EC00u;
    static constexpr ::std::uintptr_t kRva_get_BattleID = 0x1775ECF0u;
    static constexpr ::std::uintptr_t kRva_set_BattleID = 0x1775ED00u;
    static constexpr ::std::uintptr_t kRva_get_EnemyInfo = 0x1775ED10u;
    static constexpr ::std::uintptr_t kRva_set_EnemyInfo = 0x1775ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGIPADIDNFL_TypeDefinitionIndex = 83898u;
#pragma pack(push, 1)
class HGIPADIDNFL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* PLDMJFJLABD; // 0x10
    ::AKBKLEFNIOG* m_EnemyInfo_k_u_BackingField; // 0x18
    ::System::UInt32 m_BattleID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1775EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIPADIDNFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIPADIDNFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HGIPADIDNFL* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1775EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HGIPADIDNFL* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIPADIDNFL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGIPADIDNFL* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIPADIDNFL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x1775EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIPADIDNFL_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIPADIDNFL_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleID { static constexpr ::std::uintptr_t rva = 0x1775ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleID"; using Fn = Fn_get_BattleID; };
    ::System::UInt32 get_BattleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIPADIDNFL_GET_BATTLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIPADIDNFL_GET_BATTLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleID { static constexpr ::std::uintptr_t rva = 0x1775ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleID"; using Fn = Fn_set_BattleID; };
    ::System::Void set_BattleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIPADIDNFL_SET_BATTLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIPADIDNFL_SET_BATTLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyInfo = ::AKBKLEFNIOG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyInfo { static constexpr ::std::uintptr_t rva = 0x1775ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyInfo"; using Fn = Fn_get_EnemyInfo; };
    ::AKBKLEFNIOG* get_EnemyInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIPADIDNFL_GET_ENEMYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKBKLEFNIOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIPADIDNFL_GET_ENEMYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyInfo = ::System::Void (*)(void*, ::AKBKLEFNIOG*, const ::MethodInfo*);
    struct Hook_set_EnemyInfo { static constexpr ::std::uintptr_t rva = 0x1775ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyInfo"; using Fn = Fn_set_EnemyInfo; };
    ::System::Void set_EnemyInfo(::AKBKLEFNIOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIPADIDNFL_SET_ENEMYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKBKLEFNIOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIPADIDNFL_SET_ENEMYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGIPADIDNFL) == 0x28, "HGIPADIDNFL size mismatch");
static_assert(offsetof(HGIPADIDNFL, PLDMJFJLABD) == 0x10, "HGIPADIDNFL.PLDMJFJLABD offset mismatch");
static_assert(offsetof(HGIPADIDNFL, m_EnemyInfo_k_u_BackingField) == 0x18, "HGIPADIDNFL.m_EnemyInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(HGIPADIDNFL, m_BattleID_k_u_BackingField) == 0x20, "HGIPADIDNFL.m_BattleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
