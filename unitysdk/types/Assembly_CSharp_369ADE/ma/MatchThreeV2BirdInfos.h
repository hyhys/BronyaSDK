#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2BIRDINFOS_CTOR_OFFSET UNITYSDK_OFFSET(0xE9CA410)
#define RPG_CLIENT_MATCHTHREEV2BIRDINFOS_GET_ALLBIRDDATAS_OFFSET UNITYSDK_OFFSET(0xE9CA030)
#define RPG_CLIENT_MATCHTHREEV2BIRDINFOS_GET_ALLSHOWBIRDDATALIST_OFFSET UNITYSDK_OFFSET(0xE9CA120)
#define RPG_CLIENT_MATCHTHREEV2BIRDINFOS_CREATE_OFFSET UNITYSDK_OFFSET(0xE9CA320)
#define RPG_CLIENT_MATCHTHREEV2BIRDINFOS_INIT_OFFSET UNITYSDK_OFFSET(0xE9CA490)
#define RPG_CLIENT_MATCHTHREEV2BIRDINFOS_INITALLBIRDDATAS_OFFSET UNITYSDK_OFFSET(0xE9CA4E0)
#define RPG_CLIENT_MATCHTHREEV2BIRDINFOS_GETBIRDDATA_OFFSET UNITYSDK_OFFSET(0xE9CA760)
#define RPG_CLIENT_MATCHTHREEV2BIRDINFOS_MARKALLBIRDSEEN_OFFSET UNITYSDK_OFFSET(0xE9CA810)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2BirdInfos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69120u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllBirdDatas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9CA410u;
    static constexpr ::std::uintptr_t kRva_get_AllBirdDatas = 0xE9CA030u;
    static constexpr ::std::uintptr_t kRva_get_AllShowBirdDataList = 0xE9CA120u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9CA320u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9CA490u;
    static constexpr ::std::uintptr_t kRva_m_InitAllBirdDatas = 0xE9CA4E0u;
    static constexpr ::std::uintptr_t kRva_GetBirdData = 0xE9CA760u;
    static constexpr ::std::uintptr_t kRva_MarkAllBirdSeen = 0xE9CA810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2BirdInfos_TypeDefinitionIndex = 69120u;
#pragma pack(push, 1)
class MatchThreeV2BirdInfos : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MatchThreeV2BirdInfos__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MatchThreeV2BirdData*>* m_AllBirdDatas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9CA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDINFOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDINFOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllBirdDatas = ::Il2CppList<::RPG::Client::MatchThreeV2BirdData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllBirdDatas { static constexpr ::std::uintptr_t rva = 0xE9CA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllBirdDatas"; using Fn = Fn_get_AllBirdDatas; };
    ::Il2CppList<::RPG::Client::MatchThreeV2BirdData*>* get_AllBirdDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDINFOS_GET_ALLBIRDDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeV2BirdData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDINFOS_GET_ALLBIRDDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllShowBirdDataList = ::Il2CppList<::RPG::Client::MatchThreeV2BirdData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllShowBirdDataList { static constexpr ::std::uintptr_t rva = 0xE9CA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllShowBirdDataList"; using Fn = Fn_get_AllShowBirdDataList; };
    ::Il2CppList<::RPG::Client::MatchThreeV2BirdData*>* get_AllShowBirdDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDINFOS_GET_ALLSHOWBIRDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeV2BirdData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDINFOS_GET_ALLSHOWBIRDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2BirdInfos* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9CA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2BirdInfos* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDINFOS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2BirdInfos* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDINFOS_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9CA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDINFOS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDINFOS_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllBirdDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllBirdDatas { static constexpr ::std::uintptr_t rva = 0xE9CA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllBirdDatas"; using Fn = Fn_m_InitAllBirdDatas; };
    ::System::Void m_InitAllBirdDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDINFOS_INITALLBIRDDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDINFOS_INITALLBIRDDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBirdData = ::RPG::Client::MatchThreeV2BirdData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBirdData { static constexpr ::std::uintptr_t rva = 0xE9CA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBirdData"; using Fn = Fn_GetBirdData; };
    ::RPG::Client::MatchThreeV2BirdData* GetBirdData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDINFOS_GETBIRDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2BirdData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDINFOS_GETBIRDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkAllBirdSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAllBirdSeen { static constexpr ::std::uintptr_t rva = 0xE9CA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllBirdSeen"; using Fn = Fn_MarkAllBirdSeen; };
    ::System::Void MarkAllBirdSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDINFOS_MARKALLBIRDSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDINFOS_MARKALLBIRDSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2BirdInfos) == 0x18, "MatchThreeV2BirdInfos size mismatch");
static_assert(offsetof(MatchThreeV2BirdInfos, m_AllBirdDatas) == 0x10, "MatchThreeV2BirdInfos.m_AllBirdDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
