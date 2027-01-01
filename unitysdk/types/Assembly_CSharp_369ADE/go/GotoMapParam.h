#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GOTOMAPPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE3D3BD0)

namespace RPG::Client {
namespace offsets {
struct GotoMapParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68757u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContentID = 0x10u;
    static constexpr ::std::size_t kField_EntranceID = 0x18u;
    static constexpr ::std::size_t kField_MappingInfoID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_InstanceID = 0x24u;
    static constexpr ::std::size_t kField_SubMissionID = 0x28u;
    static constexpr ::std::size_t kField_LittleGameEntityID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3D3BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GotoMapParam_TypeDefinitionIndex = 68757u;
#pragma pack(push, 1)
class GotoMapParam : public ::Il2CppObject {
public:
    ::std::uint8_t ContentID[0x8]; // 0x10 (opaque: System.Nullable<System.UInt32>)
    ::System::UInt32 EntranceID; // 0x18
    ::System::UInt32 MappingInfoID; // 0x1C
    ::System::UInt32 GroupID; // 0x20
    ::System::UInt32 InstanceID; // 0x24
    ::System::UInt32 SubMissionID; // 0x28
    ::System::UInt32 LittleGameEntityID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3D3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GOTOMAPPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GOTOMAPPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GotoMapParam) == 0x30, "GotoMapParam size mismatch");
static_assert(offsetof(GotoMapParam, ContentID) == 0x10, "GotoMapParam.ContentID offset mismatch");
static_assert(offsetof(GotoMapParam, EntranceID) == 0x18, "GotoMapParam.EntranceID offset mismatch");
static_assert(offsetof(GotoMapParam, MappingInfoID) == 0x1C, "GotoMapParam.MappingInfoID offset mismatch");
static_assert(offsetof(GotoMapParam, GroupID) == 0x20, "GotoMapParam.GroupID offset mismatch");
static_assert(offsetof(GotoMapParam, InstanceID) == 0x24, "GotoMapParam.InstanceID offset mismatch");
static_assert(offsetof(GotoMapParam, SubMissionID) == 0x28, "GotoMapParam.SubMissionID offset mismatch");
static_assert(offsetof(GotoMapParam, LittleGameEntityID) == 0x2C, "GotoMapParam.LittleGameEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
