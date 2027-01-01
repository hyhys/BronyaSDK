#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAMKDFPFAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B1B50)
#define LAMKDFPFAIL_GET_TEAMSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xC5B1A50)
#define LAMKDFPFAIL_SET_TEAMSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xC5B1A60)
#define LAMKDFPFAIL_GET_CHIMERAMAXHP_OFFSET UNITYSDK_OFFSET(0xC5B1A70)
#define LAMKDFPFAIL_SET_CHIMERAMAXHP_OFFSET UNITYSDK_OFFSET(0xC5B1A80)
#define LAMKDFPFAIL_GET_CHIMERAMINHP_OFFSET UNITYSDK_OFFSET(0xC5B1A90)
#define LAMKDFPFAIL_SET_CHIMERAMINHP_OFFSET UNITYSDK_OFFSET(0xC5B1AA0)
#define LAMKDFPFAIL_GET_CHIMERAMAXATK_OFFSET UNITYSDK_OFFSET(0xC5B1AB0)
#define LAMKDFPFAIL_SET_CHIMERAMAXATK_OFFSET UNITYSDK_OFFSET(0xC5B1AC0)
#define LAMKDFPFAIL_GET_CHIMERAMINATK_OFFSET UNITYSDK_OFFSET(0xC5B1AD0)
#define LAMKDFPFAIL_SET_CHIMERAMINATK_OFFSET UNITYSDK_OFFSET(0xC5B1AE0)
#define LAMKDFPFAIL_GET_CRITICALHITDAMAGE_OFFSET UNITYSDK_OFFSET(0xC5B1AF0)
#define LAMKDFPFAIL_SET_CRITICALHITDAMAGE_OFFSET UNITYSDK_OFFSET(0xC5B1B00)
#define LAMKDFPFAIL_GET_MAXCASTCOUNTPERPHASE_OFFSET UNITYSDK_OFFSET(0xC5B1B10)
#define LAMKDFPFAIL_SET_MAXCASTCOUNTPERPHASE_OFFSET UNITYSDK_OFFSET(0xC5B1B20)
#define LAMKDFPFAIL_GET_ASCENSIONBANNEDCHIMERAS_OFFSET UNITYSDK_OFFSET(0xC5B1B30)
#define LAMKDFPFAIL_SET_ASCENSIONBANNEDCHIMERAS_OFFSET UNITYSDK_OFFSET(0xC5B1B40)
#define LAMKDFPFAIL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC5B1F90)
#define LAMKDFPFAIL_CJOOJLNKBOA_OFFSET UNITYSDK_OFFSET(0xC5B1FD0)

namespace offsets {
struct LAMKDFPFAIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65961u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AscensionBannedChimeras_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChimeraMinAtk_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CriticalHitDamage_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_TeamSlotCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxCastCountPerPhase_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ChimeraMaxAtk_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ChimeraMinHp_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ChimeraMaxHp_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5B1B50u;
    static constexpr ::std::uintptr_t kRva_get_TeamSlotCount = 0xC5B1A50u;
    static constexpr ::std::uintptr_t kRva_set_TeamSlotCount = 0xC5B1A60u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraMaxHp = 0xC5B1A70u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraMaxHp = 0xC5B1A80u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraMinHp = 0xC5B1A90u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraMinHp = 0xC5B1AA0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraMaxAtk = 0xC5B1AB0u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraMaxAtk = 0xC5B1AC0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraMinAtk = 0xC5B1AD0u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraMinAtk = 0xC5B1AE0u;
    static constexpr ::std::uintptr_t kRva_get_CriticalHitDamage = 0xC5B1AF0u;
    static constexpr ::std::uintptr_t kRva_set_CriticalHitDamage = 0xC5B1B00u;
    static constexpr ::std::uintptr_t kRva_get_MaxCastCountPerPhase = 0xC5B1B10u;
    static constexpr ::std::uintptr_t kRva_set_MaxCastCountPerPhase = 0xC5B1B20u;
    static constexpr ::std::uintptr_t kRva_get_AscensionBannedChimeras = 0xC5B1B30u;
    static constexpr ::std::uintptr_t kRva_set_AscensionBannedChimeras = 0xC5B1B40u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC5B1F90u;
    static constexpr ::std::uintptr_t kRva_CJOOJLNKBOA = 0xC5B1FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAMKDFPFAIL_TypeDefinitionIndex = 65961u;
#pragma pack(push, 1)
class LAMKDFPFAIL : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AscensionBannedChimeras_k_u_BackingField; // 0x10
    ::System::Int32 m_ChimeraMinAtk_k_u_BackingField; // 0x18
    ::System::Int32 m_CriticalHitDamage_k_u_BackingField; // 0x1C
    ::System::UInt32 m_TeamSlotCount_k_u_BackingField; // 0x20
    ::System::Int32 m_MaxCastCountPerPhase_k_u_BackingField; // 0x24
    ::System::Int32 m_ChimeraMaxAtk_k_u_BackingField; // 0x28
    ::System::Int32 m_ChimeraMinHp_k_u_BackingField; // 0x2C
    ::System::Int32 m_ChimeraMaxHp_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5B1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamSlotCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamSlotCount { static constexpr ::std::uintptr_t rva = 0xC5B1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamSlotCount"; using Fn = Fn_get_TeamSlotCount; };
    ::System::UInt32 get_TeamSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_GET_TEAMSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_GET_TEAMSLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamSlotCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TeamSlotCount { static constexpr ::std::uintptr_t rva = 0xC5B1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamSlotCount"; using Fn = Fn_set_TeamSlotCount; };
    ::System::Void set_TeamSlotCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_SET_TEAMSLOTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_SET_TEAMSLOTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraMaxHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraMaxHp { static constexpr ::std::uintptr_t rva = 0xC5B1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraMaxHp"; using Fn = Fn_get_ChimeraMaxHp; };
    ::System::Int32 get_ChimeraMaxHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_GET_CHIMERAMAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_GET_CHIMERAMAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraMaxHp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChimeraMaxHp { static constexpr ::std::uintptr_t rva = 0xC5B1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraMaxHp"; using Fn = Fn_set_ChimeraMaxHp; };
    ::System::Void set_ChimeraMaxHp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_SET_CHIMERAMAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_SET_CHIMERAMAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraMinHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraMinHp { static constexpr ::std::uintptr_t rva = 0xC5B1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraMinHp"; using Fn = Fn_get_ChimeraMinHp; };
    ::System::Int32 get_ChimeraMinHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_GET_CHIMERAMINHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_GET_CHIMERAMINHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraMinHp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChimeraMinHp { static constexpr ::std::uintptr_t rva = 0xC5B1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraMinHp"; using Fn = Fn_set_ChimeraMinHp; };
    ::System::Void set_ChimeraMinHp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_SET_CHIMERAMINHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_SET_CHIMERAMINHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraMaxAtk = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraMaxAtk { static constexpr ::std::uintptr_t rva = 0xC5B1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraMaxAtk"; using Fn = Fn_get_ChimeraMaxAtk; };
    ::System::Int32 get_ChimeraMaxAtk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_GET_CHIMERAMAXATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_GET_CHIMERAMAXATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraMaxAtk = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChimeraMaxAtk { static constexpr ::std::uintptr_t rva = 0xC5B1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraMaxAtk"; using Fn = Fn_set_ChimeraMaxAtk; };
    ::System::Void set_ChimeraMaxAtk(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_SET_CHIMERAMAXATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_SET_CHIMERAMAXATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraMinAtk = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraMinAtk { static constexpr ::std::uintptr_t rva = 0xC5B1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraMinAtk"; using Fn = Fn_get_ChimeraMinAtk; };
    ::System::Int32 get_ChimeraMinAtk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_GET_CHIMERAMINATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_GET_CHIMERAMINATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraMinAtk = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChimeraMinAtk { static constexpr ::std::uintptr_t rva = 0xC5B1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraMinAtk"; using Fn = Fn_set_ChimeraMinAtk; };
    ::System::Void set_ChimeraMinAtk(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_SET_CHIMERAMINATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_SET_CHIMERAMINATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CriticalHitDamage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CriticalHitDamage { static constexpr ::std::uintptr_t rva = 0xC5B1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CriticalHitDamage"; using Fn = Fn_get_CriticalHitDamage; };
    ::System::Int32 get_CriticalHitDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_GET_CRITICALHITDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_GET_CRITICALHITDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CriticalHitDamage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CriticalHitDamage { static constexpr ::std::uintptr_t rva = 0xC5B1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CriticalHitDamage"; using Fn = Fn_set_CriticalHitDamage; };
    ::System::Void set_CriticalHitDamage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_SET_CRITICALHITDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_SET_CRITICALHITDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxCastCountPerPhase = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCastCountPerPhase { static constexpr ::std::uintptr_t rva = 0xC5B1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCastCountPerPhase"; using Fn = Fn_get_MaxCastCountPerPhase; };
    ::System::Int32 get_MaxCastCountPerPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_GET_MAXCASTCOUNTPERPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_GET_MAXCASTCOUNTPERPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxCastCountPerPhase = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxCastCountPerPhase { static constexpr ::std::uintptr_t rva = 0xC5B1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCastCountPerPhase"; using Fn = Fn_set_MaxCastCountPerPhase; };
    ::System::Void set_MaxCastCountPerPhase(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_SET_MAXCASTCOUNTPERPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_SET_MAXCASTCOUNTPERPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AscensionBannedChimeras = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AscensionBannedChimeras { static constexpr ::std::uintptr_t rva = 0xC5B1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AscensionBannedChimeras"; using Fn = Fn_get_AscensionBannedChimeras; };
    ::Il2CppObject* get_AscensionBannedChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_GET_ASCENSIONBANNEDCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_GET_ASCENSIONBANNEDCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AscensionBannedChimeras = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AscensionBannedChimeras { static constexpr ::std::uintptr_t rva = 0xC5B1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AscensionBannedChimeras"; using Fn = Fn_set_AscensionBannedChimeras; };
    ::System::Void set_AscensionBannedChimeras(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_SET_ASCENSIONBANNEDCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_SET_ASCENSIONBANNEDCHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC5B1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJOOJLNKBOA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CJOOJLNKBOA { static constexpr ::std::uintptr_t rva = 0xC5B1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJOOJLNKBOA"; using Fn = Fn_CJOOJLNKBOA; };
    ::System::Void CJOOJLNKBOA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMKDFPFAIL_CJOOJLNKBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMKDFPFAIL_CJOOJLNKBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAMKDFPFAIL) == 0x38, "LAMKDFPFAIL size mismatch");
static_assert(offsetof(LAMKDFPFAIL, m_AscensionBannedChimeras_k_u_BackingField) == 0x10, "LAMKDFPFAIL.m_AscensionBannedChimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(LAMKDFPFAIL, m_ChimeraMinAtk_k_u_BackingField) == 0x18, "LAMKDFPFAIL.m_ChimeraMinAtk_k_u_BackingField offset mismatch");
static_assert(offsetof(LAMKDFPFAIL, m_CriticalHitDamage_k_u_BackingField) == 0x1C, "LAMKDFPFAIL.m_CriticalHitDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(LAMKDFPFAIL, m_TeamSlotCount_k_u_BackingField) == 0x20, "LAMKDFPFAIL.m_TeamSlotCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LAMKDFPFAIL, m_MaxCastCountPerPhase_k_u_BackingField) == 0x24, "LAMKDFPFAIL.m_MaxCastCountPerPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(LAMKDFPFAIL, m_ChimeraMaxAtk_k_u_BackingField) == 0x28, "LAMKDFPFAIL.m_ChimeraMaxAtk_k_u_BackingField offset mismatch");
static_assert(offsetof(LAMKDFPFAIL, m_ChimeraMinHp_k_u_BackingField) == 0x2C, "LAMKDFPFAIL.m_ChimeraMinHp_k_u_BackingField offset mismatch");
static_assert(offsetof(LAMKDFPFAIL, m_ChimeraMaxHp_k_u_BackingField) == 0x30, "LAMKDFPFAIL.m_ChimeraMaxHp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
