#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHKGNIAAAAM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF56C50)
#define OHKGNIAAAAM_GET_LEVELTURN_OFFSET UNITYSDK_OFFSET(0xCF560D0)
#define OHKGNIAAAAM_SET_LEVELTURN_OFFSET UNITYSDK_OFFSET(0xCF560E0)
#define OHKGNIAAAAM_GET_ROUTEENDMAP_OFFSET UNITYSDK_OFFSET(0xCF560F0)
#define OHKGNIAAAAM_GET_FUNRECORDS_OFFSET UNITYSDK_OFFSET(0xCF56100)
#define OHKGNIAAAAM_KIGGBMBABJD_OFFSET UNITYSDK_OFFSET(0xCF56110)
#define OHKGNIAAAAM_PLGEBDDNCKC_OFFSET UNITYSDK_OFFSET(0xCF561C0)

namespace offsets {
struct OHKGNIAAAAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66507u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FunRecords_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RouteEndMap_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelTurn_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF56C50u;
    static constexpr ::std::uintptr_t kRva_get_LevelTurn = 0xCF560D0u;
    static constexpr ::std::uintptr_t kRva_set_LevelTurn = 0xCF560E0u;
    static constexpr ::std::uintptr_t kRva_get_RouteEndMap = 0xCF560F0u;
    static constexpr ::std::uintptr_t kRva_get_FunRecords = 0xCF56100u;
    static constexpr ::std::uintptr_t kRva_KIGGBMBABJD = 0xCF56110u;
    static constexpr ::std::uintptr_t kRva_PLGEBDDNCKC = 0xCF561C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHKGNIAAAAM_TypeDefinitionIndex = 66507u;
#pragma pack(push, 1)
class OHKGNIAAAAM : public ::Il2CppObject {
public:
    ::Il2CppList<::FAPMPKICHBB*>* m_FunRecords_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::GNFKIEAGDHL*>* m_RouteEndMap_k_u_BackingField; // 0x18
    ::System::UInt32 m_LevelTurn_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF56C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKGNIAAAAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKGNIAAAAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelTurn { static constexpr ::std::uintptr_t rva = 0xCF560D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelTurn"; using Fn = Fn_get_LevelTurn; };
    ::System::UInt32 get_LevelTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKGNIAAAAM_GET_LEVELTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKGNIAAAAM_GET_LEVELTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelTurn { static constexpr ::std::uintptr_t rva = 0xCF560E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelTurn"; using Fn = Fn_set_LevelTurn; };
    ::System::Void set_LevelTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKGNIAAAAM_SET_LEVELTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKGNIAAAAM_SET_LEVELTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteEndMap = ::Il2CppDictionary<::System::UInt32, ::GNFKIEAGDHL*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteEndMap { static constexpr ::std::uintptr_t rva = 0xCF560F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteEndMap"; using Fn = Fn_get_RouteEndMap; };
    ::Il2CppDictionary<::System::UInt32, ::GNFKIEAGDHL*>* get_RouteEndMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKGNIAAAAM_GET_ROUTEENDMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::GNFKIEAGDHL*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKGNIAAAAM_GET_ROUTEENDMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FunRecords = ::Il2CppList<::FAPMPKICHBB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunRecords { static constexpr ::std::uintptr_t rva = 0xCF56100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FunRecords"; using Fn = Fn_get_FunRecords; };
    ::Il2CppList<::FAPMPKICHBB*>* get_FunRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKGNIAAAAM_GET_FUNRECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FAPMPKICHBB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKGNIAAAAM_GET_FUNRECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGGBMBABJD = ::GNFKIEAGDHL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KIGGBMBABJD { static constexpr ::std::uintptr_t rva = 0xCF56110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGGBMBABJD"; using Fn = Fn_KIGGBMBABJD; };
    ::GNFKIEAGDHL* KIGGBMBABJD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKGNIAAAAM_KIGGBMBABJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNFKIEAGDHL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKGNIAAAAM_KIGGBMBABJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLGEBDDNCKC = ::System::Void (*)(void*, ::AAOADDHLOJE*, const ::MethodInfo*);
    struct Hook_PLGEBDDNCKC { static constexpr ::std::uintptr_t rva = 0xCF561C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGEBDDNCKC"; using Fn = Fn_PLGEBDDNCKC; };
    ::System::Void PLGEBDDNCKC(::AAOADDHLOJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKGNIAAAAM_PLGEBDDNCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAOADDHLOJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKGNIAAAAM_PLGEBDDNCKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHKGNIAAAAM) == 0x28, "OHKGNIAAAAM size mismatch");
static_assert(offsetof(OHKGNIAAAAM, m_FunRecords_k_u_BackingField) == 0x10, "OHKGNIAAAAM.m_FunRecords_k_u_BackingField offset mismatch");
static_assert(offsetof(OHKGNIAAAAM, m_RouteEndMap_k_u_BackingField) == 0x18, "OHKGNIAAAAM.m_RouteEndMap_k_u_BackingField offset mismatch");
static_assert(offsetof(OHKGNIAAAAM, m_LevelTurn_k_u_BackingField) == 0x20, "OHKGNIAAAAM.m_LevelTurn_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
