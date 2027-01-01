#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGUNLOCKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF627E40)
#define RPG_CLIENT_SWORDTRAININGUNLOCKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF61EC00)
#define RPG_CLIENT_SWORDTRAININGUNLOCKDATA_GET_FINISHWAYID_OFFSET UNITYSDK_OFFSET(0xF627E50)
#define RPG_CLIENT_SWORDTRAININGUNLOCKDATA_GET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xF6276F0)
#define RPG_CLIENT_SWORDTRAININGUNLOCKDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF627EF0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingUnlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64584u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF627E40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF61EC00u;
    static constexpr ::std::uintptr_t kRva_get_FinishWayID = 0xF627E50u;
    static constexpr ::std::uintptr_t kRva_get_UnlockDesc = 0xF6276F0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF627EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingUnlockData_TypeDefinitionIndex = 64584u;
#pragma pack(push, 1)
class SwordTrainingUnlockData : public ::Il2CppObject {
public:
    ::System::UInt32 UnlockID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF627E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGUNLOCKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGUNLOCKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainingUnlockData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF61EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainingUnlockData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGUNLOCKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingUnlockData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGUNLOCKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_FinishWayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishWayID { static constexpr ::std::uintptr_t rva = 0xF627E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishWayID"; using Fn = Fn_get_FinishWayID; };
    ::System::UInt32 get_FinishWayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGUNLOCKDATA_GET_FINISHWAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGUNLOCKDATA_GET_FINISHWAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockDesc { static constexpr ::std::uintptr_t rva = 0xF6276F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockDesc"; using Fn = Fn_get_UnlockDesc; };
    ::RPG::Client::TextID get_UnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGUNLOCKDATA_GET_UNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGUNLOCKDATA_GET_UNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::SwordTrainingUnlockRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF627EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::SwordTrainingUnlockRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGUNLOCKDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingUnlockRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGUNLOCKDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingUnlockData) == 0x18, "SwordTrainingUnlockData size mismatch");
static_assert(offsetof(SwordTrainingUnlockData, UnlockID) == 0x10, "SwordTrainingUnlockData.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
