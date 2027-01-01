#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D7640)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_GET_PRAYQUESTID_OFFSET UNITYSDK_OFFSET(0xE5D7650)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_GET_FINISHTYPE_OFFSET UNITYSDK_OFFSET(0xE5D76F0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_GET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xE5D7790)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_INNODERANGE_OFFSET UNITYSDK_OFFSET(0xE5D78B0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_ISROUNDLEFT_OFFSET UNITYSDK_OFFSET(0xE5D7B20)

namespace RPG::Client {
namespace offsets {
struct GridFightPrayQuestFinishType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67834u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D7640u;
    static constexpr ::std::uintptr_t kRva_get_PrayQuestID = 0xE5D7650u;
    static constexpr ::std::uintptr_t kRva_get_FinishType = 0xE5D76F0u;
    static constexpr ::std::uintptr_t kRva_get_IsActivated = 0xE5D7790u;
    static constexpr ::std::uintptr_t kRva_m_InNodeRange = 0xE5D78B0u;
    static constexpr ::std::uintptr_t kRva_m_IsRoundLeft = 0xE5D7B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrayQuestFinishType_TypeDefinitionIndex = 67834u;
#pragma pack(push, 1)
class GridFightPrayQuestFinishType : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrayQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrayQuestID { static constexpr ::std::uintptr_t rva = 0xE5D7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrayQuestID"; using Fn = Fn_get_PrayQuestID; };
    ::System::UInt32 get_PrayQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_GET_PRAYQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_GET_PRAYQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishType = ::ACOKICDKFCI (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishType { static constexpr ::std::uintptr_t rva = 0xE5D76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishType"; using Fn = Fn_get_FinishType; };
    ::ACOKICDKFCI get_FinishType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_GET_FINISHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACOKICDKFCI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_GET_FINISHTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivated { static constexpr ::std::uintptr_t rva = 0xE5D7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivated"; using Fn = Fn_get_IsActivated; };
    ::System::Boolean get_IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_GET_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_GET_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InNodeRange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_InNodeRange { static constexpr ::std::uintptr_t rva = 0xE5D78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InNodeRange"; using Fn = Fn_m_InNodeRange; };
    ::System::Boolean m_InNodeRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_INNODERANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_INNODERANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsRoundLeft = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsRoundLeft { static constexpr ::std::uintptr_t rva = 0xE5D7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRoundLeft"; using Fn = Fn_m_IsRoundLeft; };
    ::System::Boolean m_IsRoundLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_ISROUNDLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTFINISHTYPE_ISROUNDLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrayQuestFinishType) == 0x28, "GridFightPrayQuestFinishType size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
