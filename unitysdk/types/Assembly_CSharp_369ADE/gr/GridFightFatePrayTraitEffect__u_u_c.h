#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE47E1E0)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE47E220)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_ONUPDATE_B_1_0_OFFSET UNITYSDK_OFFSET(0xE47E230)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_GET_COMPLETEDQUESTCOUNT_B_18_0_OFFSET UNITYSDK_OFFSET(0xE47E250)

namespace RPG::Client {
namespace offsets {
struct GridFightFatePrayTraitEffect__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68403u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x37F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x37F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x3800u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE47E1E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47E220u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdate_b_u_1_0 = 0xE47E230u;
    static constexpr ::std::uintptr_t kRva__get_CompletedQuestCount_b_u_18_0 = 0xE47E250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFatePrayTraitEffect__u_u_c_TypeDefinitionIndex = 68403u;
#pragma pack(push, 1)
class GridFightFatePrayTraitEffect__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFatePrayTraitEffect__u_u_c_TypeDefinitionIndex, 0x37F0u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightFatePrayTraitEffect__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightFatePrayTraitEffect__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFatePrayTraitEffect__u_u_c_TypeDefinitionIndex, 0x37F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFatePrayTraitEffect__u_u_c_TypeDefinitionIndex, 0x3800u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE47E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUpdate_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*);
    struct Hook_m_OnUpdate_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE47E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnUpdate>b__1_0"; using Fn = Fn_m_OnUpdate_b_u_1_0; };
    ::System::Boolean m_OnUpdate_b_u_1_0(::RPG::Client::GridFightPrayQuest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_ONUPDATE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_ONUPDATE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_CompletedQuestCount_b_u_18_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*);
    struct Hook__get_CompletedQuestCount_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xE47E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CompletedQuestCount>b__18_0"; using Fn = Fn__get_CompletedQuestCount_b_u_18_0; };
    ::System::Boolean _get_CompletedQuestCount_b_u_18_0(::RPG::Client::GridFightPrayQuest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_GET_COMPLETEDQUESTCOUNT_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_U_U_C_GET_COMPLETEDQUESTCOUNT_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFatePrayTraitEffect__u_u_c) == 0x10, "GridFightFatePrayTraitEffect__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
