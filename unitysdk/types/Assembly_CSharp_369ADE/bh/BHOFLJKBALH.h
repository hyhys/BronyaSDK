#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHOFLJKBALH_CTOR_OFFSET UNITYSDK_OFFSET(0xC53C5F0)
#define BHOFLJKBALH_GET_FIGHTID_OFFSET UNITYSDK_OFFSET(0xC53C530)
#define BHOFLJKBALH_SET_FIGHTID_OFFSET UNITYSDK_OFFSET(0xC53C540)
#define BHOFLJKBALH_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xC53C550)
#define BHOFLJKBALH_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xC53C560)
#define BHOFLJKBALH_GET_PASSEDLEVELBEFORE_OFFSET UNITYSDK_OFFSET(0xC53C570)
#define BHOFLJKBALH_SET_PASSEDLEVELBEFORE_OFFSET UNITYSDK_OFFSET(0xC53C580)
#define BHOFLJKBALH_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC53C590)
#define BHOFLJKBALH_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC53C5A0)
#define BHOFLJKBALH_GET_ROUND_OFFSET UNITYSDK_OFFSET(0xC53C5B0)
#define BHOFLJKBALH_SET_ROUND_OFFSET UNITYSDK_OFFSET(0xC53C5C0)
#define BHOFLJKBALH_GET_ISBEST_OFFSET UNITYSDK_OFFSET(0xC53C5D0)
#define BHOFLJKBALH_SET_ISBEST_OFFSET UNITYSDK_OFFSET(0xC53C5E0)

namespace offsets {
struct BHOFLJKBALH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85727u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Round_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_PassedLevelBefore_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FightID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsBest_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC53C5F0u;
    static constexpr ::std::uintptr_t kRva_get_FightID = 0xC53C530u;
    static constexpr ::std::uintptr_t kRva_set_FightID = 0xC53C540u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xC53C550u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xC53C560u;
    static constexpr ::std::uintptr_t kRva_get_PassedLevelBefore = 0xC53C570u;
    static constexpr ::std::uintptr_t kRva_set_PassedLevelBefore = 0xC53C580u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xC53C590u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xC53C5A0u;
    static constexpr ::std::uintptr_t kRva_get_Round = 0xC53C5B0u;
    static constexpr ::std::uintptr_t kRva_set_Round = 0xC53C5C0u;
    static constexpr ::std::uintptr_t kRva_get_IsBest = 0xC53C5D0u;
    static constexpr ::std::uintptr_t kRva_set_IsBest = 0xC53C5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHOFLJKBALH_TypeDefinitionIndex = 85727u;
#pragma pack(push, 1)
class BHOFLJKBALH : public ::Il2CppObject {
public:
    ::System::UInt32 m_Round_k_u_BackingField; // 0x10
    ::System::UInt32 m_Level_k_u_BackingField; // 0x14
    ::System::UInt32 m_PassedLevelBefore_k_u_BackingField; // 0x18
    ::System::UInt32 m_FightID_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsBest_k_u_BackingField; // 0x20
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC53C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FightID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightID { static constexpr ::std::uintptr_t rva = 0xC53C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightID"; using Fn = Fn_get_FightID; };
    ::System::UInt32 get_FightID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_GET_FIGHTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_GET_FIGHTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FightID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FightID { static constexpr ::std::uintptr_t rva = 0xC53C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FightID"; using Fn = Fn_set_FightID; };
    ::System::Void set_FightID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_SET_FIGHTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_SET_FIGHTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xC53C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xC53C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassedLevelBefore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedLevelBefore { static constexpr ::std::uintptr_t rva = 0xC53C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassedLevelBefore"; using Fn = Fn_get_PassedLevelBefore; };
    ::System::UInt32 get_PassedLevelBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_GET_PASSEDLEVELBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_GET_PASSEDLEVELBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassedLevelBefore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassedLevelBefore { static constexpr ::std::uintptr_t rva = 0xC53C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassedLevelBefore"; using Fn = Fn_set_PassedLevelBefore; };
    ::System::Void set_PassedLevelBefore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_SET_PASSEDLEVELBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_SET_PASSEDLEVELBEFORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xC53C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xC53C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Round = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Round { static constexpr ::std::uintptr_t rva = 0xC53C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Round"; using Fn = Fn_get_Round; };
    ::System::UInt32 get_Round(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_GET_ROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_GET_ROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Round = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Round { static constexpr ::std::uintptr_t rva = 0xC53C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Round"; using Fn = Fn_set_Round; };
    ::System::Void set_Round(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_SET_ROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_SET_ROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBest { static constexpr ::std::uintptr_t rva = 0xC53C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBest"; using Fn = Fn_get_IsBest; };
    ::System::Boolean get_IsBest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_GET_ISBEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_GET_ISBEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBest = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBest { static constexpr ::std::uintptr_t rva = 0xC53C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBest"; using Fn = Fn_set_IsBest; };
    ::System::Void set_IsBest(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOFLJKBALH_SET_ISBEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOFLJKBALH_SET_ISBEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHOFLJKBALH) == 0x28, "BHOFLJKBALH size mismatch");
static_assert(offsetof(BHOFLJKBALH, m_Round_k_u_BackingField) == 0x10, "BHOFLJKBALH.m_Round_k_u_BackingField offset mismatch");
static_assert(offsetof(BHOFLJKBALH, m_Level_k_u_BackingField) == 0x14, "BHOFLJKBALH.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(BHOFLJKBALH, m_PassedLevelBefore_k_u_BackingField) == 0x18, "BHOFLJKBALH.m_PassedLevelBefore_k_u_BackingField offset mismatch");
static_assert(offsetof(BHOFLJKBALH, m_FightID_k_u_BackingField) == 0x1C, "BHOFLJKBALH.m_FightID_k_u_BackingField offset mismatch");
static_assert(offsetof(BHOFLJKBALH, m_IsBest_k_u_BackingField) == 0x20, "BHOFLJKBALH.m_IsBest_k_u_BackingField offset mismatch");
static_assert(offsetof(BHOFLJKBALH, m_IsWin_k_u_BackingField) == 0x21, "BHOFLJKBALH.m_IsWin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
