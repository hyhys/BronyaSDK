#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA0450)
#define RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA0400)
#define RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_INANIMNAME_OFFSET UNITYSDK_OFFSET(0xDBA0460)
#define RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_LOOPANIMNAME_OFFSET UNITYSDK_OFFSET(0xDBA04B0)
#define RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_OUTANIMNAME_OFFSET UNITYSDK_OFFSET(0xDBA0500)
#define RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_SINGLEANIMNAME_OFFSET UNITYSDK_OFFSET(0xDBA0550)
#define RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_ISSINGLE_OFFSET UNITYSDK_OFFSET(0xDBA05A0)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceOwlbertAnimDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80045u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA0450u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA0400u;
    static constexpr ::std::uintptr_t kRva_get_InAnimName = 0xDBA0460u;
    static constexpr ::std::uintptr_t kRva_get_LoopAnimName = 0xDBA04B0u;
    static constexpr ::std::uintptr_t kRva_get_OutAnimName = 0xDBA0500u;
    static constexpr ::std::uintptr_t kRva_get_SingleAnimName = 0xDBA0550u;
    static constexpr ::std::uintptr_t kRva_get_IsSingle = 0xDBA05A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceOwlbertAnimDataItem_TypeDefinitionIndex = 80045u;
#pragma pack(push, 1)
class CakeRaceOwlbertAnimDataItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeRaceOwlbertAnim* m_Config; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceOwlbertAnim*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CakeRaceOwlbertAnim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceOwlbertAnim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRace::CakeRaceOwlbertAnimDataItem* (*)(::RPG::GameCore::CakeRaceOwlbertAnim*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRace::CakeRaceOwlbertAnimDataItem* Create(::RPG::GameCore::CakeRaceOwlbertAnim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceOwlbertAnimDataItem* (*)(::RPG::GameCore::CakeRaceOwlbertAnim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_InAnimName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InAnimName { static constexpr ::std::uintptr_t rva = 0xDBA0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InAnimName"; using Fn = Fn_get_InAnimName; };
    ::System::String* get_InAnimName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_INANIMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_INANIMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopAnimName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopAnimName { static constexpr ::std::uintptr_t rva = 0xDBA04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopAnimName"; using Fn = Fn_get_LoopAnimName; };
    ::System::String* get_LoopAnimName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_LOOPANIMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_LOOPANIMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OutAnimName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutAnimName { static constexpr ::std::uintptr_t rva = 0xDBA0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutAnimName"; using Fn = Fn_get_OutAnimName; };
    ::System::String* get_OutAnimName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_OUTANIMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_OUTANIMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SingleAnimName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SingleAnimName { static constexpr ::std::uintptr_t rva = 0xDBA0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SingleAnimName"; using Fn = Fn_get_SingleAnimName; };
    ::System::String* get_SingleAnimName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_SINGLEANIMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_SINGLEANIMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSingle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSingle { static constexpr ::std::uintptr_t rva = 0xDBA05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSingle"; using Fn = Fn_get_IsSingle; };
    ::System::Boolean get_IsSingle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_ISSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEOWLBERTANIMDATAITEM_GET_ISSINGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceOwlbertAnimDataItem) == 0x18, "CakeRaceOwlbertAnimDataItem size mismatch");
static_assert(offsetof(CakeRaceOwlbertAnimDataItem, m_Config) == 0x10, "CakeRaceOwlbertAnimDataItem.m_Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
