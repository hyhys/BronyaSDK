#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF37C810)
#define RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xF37BF70)
#define RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF37C0B0)
#define RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_UPDATEREDDOTS_OFFSET UNITYSDK_OFFSET(0xF37C150)
#define RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONIDS_OFFSET UNITYSDK_OFFSET(0xF37C760)
#define RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_SET_NEWAEONIDS_OFFSET UNITYSDK_OFFSET(0xF37C770)
#define RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONDOCSUBKEYSCOUNT_OFFSET UNITYSDK_OFFSET(0xF37C780)
#define RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONDOCSUBKEYSAEONID_OFFSET UNITYSDK_OFFSET(0xF37C7D0)
#define RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_SET_NEWAEONDOCSUBKEYSAEONID_OFFSET UNITYSDK_OFFSET(0xF37C7E0)
#define RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONDOCSUBKEYSAEONSTORYID_OFFSET UNITYSDK_OFFSET(0xF37C7F0)
#define RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_SET_NEWAEONDOCSUBKEYSAEONSTORYID_OFFSET UNITYSDK_OFFSET(0xF37C800)

namespace RPG::Client {
namespace offsets {
struct RogueHandbookAeonRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69985u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NewAeonDocSubKeysAeonStoryID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NewAeonIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NewAeonDocSubKeysAeonID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF37C810u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF37BF70u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF37C0B0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_UpdateRedDots = 0xF37C150u;
    static constexpr ::std::uintptr_t kRva_get_NewAeonIDs = 0xF37C760u;
    static constexpr ::std::uintptr_t kRva_set_NewAeonIDs = 0xF37C770u;
    static constexpr ::std::uintptr_t kRva_get_NewAeonDocSubKeysCount = 0xF37C780u;
    static constexpr ::std::uintptr_t kRva_get_NewAeonDocSubKeysAeonID = 0xF37C7D0u;
    static constexpr ::std::uintptr_t kRva_set_NewAeonDocSubKeysAeonID = 0xF37C7E0u;
    static constexpr ::std::uintptr_t kRva_get_NewAeonDocSubKeysAeonStoryID = 0xF37C7F0u;
    static constexpr ::std::uintptr_t kRva_set_NewAeonDocSubKeysAeonStoryID = 0xF37C800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandbookAeonRedDotFilter_TypeDefinitionIndex = 69985u;
#pragma pack(push, 1)
class RogueHandbookAeonRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* m_NewAeonDocSubKeysAeonStoryID_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_NewAeonIDs_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_NewAeonDocSubKeysAeonID_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF37C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF37BF70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF37C0B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateRedDots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRedDots { static constexpr ::std::uintptr_t rva = 0xF37C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRedDots"; using Fn = Fn_UpdateRedDots; };
    ::System::Void UpdateRedDots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_UPDATEREDDOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_UPDATEREDDOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewAeonIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewAeonIDs { static constexpr ::std::uintptr_t rva = 0xF37C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewAeonIDs"; using Fn = Fn_get_NewAeonIDs; };
    ::Il2CppList<::System::UInt32>* get_NewAeonIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewAeonIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewAeonIDs { static constexpr ::std::uintptr_t rva = 0xF37C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewAeonIDs"; using Fn = Fn_set_NewAeonIDs; };
    ::System::Void set_NewAeonIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_SET_NEWAEONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_SET_NEWAEONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewAeonDocSubKeysCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewAeonDocSubKeysCount { static constexpr ::std::uintptr_t rva = 0xF37C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewAeonDocSubKeysCount"; using Fn = Fn_get_NewAeonDocSubKeysCount; };
    ::System::Int32 get_NewAeonDocSubKeysCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONDOCSUBKEYSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONDOCSUBKEYSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewAeonDocSubKeysAeonID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewAeonDocSubKeysAeonID { static constexpr ::std::uintptr_t rva = 0xF37C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewAeonDocSubKeysAeonID"; using Fn = Fn_get_NewAeonDocSubKeysAeonID; };
    ::Il2CppList<::System::UInt32>* get_NewAeonDocSubKeysAeonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONDOCSUBKEYSAEONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONDOCSUBKEYSAEONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewAeonDocSubKeysAeonID = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewAeonDocSubKeysAeonID { static constexpr ::std::uintptr_t rva = 0xF37C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewAeonDocSubKeysAeonID"; using Fn = Fn_set_NewAeonDocSubKeysAeonID; };
    ::System::Void set_NewAeonDocSubKeysAeonID(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_SET_NEWAEONDOCSUBKEYSAEONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_SET_NEWAEONDOCSUBKEYSAEONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewAeonDocSubKeysAeonStoryID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewAeonDocSubKeysAeonStoryID { static constexpr ::std::uintptr_t rva = 0xF37C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewAeonDocSubKeysAeonStoryID"; using Fn = Fn_get_NewAeonDocSubKeysAeonStoryID; };
    ::Il2CppList<::System::UInt32>* get_NewAeonDocSubKeysAeonStoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONDOCSUBKEYSAEONSTORYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_GET_NEWAEONDOCSUBKEYSAEONSTORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewAeonDocSubKeysAeonStoryID = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewAeonDocSubKeysAeonStoryID { static constexpr ::std::uintptr_t rva = 0xF37C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewAeonDocSubKeysAeonStoryID"; using Fn = Fn_set_NewAeonDocSubKeysAeonStoryID; };
    ::System::Void set_NewAeonDocSubKeysAeonStoryID(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_SET_NEWAEONDOCSUBKEYSAEONSTORYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONREDDOTFILTER_SET_NEWAEONDOCSUBKEYSAEONSTORYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandbookAeonRedDotFilter) == 0x28, "RogueHandbookAeonRedDotFilter size mismatch");
static_assert(offsetof(RogueHandbookAeonRedDotFilter, m_NewAeonDocSubKeysAeonStoryID_k_u_BackingField) == 0x10, "RogueHandbookAeonRedDotFilter.m_NewAeonDocSubKeysAeonStoryID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookAeonRedDotFilter, m_NewAeonIDs_k_u_BackingField) == 0x18, "RogueHandbookAeonRedDotFilter.m_NewAeonIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookAeonRedDotFilter, m_NewAeonDocSubKeysAeonID_k_u_BackingField) == 0x20, "RogueHandbookAeonRedDotFilter.m_NewAeonDocSubKeysAeonID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
