#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define PLJNHHAFBMB_CTOR_OFFSET UNITYSDK_OFFSET(0xD45FCB0)
#define PLJNHHAFBMB_GET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0xD45FB80)
#define PLJNHHAFBMB_SET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0xD45FB90)
#define PLJNHHAFBMB_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0xD45FBA0)
#define PLJNHHAFBMB_SET_ROOMID_OFFSET UNITYSDK_OFFSET(0xD45FBB0)
#define PLJNHHAFBMB_GET_ROOMEXTINFO_OFFSET UNITYSDK_OFFSET(0xD45FBC0)
#define PLJNHHAFBMB_SET_ROOMEXTINFO_OFFSET UNITYSDK_OFFSET(0xD45FBD0)
#define PLJNHHAFBMB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD45FBE0)
#define PLJNHHAFBMB_HJOJIFHKIAH_OFFSET UNITYSDK_OFFSET(0xD45FD00)
#define PLJNHHAFBMB_GHLIBBJMOCE_OFFSET UNITYSDK_OFFSET(0xD460290)
#define PLJNHHAFBMB_CEJBDHPHBAB_OFFSET UNITYSDK_OFFSET(0xD4602E0)
#define PLJNHHAFBMB_DPPIBDNLAIJ_OFFSET UNITYSDK_OFFSET(0xD460480)
#define PLJNHHAFBMB_INCLHHDFCEL_OFFSET UNITYSDK_OFFSET(0xD460580)

namespace offsets {
struct PLJNHHAFBMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72520u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomExtInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_EHGLKFLLBPD = 0x18u;
    static constexpr ::std::size_t kField_m_RoomID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GameMode_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD45FCB0u;
    static constexpr ::std::uintptr_t kRva_get_GameMode = 0xD45FB80u;
    static constexpr ::std::uintptr_t kRva_set_GameMode = 0xD45FB90u;
    static constexpr ::std::uintptr_t kRva_get_RoomID = 0xD45FBA0u;
    static constexpr ::std::uintptr_t kRva_set_RoomID = 0xD45FBB0u;
    static constexpr ::std::uintptr_t kRva_get_RoomExtInfo = 0xD45FBC0u;
    static constexpr ::std::uintptr_t kRva_set_RoomExtInfo = 0xD45FBD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD45FBE0u;
    static constexpr ::std::uintptr_t kRva_HJOJIFHKIAH = 0xD45FD00u;
    static constexpr ::std::uintptr_t kRva_GHLIBBJMOCE = 0xD460290u;
    static constexpr ::std::uintptr_t kRva_CEJBDHPHBAB = 0xD4602E0u;
    static constexpr ::std::uintptr_t kRva_DPPIBDNLAIJ = 0xD460480u;
    static constexpr ::std::uintptr_t kRva_INCLHHDFCEL = 0xD460580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLJNHHAFBMB_TypeDefinitionIndex = 72520u;
#pragma pack(push, 1)
class PLJNHHAFBMB : public ::Il2CppObject {
public:
    using u_u_c = ::PLJNHHAFBMB__u_u_c;
    using u_u_c_u_DisplayClass16_0 = ::PLJNHHAFBMB__u_u_c_u_DisplayClass16_0;
    ::OFFMCODMKDL* m_RoomExtInfo_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::FightPlayer*>* EHGLKFLLBPD; // 0x18
    ::System::UInt64 m_RoomID_k_u_BackingField; // 0x20
    ::FJPMJPEKLJL m_GameMode_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD45FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameMode = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMode { static constexpr ::std::uintptr_t rva = 0xD45FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameMode"; using Fn = Fn_get_GameMode; };
    ::FJPMJPEKLJL get_GameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_GET_GAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_GET_GAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameMode = ::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_set_GameMode { static constexpr ::std::uintptr_t rva = 0xD45FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameMode"; using Fn = Fn_set_GameMode; };
    ::System::Void set_GameMode(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_SET_GAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_SET_GAMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomID { static constexpr ::std::uintptr_t rva = 0xD45FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomID"; using Fn = Fn_get_RoomID; };
    ::System::UInt64 get_RoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_GET_ROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_GET_ROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_RoomID { static constexpr ::std::uintptr_t rva = 0xD45FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomID"; using Fn = Fn_set_RoomID; };
    ::System::Void set_RoomID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_SET_ROOMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_SET_ROOMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomExtInfo = ::OFFMCODMKDL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomExtInfo { static constexpr ::std::uintptr_t rva = 0xD45FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomExtInfo"; using Fn = Fn_get_RoomExtInfo; };
    ::OFFMCODMKDL* get_RoomExtInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_GET_ROOMEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFFMCODMKDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_GET_ROOMEXTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomExtInfo = ::System::Void (*)(void*, ::OFFMCODMKDL*, const ::MethodInfo*);
    struct Hook_set_RoomExtInfo { static constexpr ::std::uintptr_t rva = 0xD45FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomExtInfo"; using Fn = Fn_set_RoomExtInfo; };
    ::System::Void set_RoomExtInfo(::OFFMCODMKDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_SET_ROOMEXTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFFMCODMKDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_SET_ROOMEXTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PLJNHHAFBMB* (*)(::BFBHKJLJJBJ*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD45FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PLJNHHAFBMB* BPLPBPMEODA(::BFBHKJLJJBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLJNHHAFBMB* (*)(::BFBHKJLJJBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HJOJIFHKIAH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HJOJIFHKIAH { static constexpr ::std::uintptr_t rva = 0xD45FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJOJIFHKIAH"; using Fn = Fn_HJOJIFHKIAH; };
    ::System::Void HJOJIFHKIAH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_HJOJIFHKIAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_HJOJIFHKIAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHLIBBJMOCE = ::System::Void (*)(void*, ::OFFMCODMKDL*, const ::MethodInfo*);
    struct Hook_GHLIBBJMOCE { static constexpr ::std::uintptr_t rva = 0xD460290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHLIBBJMOCE"; using Fn = Fn_GHLIBBJMOCE; };
    ::System::Void GHLIBBJMOCE(::OFFMCODMKDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_GHLIBBJMOCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFFMCODMKDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_GHLIBBJMOCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEJBDHPHBAB = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CEJBDHPHBAB { static constexpr ::std::uintptr_t rva = 0xD4602E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEJBDHPHBAB"; using Fn = Fn_CEJBDHPHBAB; };
    ::Il2CppList<::System::UInt32>* CEJBDHPHBAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_CEJBDHPHBAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_CEJBDHPHBAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPPIBDNLAIJ = ::RPG::Client::FightPlayer* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DPPIBDNLAIJ { static constexpr ::std::uintptr_t rva = 0xD460480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPPIBDNLAIJ"; using Fn = Fn_DPPIBDNLAIJ; };
    ::RPG::Client::FightPlayer* DPPIBDNLAIJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_DPPIBDNLAIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightPlayer* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_DPPIBDNLAIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INCLHHDFCEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INCLHHDFCEL { static constexpr ::std::uintptr_t rva = 0xD460580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INCLHHDFCEL"; using Fn = Fn_INCLHHDFCEL; };
    ::System::Void INCLHHDFCEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNHHAFBMB_INCLHHDFCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNHHAFBMB_INCLHHDFCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLJNHHAFBMB) == 0x30, "PLJNHHAFBMB size mismatch");
static_assert(offsetof(PLJNHHAFBMB, m_RoomExtInfo_k_u_BackingField) == 0x10, "PLJNHHAFBMB.m_RoomExtInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PLJNHHAFBMB, EHGLKFLLBPD) == 0x18, "PLJNHHAFBMB.EHGLKFLLBPD offset mismatch");
static_assert(offsetof(PLJNHHAFBMB, m_RoomID_k_u_BackingField) == 0x20, "PLJNHHAFBMB.m_RoomID_k_u_BackingField offset mismatch");
static_assert(offsetof(PLJNHHAFBMB, m_GameMode_k_u_BackingField) == 0x28, "PLJNHHAFBMB.m_GameMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
