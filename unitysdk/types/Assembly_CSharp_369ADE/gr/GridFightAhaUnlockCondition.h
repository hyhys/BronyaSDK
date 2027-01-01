#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightAhaUnlockConditionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTAHAUNLOCKCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0xE3E8B80)
#define RPG_CLIENT_GRIDFIGHTAHAUNLOCKCONDITION_GET_ISMET_OFFSET UNITYSDK_OFFSET(0xE3E8CE0)

namespace RPG::Client {
namespace offsets {
struct GridFightAhaUnlockCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67970u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Current = 0x10u;
    static constexpr ::std::size_t kField_Target = 0x14u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_TextID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3E8B80u;
    static constexpr ::std::uintptr_t kRva_get_IsMet = 0xE3E8CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAhaUnlockCondition_TypeDefinitionIndex = 67970u;
#pragma pack(push, 1)
class GridFightAhaUnlockCondition : public ::Il2CppObject {
public:
    ::System::UInt32 Current; // 0x10
    ::System::UInt32 Target; // 0x14
    ::RPG::Client::GridFightAhaUnlockConditionType Type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID TextID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3E8B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAUNLOCKCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAUNLOCKCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMet { static constexpr ::std::uintptr_t rva = 0xE3E8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMet"; using Fn = Fn_get_IsMet; };
    ::System::Boolean get_IsMet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAUNLOCKCONDITION_GET_ISMET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAUNLOCKCONDITION_GET_ISMET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAhaUnlockCondition) == 0x30, "GridFightAhaUnlockCondition size mismatch");
static_assert(offsetof(GridFightAhaUnlockCondition, Current) == 0x10, "GridFightAhaUnlockCondition.Current offset mismatch");
static_assert(offsetof(GridFightAhaUnlockCondition, Target) == 0x14, "GridFightAhaUnlockCondition.Target offset mismatch");
static_assert(offsetof(GridFightAhaUnlockCondition, Type) == 0x18, "GridFightAhaUnlockCondition.Type offset mismatch");
static_assert(offsetof(GridFightAhaUnlockCondition, TextID) == 0x20, "GridFightAhaUnlockCondition.TextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
