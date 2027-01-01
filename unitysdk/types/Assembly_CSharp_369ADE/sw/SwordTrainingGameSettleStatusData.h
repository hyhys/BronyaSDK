#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGGAMESETTLESTATUSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6182A0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLESTATUSDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF616D80)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingGameSettleStatusData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64552u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconOutlinePath = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_StatusID = 0x20u;
    static constexpr ::std::size_t kField_StatusNum = 0x24u;
    static constexpr ::std::size_t kField_StatusMax = 0x28u;
    static constexpr ::std::size_t kField_StatusName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6182A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF616D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingGameSettleStatusData_TypeDefinitionIndex = 64552u;
#pragma pack(push, 1)
class SwordTrainingGameSettleStatusData : public ::Il2CppObject {
public:
    ::System::String* IconOutlinePath; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::UInt32 StatusID; // 0x20
    ::System::UInt32 StatusNum; // 0x24
    ::System::UInt32 StatusMax; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID StatusName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6182A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLESTATUSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLESTATUSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainingGameSettleStatusData* (*)(::RPG::GameCore::SwordTrainingStatusRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF616D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainingGameSettleStatusData* Create(::RPG::GameCore::SwordTrainingStatusRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLESTATUSDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingGameSettleStatusData* (*)(::RPG::GameCore::SwordTrainingStatusRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLESTATUSDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingGameSettleStatusData) == 0x40, "SwordTrainingGameSettleStatusData size mismatch");
static_assert(offsetof(SwordTrainingGameSettleStatusData, IconOutlinePath) == 0x10, "SwordTrainingGameSettleStatusData.IconOutlinePath offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleStatusData, IconPath) == 0x18, "SwordTrainingGameSettleStatusData.IconPath offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleStatusData, StatusID) == 0x20, "SwordTrainingGameSettleStatusData.StatusID offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleStatusData, StatusNum) == 0x24, "SwordTrainingGameSettleStatusData.StatusNum offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleStatusData, StatusMax) == 0x28, "SwordTrainingGameSettleStatusData.StatusMax offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleStatusData, StatusName) == 0x30, "SwordTrainingGameSettleStatusData.StatusName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
