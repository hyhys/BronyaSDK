#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHODMJBHEMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE2BBA10)
#define CHODMJBHEMJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xE2BC100)
#define CHODMJBHEMJ_NILCFIFPNLN_OFFSET UNITYSDK_OFFSET(0xE2BC1F0)
#define CHODMJBHEMJ_DPEFMPMDMNL_OFFSET UNITYSDK_OFFSET(0xE2BBA20)
#define CHODMJBHEMJ_GET_STORYENTRYLIST_OFFSET UNITYSDK_OFFSET(0xE2BC290)
#define CHODMJBHEMJ_SET_STORYENTRYLIST_OFFSET UNITYSDK_OFFSET(0xE2BC2A0)

namespace offsets {
struct CHODMJBHEMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65015u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryEntryList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2BBA10u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xE2BC100u;
    static constexpr ::std::uintptr_t kRva_NILCFIFPNLN = 0xE2BC1F0u;
    static constexpr ::std::uintptr_t kRva_DPEFMPMDMNL = 0xE2BBA20u;
    static constexpr ::std::uintptr_t kRva_get_StoryEntryList = 0xE2BC290u;
    static constexpr ::std::uintptr_t kRva_set_StoryEntryList = 0xE2BC2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHODMJBHEMJ_TypeDefinitionIndex = 65015u;
#pragma pack(push, 1)
class CHODMJBHEMJ : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>* m_StoryEntryList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2BBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHODMJBHEMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHODMJBHEMJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xE2BC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHODMJBHEMJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHODMJBHEMJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NILCFIFPNLN = ::RPG::Client::AvatarStoryArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NILCFIFPNLN { static constexpr ::std::uintptr_t rva = 0xE2BC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NILCFIFPNLN"; using Fn = Fn_NILCFIFPNLN; };
    ::RPG::Client::AvatarStoryArchiveEntry* NILCFIFPNLN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHODMJBHEMJ_NILCFIFPNLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarStoryArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHODMJBHEMJ_NILCFIFPNLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPEFMPMDMNL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DPEFMPMDMNL { static constexpr ::std::uintptr_t rva = 0xE2BBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPEFMPMDMNL"; using Fn = Fn_DPEFMPMDMNL; };
    ::System::Void DPEFMPMDMNL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHODMJBHEMJ_DPEFMPMDMNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHODMJBHEMJ_DPEFMPMDMNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryEntryList = ::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryEntryList { static constexpr ::std::uintptr_t rva = 0xE2BC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryEntryList"; using Fn = Fn_get_StoryEntryList; };
    ::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>* get_StoryEntryList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHODMJBHEMJ_GET_STORYENTRYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHODMJBHEMJ_GET_STORYENTRYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryEntryList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>*, const ::MethodInfo*);
    struct Hook_set_StoryEntryList { static constexpr ::std::uintptr_t rva = 0xE2BC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryEntryList"; using Fn = Fn_set_StoryEntryList; };
    ::System::Void set_StoryEntryList(::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHODMJBHEMJ_SET_STORYENTRYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHODMJBHEMJ_SET_STORYENTRYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHODMJBHEMJ) == 0x18, "CHODMJBHEMJ size mismatch");
static_assert(offsetof(CHODMJBHEMJ, m_StoryEntryList_k_u_BackingField) == 0x10, "CHODMJBHEMJ.m_StoryEntryList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
