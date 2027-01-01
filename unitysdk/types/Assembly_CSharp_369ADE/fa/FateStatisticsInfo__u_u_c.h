#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESTATISTICSINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2E4E10)
#define RPG_CLIENT_FATESTATISTICSINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E4E50)
#define RPG_CLIENT_FATESTATISTICSINFO_U_U_C_SYNCDIFFICULTYINFO_B_4_0_OFFSET UNITYSDK_OFFSET(0xE2E4E60)
#define RPG_CLIENT_FATESTATISTICSINFO_U_U_C_SYNCDIFFICULTYINFO_B_4_2_OFFSET UNITYSDK_OFFSET(0xE2E4F00)

namespace RPG::Client {
namespace offsets {
struct FateStatisticsInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66765u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_2 = 0x64440u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x64448u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x64450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2E4E10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E4E50u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncDifficultyInfo_b_u_4_0 = 0xE2E4E60u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncDifficultyInfo_b_u_4_2 = 0xE2E4F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateStatisticsInfo__u_u_c_TypeDefinitionIndex = 66765u;
#pragma pack(push, 1)
class FateStatisticsInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateStatisticsInfo__u_u_c_TypeDefinitionIndex, 0x64440u));
    }
    [[nodiscard]] static ::RPG::Client::FateStatisticsInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateStatisticsInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateStatisticsInfo__u_u_c_TypeDefinitionIndex, 0x64448u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateStatisticsInfo__u_u_c_TypeDefinitionIndex, 0x64450u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2E4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncDifficultyInfo_b_u_4_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SyncDifficultyInfo_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE2E4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncDifficultyInfo>b__4_0"; using Fn = Fn_u_u_SyncDifficultyInfo_b_u_4_0; };
    ::System::String* u_u_SyncDifficultyInfo_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_U_U_C_SYNCDIFFICULTYINFO_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_U_U_C_SYNCDIFFICULTYINFO_B_4_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncDifficultyInfo_b_u_4_2 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_SyncDifficultyInfo_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0xE2E4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncDifficultyInfo>b__4_2"; using Fn = Fn_u_u_SyncDifficultyInfo_b_u_4_2; };
    ::System::Int32 u_u_SyncDifficultyInfo_b_u_4_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_U_U_C_SYNCDIFFICULTYINFO_B_4_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_U_U_C_SYNCDIFFICULTYINFO_B_4_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateStatisticsInfo__u_u_c) == 0x10, "FateStatisticsInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
