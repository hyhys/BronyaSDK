#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF48AEB0)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GET_PROPENTITYID_OFFSET UNITYSDK_OFFSET(0xF48AE70)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_SET_PROPENTITYID_OFFSET UNITYSDK_OFFSET(0xF48AE80)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GET_FUNCITEMS_OFFSET UNITYSDK_OFFSET(0xF48AE90)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_SET_FUNCITEMS_OFFSET UNITYSDK_OFFSET(0xF48AEA0)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_SORTITEMS_OFFSET UNITYSDK_OFFSET(0xF48B420)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GETFUNCLISTINTOURNROGUE_OFFSET UNITYSDK_OFFSET(0xF48B730)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GETFUNCLISTINMAGICROGUE_OFFSET UNITYSDK_OFFSET(0xF48B7B0)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchFuncCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70485u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FuncItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PropEntityID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48AEB0u;
    static constexpr ::std::uintptr_t kRva_get_PropEntityID = 0xF48AE70u;
    static constexpr ::std::uintptr_t kRva_set_PropEntityID = 0xF48AE80u;
    static constexpr ::std::uintptr_t kRva_get_FuncItems = 0xF48AE90u;
    static constexpr ::std::uintptr_t kRva_set_FuncItems = 0xF48AEA0u;
    static constexpr ::std::uintptr_t kRva_m_SortItems = 0xF48B420u;
    static constexpr ::std::uintptr_t kRva_m_GetFuncListInTournRogue = 0xF48B730u;
    static constexpr ::std::uintptr_t kRva_m_GetFuncListInMagicRogue = 0xF48B7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchFuncCollection_TypeDefinitionIndex = 70485u;
#pragma pack(push, 1)
class RogueWorkBenchFuncCollection : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::RogueWorkBenchFuncCollection__u_u_c_u_DisplayClass9_0;
    ::Il2CppList<::RPG::Client::RogueWorkBenchFuncItem*>* m_FuncItems_k_u_BackingField; // 0x10
    ::System::UInt32 m_PropEntityID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::APKENKIDMGC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::APKENKIDMGC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::APKENKIDMGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PropEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropEntityID { static constexpr ::std::uintptr_t rva = 0xF48AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropEntityID"; using Fn = Fn_get_PropEntityID; };
    ::System::UInt32 get_PropEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GET_PROPENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GET_PROPENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PropEntityID { static constexpr ::std::uintptr_t rva = 0xF48AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropEntityID"; using Fn = Fn_set_PropEntityID; };
    ::System::Void set_PropEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_SET_PROPENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_SET_PROPENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FuncItems = ::Il2CppList<::RPG::Client::RogueWorkBenchFuncItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncItems { static constexpr ::std::uintptr_t rva = 0xF48AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncItems"; using Fn = Fn_get_FuncItems; };
    ::Il2CppList<::RPG::Client::RogueWorkBenchFuncItem*>* get_FuncItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GET_FUNCITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueWorkBenchFuncItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GET_FUNCITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FuncItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueWorkBenchFuncItem*>*, const ::MethodInfo*);
    struct Hook_set_FuncItems { static constexpr ::std::uintptr_t rva = 0xF48AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FuncItems"; using Fn = Fn_set_FuncItems; };
    ::System::Void set_FuncItems(::Il2CppList<::RPG::Client::RogueWorkBenchFuncItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_SET_FUNCITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueWorkBenchFuncItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_SET_FUNCITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortItems = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SortItems { static constexpr ::std::uintptr_t rva = 0xF48B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortItems"; using Fn = Fn_m_SortItems; };
    ::System::Void m_SortItems(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_SORTITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_SORTITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFuncListInTournRogue = ::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFuncListInTournRogue { static constexpr ::std::uintptr_t rva = 0xF48B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFuncListInTournRogue"; using Fn = Fn_m_GetFuncListInTournRogue; };
    ::Il2CppArray<::System::UInt32>* m_GetFuncListInTournRogue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GETFUNCLISTINTOURNROGUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GETFUNCLISTINTOURNROGUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFuncListInMagicRogue = ::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFuncListInMagicRogue { static constexpr ::std::uintptr_t rva = 0xF48B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFuncListInMagicRogue"; using Fn = Fn_m_GetFuncListInMagicRogue; };
    ::Il2CppArray<::System::UInt32>* m_GetFuncListInMagicRogue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GETFUNCLISTINMAGICROGUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_GETFUNCLISTINMAGICROGUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchFuncCollection) == 0x20, "RogueWorkBenchFuncCollection size mismatch");
static_assert(offsetof(RogueWorkBenchFuncCollection, m_FuncItems_k_u_BackingField) == 0x10, "RogueWorkBenchFuncCollection.m_FuncItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchFuncCollection, m_PropEntityID_k_u_BackingField) == 0x18, "RogueWorkBenchFuncCollection.m_PropEntityID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
