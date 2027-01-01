#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBB2FD0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB3010)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_0_OFFSET UNITYSDK_OFFSET(0xDBB3020)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_1_OFFSET UNITYSDK_OFFSET(0xDBB3030)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_2_OFFSET UNITYSDK_OFFSET(0xDBB3080)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_3_OFFSET UNITYSDK_OFFSET(0xDBB30A0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameFightResultData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65643u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E5F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_1 = 0x6E5F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x6E600u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_2 = 0x6E608u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_3 = 0x6E610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBB2FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB3010u;
    static constexpr ::std::uintptr_t kRva_u_u_InitSortedParticipantList_b_u_23_0 = 0xDBB3020u;
    static constexpr ::std::uintptr_t kRva_u_u_InitSortedParticipantList_b_u_23_1 = 0xDBB3030u;
    static constexpr ::std::uintptr_t kRva_u_u_InitSortedParticipantList_b_u_23_2 = 0xDBB3080u;
    static constexpr ::std::uintptr_t kRva_u_u_InitSortedParticipantList_b_u_23_3 = 0xDBB30A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameFightResultData__u_u_c_TypeDefinitionIndex = 65643u;
#pragma pack(push, 1)
class CakeRaceGameFightResultData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::CakeRaceGameFightResultData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::CakeRaceGameFightResultData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFightResultData__u_u_c_TypeDefinitionIndex, 0x6E5F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFightResultData__u_u_c_TypeDefinitionIndex, 0x6E5F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFightResultData__u_u_c_TypeDefinitionIndex, 0x6E600u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFightResultData__u_u_c_TypeDefinitionIndex, 0x6E608u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFightResultData__u_u_c_TypeDefinitionIndex, 0x6E610u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBB2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitSortedParticipantList_b_u_23_0 = ::RPG::Client::CakeRaceGameFightResultParticipantData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_InitSortedParticipantList_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xDBB3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitSortedParticipantList>b__23_0"; using Fn = Fn_u_u_InitSortedParticipantList_b_u_23_0; };
    ::RPG::Client::CakeRaceGameFightResultParticipantData* u_u_InitSortedParticipantList_b_u_23_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameFightResultParticipantData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitSortedParticipantList_b_u_23_1 = ::System::Int64 (*)(void*, ::RPG::Client::CakeRaceGameFightResultParticipantData*, const ::MethodInfo*);
    struct Hook_u_u_InitSortedParticipantList_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0xDBB3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitSortedParticipantList>b__23_1"; using Fn = Fn_u_u_InitSortedParticipantList_b_u_23_1; };
    ::System::Int64 u_u_InitSortedParticipantList_b_u_23_1(::RPG::Client::CakeRaceGameFightResultParticipantData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::RPG::Client::CakeRaceGameFightResultParticipantData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitSortedParticipantList_b_u_23_2 = ::System::Boolean (*)(void*, ::RPG::Client::CakeRaceGameFightResultParticipantData*, const ::MethodInfo*);
    struct Hook_u_u_InitSortedParticipantList_b_u_23_2 { static constexpr ::std::uintptr_t rva = 0xDBB3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitSortedParticipantList>b__23_2"; using Fn = Fn_u_u_InitSortedParticipantList_b_u_23_2; };
    ::System::Boolean u_u_InitSortedParticipantList_b_u_23_2(::RPG::Client::CakeRaceGameFightResultParticipantData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CakeRaceGameFightResultParticipantData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitSortedParticipantList_b_u_23_3 = ::RPG::Client::CakeRaceGameFightResultParticipantData* (*)(void*, ::RPG::Client::CakeRaceGameFightResultParticipantData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_InitSortedParticipantList_b_u_23_3 { static constexpr ::std::uintptr_t rva = 0xDBB30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitSortedParticipantList>b__23_3"; using Fn = Fn_u_u_InitSortedParticipantList_b_u_23_3; };
    ::RPG::Client::CakeRaceGameFightResultParticipantData* u_u_InitSortedParticipantList_b_u_23_3(::RPG::Client::CakeRaceGameFightResultParticipantData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameFightResultParticipantData* (*)(void*, ::RPG::Client::CakeRaceGameFightResultParticipantData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_U_U_C_INITSORTEDPARTICIPANTLIST_B_23_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameFightResultData__u_u_c) == 0x10, "CakeRaceGameFightResultData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
