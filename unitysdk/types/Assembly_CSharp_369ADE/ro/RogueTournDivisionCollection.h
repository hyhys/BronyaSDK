#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF40AD60)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SYNC_OFFSET UNITYSDK_OFFSET(0xF40AD70)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF40ADD0)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GETDIVISIONDATA_OFFSET UNITYSDK_OFFSET(0xF40AE40)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_ACCUMULATEDIVISIONEFFECTDESC_OFFSET UNITYSDK_OFFSET(0xF40B000)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SETNEWDIVISIONINHERITMAINTOURNID_OFFSET UNITYSDK_OFFSET(0xF40B2B0)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GENERATEDIVISIONINFO_OFFSET UNITYSDK_OFFSET(0xF40B3F0)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURDIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF40B830)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SET_CURDIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF40B840)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURDIVISIONPROGRESS_OFFSET UNITYSDK_OFFSET(0xF40B850)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SET_CURDIVISIONPROGRESS_OFFSET UNITYSDK_OFFSET(0xF40B860)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURDIVISIONDATA_OFFSET UNITYSDK_OFFSET(0xF40B870)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_MAXDIVISIONDATA_OFFSET UNITYSDK_OFFSET(0xF40B8C0)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_ISDIVISIONMAX_OFFSET UNITYSDK_OFFSET(0xF40BAD0)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURACCUMULATEEFFECTDESC_OFFSET UNITYSDK_OFFSET(0xF40BB30)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_DIVISIONDATALIST_OFFSET UNITYSDK_OFFSET(0xF40AF80)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_SEENDIVISIONINHERITMAINTOURNID_OFFSET UNITYSDK_OFFSET(0xF40BB80)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SET_SEENDIVISIONINHERITMAINTOURNID_OFFSET UNITYSDK_OFFSET(0xF40B300)

namespace RPG::Client {
namespace offsets {
struct RogueTournDivisionCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70737u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DivisionDataList = 0x10u;
    static constexpr ::std::size_t kField_m_CurDivisionProgress_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurDivisionLevel_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF40AD60u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF40AD70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF40ADD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetDivisionData = 0xF40AE40u;
    static constexpr ::std::uintptr_t kRva_AccumulateDivisionEffectDesc = 0xF40B000u;
    static constexpr ::std::uintptr_t kRva_SetNewDivisionInheritMainTournID = 0xF40B2B0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateDivisionInfo = 0xF40B3F0u;
    static constexpr ::std::uintptr_t kRva_get_CurDivisionLevel = 0xF40B830u;
    static constexpr ::std::uintptr_t kRva_set_CurDivisionLevel = 0xF40B840u;
    static constexpr ::std::uintptr_t kRva_get_CurDivisionProgress = 0xF40B850u;
    static constexpr ::std::uintptr_t kRva_set_CurDivisionProgress = 0xF40B860u;
    static constexpr ::std::uintptr_t kRva_get_CurDivisionData = 0xF40B870u;
    static constexpr ::std::uintptr_t kRva_get_MaxDivisionData = 0xF40B8C0u;
    static constexpr ::std::uintptr_t kRva_get_IsDivisionMax = 0xF40BAD0u;
    static constexpr ::std::uintptr_t kRva_get_CurAccumulateEffectDesc = 0xF40BB30u;
    static constexpr ::std::uintptr_t kRva_get_DivisionDataList = 0xF40AF80u;
    static constexpr ::std::uintptr_t kRva_get_SeenDivisionInheritMainTournID = 0xF40BB80u;
    static constexpr ::std::uintptr_t kRva_set_SeenDivisionInheritMainTournID = 0xF40B300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournDivisionCollection_TypeDefinitionIndex = 70737u;
#pragma pack(push, 1)
class RogueTournDivisionCollection : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournDivisionCollection__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::RogueTournDivisionCollection__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::RPG::Client::RogueTournDivisionData*>* m_DivisionDataList; // 0x10
    ::System::UInt32 m_CurDivisionProgress_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurDivisionLevel_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF40AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JGMDJIENFFH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF40AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JGMDJIENFFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGMDJIENFFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF40ADD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetDivisionData = ::RPG::Client::RogueTournDivisionData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDivisionData { static constexpr ::std::uintptr_t rva = 0xF40AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDivisionData"; using Fn = Fn_GetDivisionData; };
    ::RPG::Client::RogueTournDivisionData* GetDivisionData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GETDIVISIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournDivisionData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GETDIVISIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AccumulateDivisionEffectDesc = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AccumulateDivisionEffectDesc { static constexpr ::std::uintptr_t rva = 0xF40B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccumulateDivisionEffectDesc"; using Fn = Fn_AccumulateDivisionEffectDesc; };
    ::System::String* AccumulateDivisionEffectDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_ACCUMULATEDIVISIONEFFECTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_ACCUMULATEDIVISIONEFFECTDESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNewDivisionInheritMainTournID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetNewDivisionInheritMainTournID { static constexpr ::std::uintptr_t rva = 0xF40B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewDivisionInheritMainTournID"; using Fn = Fn_SetNewDivisionInheritMainTournID; };
    ::System::Void SetNewDivisionInheritMainTournID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SETNEWDIVISIONINHERITMAINTOURNID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SETNEWDIVISIONINHERITMAINTOURNID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateDivisionInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateDivisionInfo { static constexpr ::std::uintptr_t rva = 0xF40B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateDivisionInfo"; using Fn = Fn_m_GenerateDivisionInfo; };
    ::System::Void m_GenerateDivisionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GENERATEDIVISIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GENERATEDIVISIONINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurDivisionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDivisionLevel { static constexpr ::std::uintptr_t rva = 0xF40B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDivisionLevel"; using Fn = Fn_get_CurDivisionLevel; };
    ::System::UInt32 get_CurDivisionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURDIVISIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURDIVISIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurDivisionLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurDivisionLevel { static constexpr ::std::uintptr_t rva = 0xF40B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurDivisionLevel"; using Fn = Fn_set_CurDivisionLevel; };
    ::System::Void set_CurDivisionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SET_CURDIVISIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SET_CURDIVISIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurDivisionProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDivisionProgress { static constexpr ::std::uintptr_t rva = 0xF40B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDivisionProgress"; using Fn = Fn_get_CurDivisionProgress; };
    ::System::UInt32 get_CurDivisionProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURDIVISIONPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURDIVISIONPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurDivisionProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurDivisionProgress { static constexpr ::std::uintptr_t rva = 0xF40B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurDivisionProgress"; using Fn = Fn_set_CurDivisionProgress; };
    ::System::Void set_CurDivisionProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SET_CURDIVISIONPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SET_CURDIVISIONPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurDivisionData = ::RPG::Client::RogueTournDivisionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDivisionData { static constexpr ::std::uintptr_t rva = 0xF40B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDivisionData"; using Fn = Fn_get_CurDivisionData; };
    ::RPG::Client::RogueTournDivisionData* get_CurDivisionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURDIVISIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournDivisionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURDIVISIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxDivisionData = ::RPG::Client::RogueTournDivisionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDivisionData { static constexpr ::std::uintptr_t rva = 0xF40B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDivisionData"; using Fn = Fn_get_MaxDivisionData; };
    ::RPG::Client::RogueTournDivisionData* get_MaxDivisionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_MAXDIVISIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournDivisionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_MAXDIVISIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDivisionMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDivisionMax { static constexpr ::std::uintptr_t rva = 0xF40BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDivisionMax"; using Fn = Fn_get_IsDivisionMax; };
    ::System::Boolean get_IsDivisionMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_ISDIVISIONMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_ISDIVISIONMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAccumulateEffectDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAccumulateEffectDesc { static constexpr ::std::uintptr_t rva = 0xF40BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAccumulateEffectDesc"; using Fn = Fn_get_CurAccumulateEffectDesc; };
    ::System::String* get_CurAccumulateEffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURACCUMULATEEFFECTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_CURACCUMULATEEFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionDataList = ::Il2CppList<::RPG::Client::RogueTournDivisionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionDataList { static constexpr ::std::uintptr_t rva = 0xF40AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionDataList"; using Fn = Fn_get_DivisionDataList; };
    ::Il2CppList<::RPG::Client::RogueTournDivisionData*>* get_DivisionDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_DIVISIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournDivisionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_DIVISIONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeenDivisionInheritMainTournID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeenDivisionInheritMainTournID { static constexpr ::std::uintptr_t rva = 0xF40BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeenDivisionInheritMainTournID"; using Fn = Fn_get_SeenDivisionInheritMainTournID; };
    ::System::UInt32 get_SeenDivisionInheritMainTournID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_SEENDIVISIONINHERITMAINTOURNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_GET_SEENDIVISIONINHERITMAINTOURNID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeenDivisionInheritMainTournID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SeenDivisionInheritMainTournID { static constexpr ::std::uintptr_t rva = 0xF40B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeenDivisionInheritMainTournID"; using Fn = Fn_set_SeenDivisionInheritMainTournID; };
    ::System::Void set_SeenDivisionInheritMainTournID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SET_SEENDIVISIONINHERITMAINTOURNID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_SET_SEENDIVISIONINHERITMAINTOURNID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournDivisionCollection) == 0x20, "RogueTournDivisionCollection size mismatch");
static_assert(offsetof(RogueTournDivisionCollection, m_DivisionDataList) == 0x10, "RogueTournDivisionCollection.m_DivisionDataList offset mismatch");
static_assert(offsetof(RogueTournDivisionCollection, m_CurDivisionProgress_k_u_BackingField) == 0x18, "RogueTournDivisionCollection.m_CurDivisionProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournDivisionCollection, m_CurDivisionLevel_k_u_BackingField) == 0x1C, "RogueTournDivisionCollection.m_CurDivisionLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
