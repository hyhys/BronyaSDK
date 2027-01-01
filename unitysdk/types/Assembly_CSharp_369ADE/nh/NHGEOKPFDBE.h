#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHGEOKPFDBE_CTOR_OFFSET UNITYSDK_OFFSET(0xCC48220)
#define NHGEOKPFDBE_GET_CAKEID_OFFSET UNITYSDK_OFFSET(0xCC47D80)
#define NHGEOKPFDBE_SET_CAKEID_OFFSET UNITYSDK_OFFSET(0xCC47D90)
#define NHGEOKPFDBE_GET_FRIENDUIDLIST_OFFSET UNITYSDK_OFFSET(0xCC47DA0)
#define NHGEOKPFDBE_SET_FRIENDUIDLIST_OFFSET UNITYSDK_OFFSET(0xCC47DB0)
#define NHGEOKPFDBE_OBDNABFJPBN_OFFSET UNITYSDK_OFFSET(0xCC47DC0)
#define NHGEOKPFDBE_EALCAMFAGIJ_OFFSET UNITYSDK_OFFSET(0xCC47E10)

namespace offsets {
struct NHGEOKPFDBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65606u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FriendUIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CakeID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC48220u;
    static constexpr ::std::uintptr_t kRva_get_CakeID = 0xCC47D80u;
    static constexpr ::std::uintptr_t kRva_set_CakeID = 0xCC47D90u;
    static constexpr ::std::uintptr_t kRva_get_FriendUIDList = 0xCC47DA0u;
    static constexpr ::std::uintptr_t kRva_set_FriendUIDList = 0xCC47DB0u;
    static constexpr ::std::uintptr_t kRva_OBDNABFJPBN = 0xCC47DC0u;
    static constexpr ::std::uintptr_t kRva_EALCAMFAGIJ = 0xCC47E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHGEOKPFDBE_TypeDefinitionIndex = 65606u;
#pragma pack(push, 1)
class NHGEOKPFDBE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_FriendUIDList_k_u_BackingField; // 0x10
    ::System::UInt32 m_CakeID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC48220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGEOKPFDBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGEOKPFDBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CakeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CakeID { static constexpr ::std::uintptr_t rva = 0xCC47D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CakeID"; using Fn = Fn_get_CakeID; };
    ::System::UInt32 get_CakeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGEOKPFDBE_GET_CAKEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGEOKPFDBE_GET_CAKEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CakeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CakeID { static constexpr ::std::uintptr_t rva = 0xCC47D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CakeID"; using Fn = Fn_set_CakeID; };
    ::System::Void set_CakeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGEOKPFDBE_SET_CAKEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGEOKPFDBE_SET_CAKEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FriendUIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendUIDList { static constexpr ::std::uintptr_t rva = 0xCC47DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendUIDList"; using Fn = Fn_get_FriendUIDList; };
    ::Il2CppObject* get_FriendUIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGEOKPFDBE_GET_FRIENDUIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGEOKPFDBE_GET_FRIENDUIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FriendUIDList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FriendUIDList { static constexpr ::std::uintptr_t rva = 0xCC47DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FriendUIDList"; using Fn = Fn_set_FriendUIDList; };
    ::System::Void set_FriendUIDList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGEOKPFDBE_SET_FRIENDUIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGEOKPFDBE_SET_FRIENDUIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBDNABFJPBN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OBDNABFJPBN { static constexpr ::std::uintptr_t rva = 0xCC47DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBDNABFJPBN"; using Fn = Fn_OBDNABFJPBN; };
    ::System::UInt32 OBDNABFJPBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGEOKPFDBE_OBDNABFJPBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGEOKPFDBE_OBDNABFJPBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EALCAMFAGIJ = ::System::Void (*)(void*, ::PJFIMFJPMCN*, const ::MethodInfo*);
    struct Hook_EALCAMFAGIJ { static constexpr ::std::uintptr_t rva = 0xCC47E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALCAMFAGIJ"; using Fn = Fn_EALCAMFAGIJ; };
    ::System::Void EALCAMFAGIJ(::PJFIMFJPMCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGEOKPFDBE_EALCAMFAGIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJFIMFJPMCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGEOKPFDBE_EALCAMFAGIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHGEOKPFDBE) == 0x20, "NHGEOKPFDBE size mismatch");
static_assert(offsetof(NHGEOKPFDBE, m_FriendUIDList_k_u_BackingField) == 0x10, "NHGEOKPFDBE.m_FriendUIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(NHGEOKPFDBE, m_CakeID_k_u_BackingField) == 0x18, "NHGEOKPFDBE.m_CakeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
