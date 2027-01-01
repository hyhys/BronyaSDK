#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4F1B90)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F1BD0)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETQUESTBYINDEX_B_34_0_OFFSET UNITYSDK_OFFSET(0xE4F1BE0)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETQUESTBYINDEX_B_34_1_OFFSET UNITYSDK_OFFSET(0xE4F1C50)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETCHAPTERQUESTLISTREWARD_B_35_0_OFFSET UNITYSDK_OFFSET(0xE4F1C70)
#define RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETCHAPTERQUESTLISTREWARD_B_35_1_OFFSET UNITYSDK_OFFSET(0xE4F1C80)

namespace RPG::Client {
namespace offsets {
struct GridFightGuideChapter__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xD970u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_1 = 0xD978u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0xD980u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0xD988u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_1 = 0xD990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4F1B90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F1BD0u;
    static constexpr ::std::uintptr_t kRva_m_GetQuestByIndex_b_u_34_0 = 0xE4F1BE0u;
    static constexpr ::std::uintptr_t kRva_m_GetQuestByIndex_b_u_34_1 = 0xE4F1C50u;
    static constexpr ::std::uintptr_t kRva_m_GetChapterQuestListReward_b_u_35_0 = 0xE4F1C70u;
    static constexpr ::std::uintptr_t kRva_m_GetChapterQuestListReward_b_u_35_1 = 0xE4F1C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGuideChapter__u_u_c_TypeDefinitionIndex = 67639u;
#pragma pack(push, 1)
class GridFightGuideChapter__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightGuideChapter__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGuideChapter__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGuideChapter__u_u_c_TypeDefinitionIndex, 0xD970u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGuideChapter__u_u_c_TypeDefinitionIndex, 0xD978u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGuideChapter__u_u_c_TypeDefinitionIndex, 0xD980u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGuideChapter__u_u_c_TypeDefinitionIndex, 0xD988u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGuideChapter__u_u_c_TypeDefinitionIndex, 0xD990u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4F1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetQuestByIndex_b_u_34_0 = ::System::Int32 (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_m_GetQuestByIndex_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xE4F1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetQuestByIndex>b__34_0"; using Fn = Fn_m_GetQuestByIndex_b_u_34_0; };
    ::System::Int32 m_GetQuestByIndex_b_u_34_0(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETQUESTBYINDEX_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETQUESTBYINDEX_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetQuestByIndex_b_u_34_1 = ::System::UInt32 (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_m_GetQuestByIndex_b_u_34_1 { static constexpr ::std::uintptr_t rva = 0xE4F1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetQuestByIndex>b__34_1"; using Fn = Fn_m_GetQuestByIndex_b_u_34_1; };
    ::System::UInt32 m_GetQuestByIndex_b_u_34_1(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETQUESTBYINDEX_B_34_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETQUESTBYINDEX_B_34_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetChapterQuestListReward_b_u_35_0 = ::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_m_GetChapterQuestListReward_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xE4F1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChapterQuestListReward>b__35_0"; using Fn = Fn_m_GetChapterQuestListReward_b_u_35_0; };
    ::System::Boolean m_GetChapterQuestListReward_b_u_35_0(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETCHAPTERQUESTLISTREWARD_B_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETCHAPTERQUESTLISTREWARD_B_35_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetChapterQuestListReward_b_u_35_1 = ::System::UInt32 (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_m_GetChapterQuestListReward_b_u_35_1 { static constexpr ::std::uintptr_t rva = 0xE4F1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChapterQuestListReward>b__35_1"; using Fn = Fn_m_GetChapterQuestListReward_b_u_35_1; };
    ::System::UInt32 m_GetChapterQuestListReward_b_u_35_1(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETCHAPTERQUESTLISTREWARD_B_35_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDECHAPTER_U_U_C_GETCHAPTERQUESTLISTREWARD_B_35_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGuideChapter__u_u_c) == 0x10, "GridFightGuideChapter__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
