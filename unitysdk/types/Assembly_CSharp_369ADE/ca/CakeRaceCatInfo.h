#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACECATINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA69F0)
#define RPG_CLIENT_CAKERACECATINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA6900)
#define RPG_CLIENT_CAKERACECATINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDBA6A70)
#define RPG_CLIENT_CAKERACECATINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBA6D00)
#define RPG_CLIENT_CAKERACECATINFO_ISCATCONTESTANT_OFFSET UNITYSDK_OFFSET(0xDBA6D90)
#define RPG_CLIENT_CAKERACECATINFO_GETCATDATAITEM_OFFSET UNITYSDK_OFFSET(0xDB94030)
#define RPG_CLIENT_CAKERACECATINFO_GETRANDOMCATDATAS_OFFSET UNITYSDK_OFFSET(0xDBA6EA0)
#define RPG_CLIENT_CAKERACECATINFO_INITCATDATAITEMS_OFFSET UNITYSDK_OFFSET(0xDBA6AC0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceCatInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65637u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CatDataItems = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA69F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA6900u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDBA6A70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBA6D00u;
    static constexpr ::std::uintptr_t kRva_IsCatContestant = 0xDBA6D90u;
    static constexpr ::std::uintptr_t kRva_GetCatDataItem = 0xDB94030u;
    static constexpr ::std::uintptr_t kRva_GetRandomCatDatas = 0xDBA6EA0u;
    static constexpr ::std::uintptr_t kRva_m_InitCatDataItems = 0xDBA6AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCatInfo_TypeDefinitionIndex = 65637u;
#pragma pack(push, 1)
class CakeRaceCatInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::CakeRaceCatInfo__u_u_c_u_DisplayClass5_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeRaceCatDataItem*>* m_CatDataItems; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceCatInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceCatInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceCatInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDBA6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBA6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCatContestant = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCatContestant { static constexpr ::std::uintptr_t rva = 0xDBA6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCatContestant"; using Fn = Fn_IsCatContestant; };
    static ::System::Boolean IsCatContestant(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATINFO_ISCATCONTESTANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATINFO_ISCATCONTESTANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCatDataItem = ::RPG::Client::CakeRaceCatDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCatDataItem { static constexpr ::std::uintptr_t rva = 0xDB94030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCatDataItem"; using Fn = Fn_GetCatDataItem; };
    ::RPG::Client::CakeRaceCatDataItem* GetCatDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATINFO_GETCATDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceCatDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATINFO_GETCATDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRandomCatDatas = ::Il2CppList<::RPG::Client::CakeRaceCatDataItem*>* (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetRandomCatDatas { static constexpr ::std::uintptr_t rva = 0xDBA6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomCatDatas"; using Fn = Fn_GetRandomCatDatas; };
    ::Il2CppList<::RPG::Client::CakeRaceCatDataItem*>* GetRandomCatDatas(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATINFO_GETRANDOMCATDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceCatDataItem*>* (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATINFO_GETRANDOMCATDATAS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitCatDataItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCatDataItems { static constexpr ::std::uintptr_t rva = 0xDBA6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCatDataItems"; using Fn = Fn_m_InitCatDataItems; };
    ::System::Void m_InitCatDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATINFO_INITCATDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATINFO_INITCATDATAITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCatInfo) == 0x18, "CakeRaceCatInfo size mismatch");
static_assert(offsetof(CakeRaceCatInfo, m_CatDataItems) == 0x10, "CakeRaceCatInfo.m_CatDataItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
