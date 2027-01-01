#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE3F1DE0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GET_AUGMENTOWNCOUNT_OFFSET UNITYSDK_OFFSET(0xE3F05D0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GET_PLAYERAUGMENTSWITHOUTEXTRA_OFFSET UNITYSDK_OFFSET(0xE3F0620)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE3F0850)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE3F08D0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GETAUGMENTBYID_OFFSET UNITYSDK_OFFSET(0xE3F0C40)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE3F0D40)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GETAUGMENTLISTCANADDDIFF_OFFSET UNITYSDK_OFFSET(0xE3F12D0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_UPDATEADD_OFFSET UNITYSDK_OFFSET(0xE3F1700)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_UPDATE_OFFSET UNITYSDK_OFFSET(0xE3F19D0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_UPDATEREMOVE_OFFSET UNITYSDK_OFFSET(0xE3F1BE0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_REMOVEALLAUGMENT_OFFSET UNITYSDK_OFFSET(0xE3F10C0)

namespace RPG::Client {
namespace offsets {
struct GridFightAugmentInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67013u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerAugments = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3F1DE0u;
    static constexpr ::std::uintptr_t kRva_get_AugmentOwnCount = 0xE3F05D0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerAugmentsWithoutExtra = 0xE3F0620u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE3F0850u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE3F08D0u;
    static constexpr int kSlot_SetCollector = 6;
    static constexpr ::std::uintptr_t kRva_GetAugmentByID = 0xE3F0C40u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE3F0D40u;
    static constexpr ::std::uintptr_t kRva_GetAugmentListCanAddDiff = 0xE3F12D0u;
    static constexpr ::std::uintptr_t kRva_UpdateAdd = 0xE3F1700u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE3F19D0u;
    static constexpr ::std::uintptr_t kRva_UpdateRemove = 0xE3F1BE0u;
    static constexpr ::std::uintptr_t kRva_RemoveAllAugment = 0xE3F10C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentInfo_TypeDefinitionIndex = 67013u;
#pragma pack(push, 1)
class GridFightAugmentInfo : public ::Sofa::Core::ObservableObject {
public:
    using u_u_c = ::RPG::Client::GridFightAugmentInfo__u_u_c;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::GridFightAugmentInfo__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::GridFightAugmentInfo__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::GridFightAugmentInfo__u_u_c_u_DisplayClass8_0;
    ::Il2CppList<::RPG::Client::GridFightAugment*>* m_PlayerAugments; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3F1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AugmentOwnCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AugmentOwnCount { static constexpr ::std::uintptr_t rva = 0xE3F05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AugmentOwnCount"; using Fn = Fn_get_AugmentOwnCount; };
    ::System::Int32 get_AugmentOwnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GET_AUGMENTOWNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GET_AUGMENTOWNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerAugmentsWithoutExtra = ::Il2CppList<::RPG::Client::GridFightAugment*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerAugmentsWithoutExtra { static constexpr ::std::uintptr_t rva = 0xE3F0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerAugmentsWithoutExtra"; using Fn = Fn_get_PlayerAugmentsWithoutExtra; };
    ::Il2CppList<::RPG::Client::GridFightAugment*>* get_PlayerAugmentsWithoutExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GET_PLAYERAUGMENTSWITHOUTEXTRA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightAugment*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GET_PLAYERAUGMENTSWITHOUTEXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::Client::GridFightAugment* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE3F0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::GridFightAugment* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugment* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE3F08D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCollector(::FBFODNFGMKG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetAugmentByID = ::RPG::Client::GridFightAugment* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAugmentByID { static constexpr ::std::uintptr_t rva = 0xE3F0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAugmentByID"; using Fn = Fn_GetAugmentByID; };
    ::RPG::Client::GridFightAugment* GetAugmentByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GETAUGMENTBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugment* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GETAUGMENTBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KGFNICBCMOA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE3F0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KGFNICBCMOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGFNICBCMOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAugmentListCanAddDiff = ::Il2CppList<::RPG::Client::GridFightAugment*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAugmentListCanAddDiff { static constexpr ::std::uintptr_t rva = 0xE3F12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAugmentListCanAddDiff"; using Fn = Fn_GetAugmentListCanAddDiff; };
    ::Il2CppList<::RPG::Client::GridFightAugment*>* GetAugmentListCanAddDiff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GETAUGMENTLISTCANADDDIFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightAugment*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_GETAUGMENTLISTCANADDDIFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAdd = ::System::Void (*)(void*, ::OMINPDAIBLP*, const ::MethodInfo*);
    struct Hook_UpdateAdd { static constexpr ::std::uintptr_t rva = 0xE3F1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAdd"; using Fn = Fn_UpdateAdd; };
    ::System::Void UpdateAdd(::OMINPDAIBLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_UPDATEADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMINPDAIBLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_UPDATEADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::ECLKNNECNFK*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE3F19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::ECLKNNECNFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECLKNNECNFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRemove = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateRemove { static constexpr ::std::uintptr_t rva = 0xE3F1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRemove"; using Fn = Fn_UpdateRemove; };
    ::System::Void UpdateRemove(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_UPDATEREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_UPDATEREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAllAugment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllAugment { static constexpr ::std::uintptr_t rva = 0xE3F10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllAugment"; using Fn = Fn_RemoveAllAugment; };
    ::System::Void RemoveAllAugment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_REMOVEALLAUGMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_REMOVEALLAUGMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentInfo) == 0x20, "GridFightAugmentInfo size mismatch");
static_assert(offsetof(GridFightAugmentInfo, m_PlayerAugments) == 0x18, "GridFightAugmentInfo.m_PlayerAugments offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
