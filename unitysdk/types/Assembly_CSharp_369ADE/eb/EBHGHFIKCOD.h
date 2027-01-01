#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBHGHFIKCOD_CTOR_OFFSET UNITYSDK_OFFSET(0x14B2B440)
#define EBHGHFIKCOD_GET_UID_OFFSET UNITYSDK_OFFSET(0x14B2B350)
#define EBHGHFIKCOD_SET_UID_OFFSET UNITYSDK_OFFSET(0x14B2B360)
#define EBHGHFIKCOD_GET_MAXHPBARBREAKCOUNT_OFFSET UNITYSDK_OFFSET(0x14B2B370)
#define EBHGHFIKCOD_SET_MAXHPBARBREAKCOUNT_OFFSET UNITYSDK_OFFSET(0x14B2B380)
#define EBHGHFIKCOD_GET_CONSUMEDACTIONVALUE_OFFSET UNITYSDK_OFFSET(0x14B2B390)
#define EBHGHFIKCOD_SET_CONSUMEDACTIONVALUE_OFFSET UNITYSDK_OFFSET(0x14B2B3A0)
#define EBHGHFIKCOD_GET_LINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0x14B2B3B0)
#define EBHGHFIKCOD_SET_LINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0x14B2B3C0)
#define EBHGHFIKCOD_GET_ISSELF_OFFSET UNITYSDK_OFFSET(0x14B2B3D0)
#define EBHGHFIKCOD_SET_ISSELF_OFFSET UNITYSDK_OFFSET(0x14B2B3E0)
#define EBHGHFIKCOD_NJLEFFGFCPC_OFFSET UNITYSDK_OFFSET(0x14B2B3F0)

namespace offsets {
struct EBHGHFIKCOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87528u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LineupAvatarIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ConsumedActionValue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxHpBarBreakCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsSelf_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Uid_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B2B440u;
    static constexpr ::std::uintptr_t kRva_get_Uid = 0x14B2B350u;
    static constexpr ::std::uintptr_t kRva_set_Uid = 0x14B2B360u;
    static constexpr ::std::uintptr_t kRva_get_MaxHpBarBreakCount = 0x14B2B370u;
    static constexpr ::std::uintptr_t kRva_set_MaxHpBarBreakCount = 0x14B2B380u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedActionValue = 0x14B2B390u;
    static constexpr ::std::uintptr_t kRva_set_ConsumedActionValue = 0x14B2B3A0u;
    static constexpr ::std::uintptr_t kRva_get_LineupAvatarIDs = 0x14B2B3B0u;
    static constexpr ::std::uintptr_t kRva_set_LineupAvatarIDs = 0x14B2B3C0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelf = 0x14B2B3D0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelf = 0x14B2B3E0u;
    static constexpr ::std::uintptr_t kRva_NJLEFFGFCPC = 0x14B2B3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBHGHFIKCOD_TypeDefinitionIndex = 87528u;
#pragma pack(push, 1)
class EBHGHFIKCOD : public ::Il2CppObject {
public:
    ::Il2CppObject* m_LineupAvatarIDs_k_u_BackingField; // 0x10
    ::System::Double m_ConsumedActionValue_k_u_BackingField; // 0x18
    ::System::UInt32 m_MaxHpBarBreakCount_k_u_BackingField; // 0x20
    ::System::Boolean m_IsSelf_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 m_Uid_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B2B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Uid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uid { static constexpr ::std::uintptr_t rva = 0x14B2B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uid"; using Fn = Fn_get_Uid; };
    ::System::UInt32 get_Uid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Uid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Uid { static constexpr ::std::uintptr_t rva = 0x14B2B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uid"; using Fn = Fn_set_Uid; };
    ::System::Void set_Uid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHpBarBreakCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHpBarBreakCount { static constexpr ::std::uintptr_t rva = 0x14B2B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHpBarBreakCount"; using Fn = Fn_get_MaxHpBarBreakCount; };
    ::System::UInt32 get_MaxHpBarBreakCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_GET_MAXHPBARBREAKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_GET_MAXHPBARBREAKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHpBarBreakCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxHpBarBreakCount { static constexpr ::std::uintptr_t rva = 0x14B2B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHpBarBreakCount"; using Fn = Fn_set_MaxHpBarBreakCount; };
    ::System::Void set_MaxHpBarBreakCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_SET_MAXHPBARBREAKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_SET_MAXHPBARBREAKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumedActionValue = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedActionValue { static constexpr ::std::uintptr_t rva = 0x14B2B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumedActionValue"; using Fn = Fn_get_ConsumedActionValue; };
    ::System::Double get_ConsumedActionValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_GET_CONSUMEDACTIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_GET_CONSUMEDACTIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsumedActionValue = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_ConsumedActionValue { static constexpr ::std::uintptr_t rva = 0x14B2B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsumedActionValue"; using Fn = Fn_set_ConsumedActionValue; };
    ::System::Void set_ConsumedActionValue(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_SET_CONSUMEDACTIONVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_SET_CONSUMEDACTIONVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineupAvatarIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0x14B2B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineupAvatarIDs"; using Fn = Fn_get_LineupAvatarIDs; };
    ::Il2CppObject* get_LineupAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_GET_LINEUPAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_GET_LINEUPAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LineupAvatarIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_LineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0x14B2B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineupAvatarIDs"; using Fn = Fn_set_LineupAvatarIDs; };
    ::System::Void set_LineupAvatarIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_SET_LINEUPAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_SET_LINEUPAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelf { static constexpr ::std::uintptr_t rva = 0x14B2B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelf"; using Fn = Fn_get_IsSelf; };
    ::System::Boolean get_IsSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_GET_ISSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_GET_ISSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelf { static constexpr ::std::uintptr_t rva = 0x14B2B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelf"; using Fn = Fn_set_IsSelf; };
    ::System::Void set_IsSelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_SET_ISSELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_SET_ISSELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJLEFFGFCPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NJLEFFGFCPC { static constexpr ::std::uintptr_t rva = 0x14B2B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJLEFFGFCPC"; using Fn = Fn_NJLEFFGFCPC; };
    ::System::Boolean NJLEFFGFCPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGHFIKCOD_NJLEFFGFCPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGHFIKCOD_NJLEFFGFCPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBHGHFIKCOD) == 0x30, "EBHGHFIKCOD size mismatch");
static_assert(offsetof(EBHGHFIKCOD, m_LineupAvatarIDs_k_u_BackingField) == 0x10, "EBHGHFIKCOD.m_LineupAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EBHGHFIKCOD, m_ConsumedActionValue_k_u_BackingField) == 0x18, "EBHGHFIKCOD.m_ConsumedActionValue_k_u_BackingField offset mismatch");
static_assert(offsetof(EBHGHFIKCOD, m_MaxHpBarBreakCount_k_u_BackingField) == 0x20, "EBHGHFIKCOD.m_MaxHpBarBreakCount_k_u_BackingField offset mismatch");
static_assert(offsetof(EBHGHFIKCOD, m_IsSelf_k_u_BackingField) == 0x24, "EBHGHFIKCOD.m_IsSelf_k_u_BackingField offset mismatch");
static_assert(offsetof(EBHGHFIKCOD, m_Uid_k_u_BackingField) == 0x28, "EBHGHFIKCOD.m_Uid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
