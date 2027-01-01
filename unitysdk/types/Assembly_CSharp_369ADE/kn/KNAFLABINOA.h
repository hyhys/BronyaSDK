#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNAFLABINOA_CTOR_OFFSET UNITYSDK_OFFSET(0xC4CC610)
#define KNAFLABINOA_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC4CB970)
#define KNAFLABINOA_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC4CB980)
#define KNAFLABINOA_GET_DEADAVATARIDS_OFFSET UNITYSDK_OFFSET(0xC4CB990)
#define KNAFLABINOA_GET_AVATARDAMAGEMAP_OFFSET UNITYSDK_OFFSET(0xC4CB9A0)
#define KNAFLABINOA_PLGEBDDNCKC_OFFSET UNITYSDK_OFFSET(0xC4CB9B0)
#define KNAFLABINOA_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xC4CC290)

namespace offsets {
struct KNAFLABINOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66478u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarDamageMap_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeadAvatarIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4CC610u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xC4CB970u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0xC4CB980u;
    static constexpr ::std::uintptr_t kRva_get_DeadAvatarIDs = 0xC4CB990u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDamageMap = 0xC4CB9A0u;
    static constexpr ::std::uintptr_t kRva_PLGEBDDNCKC = 0xC4CB9B0u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xC4CC290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNAFLABINOA_TypeDefinitionIndex = 66478u;
#pragma pack(push, 1)
class KNAFLABINOA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt64>* m_AvatarDamageMap_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_DeadAvatarIDs_k_u_BackingField; // 0x18
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4CC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAFLABINOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAFLABINOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xC4CB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAFLABINOA_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAFLABINOA_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0xC4CB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAFLABINOA_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAFLABINOA_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeadAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeadAvatarIDs { static constexpr ::std::uintptr_t rva = 0xC4CB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeadAvatarIDs"; using Fn = Fn_get_DeadAvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_DeadAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAFLABINOA_GET_DEADAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAFLABINOA_GET_DEADAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarDamageMap = ::Il2CppDictionary<::System::UInt32, ::System::UInt64>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDamageMap { static constexpr ::std::uintptr_t rva = 0xC4CB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDamageMap"; using Fn = Fn_get_AvatarDamageMap; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt64>* get_AvatarDamageMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAFLABINOA_GET_AVATARDAMAGEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt64>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAFLABINOA_GET_AVATARDAMAGEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLGEBDDNCKC = ::System::Void (*)(void*, ::CBCPODHJFJD*, const ::MethodInfo*);
    struct Hook_PLGEBDDNCKC { static constexpr ::std::uintptr_t rva = 0xC4CB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGEBDDNCKC"; using Fn = Fn_PLGEBDDNCKC; };
    ::System::Void PLGEBDDNCKC(::CBCPODHJFJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAFLABINOA_PLGEBDDNCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBCPODHJFJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAFLABINOA_PLGEBDDNCKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::KNAFLABINOA* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xC4CC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::KNAFLABINOA* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAFLABINOA_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNAFLABINOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAFLABINOA_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNAFLABINOA) == 0x28, "KNAFLABINOA size mismatch");
static_assert(offsetof(KNAFLABINOA, m_AvatarDamageMap_k_u_BackingField) == 0x10, "KNAFLABINOA.m_AvatarDamageMap_k_u_BackingField offset mismatch");
static_assert(offsetof(KNAFLABINOA, m_DeadAvatarIDs_k_u_BackingField) == 0x18, "KNAFLABINOA.m_DeadAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(KNAFLABINOA, m_LevelID_k_u_BackingField) == 0x20, "KNAFLABINOA.m_LevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
