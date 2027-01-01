#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_CTOR_OFFSET UNITYSDK_OFFSET(0xF280E00)
#define RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_GETALL_OFFSET UNITYSDK_OFFSET(0xF2810E0)
#define RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_GETBYID_OFFSET UNITYSDK_OFFSET(0xF281120)
#define RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_GETBYITEMID_OFFSET UNITYSDK_OFFSET(0xF281220)

namespace RPG::Client {
namespace offsets {
struct RecommendEntryDataRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69944u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EntryDatas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF280E00u;
    static constexpr ::std::uintptr_t kRva_GetAll = 0xF2810E0u;
    static constexpr ::std::uintptr_t kRva_GetByID = 0xF281120u;
    static constexpr ::std::uintptr_t kRva_GetByItemID = 0xF281220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecommendEntryDataRepository_TypeDefinitionIndex = 69944u;
#pragma pack(push, 1)
class RecommendEntryDataRepository : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::RecommendEntryDataRepository__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::RecommendEntryDataRepository__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::RPG::Client::RecommendEntryData*>* m_EntryDatas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF280E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAll = ::Il2CppList<::RPG::Client::RecommendEntryData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAll { static constexpr ::std::uintptr_t rva = 0xF2810E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAll"; using Fn = Fn_GetAll; };
    ::Il2CppList<::RPG::Client::RecommendEntryData*>* GetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_GETALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RecommendEntryData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_GETALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetByID = ::RPG::Client::RecommendEntryData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetByID { static constexpr ::std::uintptr_t rva = 0xF281120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByID"; using Fn = Fn_GetByID; };
    ::RPG::Client::RecommendEntryData* GetByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_GETBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RecommendEntryData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_GETBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetByItemID = ::RPG::Client::RecommendEntryData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetByItemID { static constexpr ::std::uintptr_t rva = 0xF281220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByItemID"; using Fn = Fn_GetByItemID; };
    ::RPG::Client::RecommendEntryData* GetByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_GETBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RecommendEntryData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATAREPOSITORY_GETBYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecommendEntryDataRepository) == 0x18, "RecommendEntryDataRepository size mismatch");
static_assert(offsetof(RecommendEntryDataRepository, m_EntryDatas) == 0x10, "RecommendEntryDataRepository.m_EntryDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
