#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWGUIDETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC38C10)
#define RPG_GAMECORE_SHOWGUIDETALK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC38BD0)
#define RPG_GAMECORE_SHOWGUIDETALK_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FC38C20)

namespace RPG::GameCore {
namespace offsets {
struct ShowGuideTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25449u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_Show = 0x1Cu;
    static constexpr ::std::size_t kField_GuideResID = 0x20u;
    static constexpr ::std::size_t kField_GuideTalkID = 0x24u;
    static constexpr ::std::size_t kField_GuideTalkIDPC = 0x28u;
    static constexpr ::std::size_t kField_GuideTalkIDController = 0x2Cu;
    static constexpr ::std::size_t kField_ActionName = 0x30u;
    static constexpr ::std::size_t kField_ActionNameController = 0x38u;
    static constexpr ::std::size_t kField_IsUseMotion = 0x40u;
    static constexpr ::std::size_t kField_Is3DObject = 0x41u;
    static constexpr ::std::size_t kField_NodeID = 0x48u;
    static constexpr ::std::size_t kField_OffsetX = 0x50u;
    static constexpr ::std::size_t kField_OffsetY = 0x54u;
    static constexpr ::std::size_t kField_Follow = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC38C10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC38BD0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FC38C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowGuideTalk_TypeDefinitionIndex = 25449u;
#pragma pack(push, 1)
class ShowGuideTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 ID; // 0x18
    ::System::Boolean Show; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 GuideResID; // 0x20
    ::System::UInt32 GuideTalkID; // 0x24
    ::System::UInt32 GuideTalkIDPC; // 0x28
    ::System::UInt32 GuideTalkIDController; // 0x2C
    ::System::String* ActionName; // 0x30
    ::System::String* ActionNameController; // 0x38
    ::System::Boolean IsUseMotion; // 0x40
    ::System::Boolean Is3DObject; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::System::String* NodeID; // 0x48
    ::System::Single OffsetX; // 0x50
    ::System::Single OffsetY; // 0x54
    ::System::Boolean Follow; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC38C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideTalk**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC38BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDETALK_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDETALK_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideTalk*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FC38C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDETALK_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDETALK_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowGuideTalk) == 0x60, "ShowGuideTalk size mismatch");
static_assert(offsetof(ShowGuideTalk, ID) == 0x18, "ShowGuideTalk.ID offset mismatch");
static_assert(offsetof(ShowGuideTalk, Show) == 0x1C, "ShowGuideTalk.Show offset mismatch");
static_assert(offsetof(ShowGuideTalk, GuideResID) == 0x20, "ShowGuideTalk.GuideResID offset mismatch");
static_assert(offsetof(ShowGuideTalk, GuideTalkID) == 0x24, "ShowGuideTalk.GuideTalkID offset mismatch");
static_assert(offsetof(ShowGuideTalk, GuideTalkIDPC) == 0x28, "ShowGuideTalk.GuideTalkIDPC offset mismatch");
static_assert(offsetof(ShowGuideTalk, GuideTalkIDController) == 0x2C, "ShowGuideTalk.GuideTalkIDController offset mismatch");
static_assert(offsetof(ShowGuideTalk, ActionName) == 0x30, "ShowGuideTalk.ActionName offset mismatch");
static_assert(offsetof(ShowGuideTalk, ActionNameController) == 0x38, "ShowGuideTalk.ActionNameController offset mismatch");
static_assert(offsetof(ShowGuideTalk, IsUseMotion) == 0x40, "ShowGuideTalk.IsUseMotion offset mismatch");
static_assert(offsetof(ShowGuideTalk, Is3DObject) == 0x41, "ShowGuideTalk.Is3DObject offset mismatch");
static_assert(offsetof(ShowGuideTalk, NodeID) == 0x48, "ShowGuideTalk.NodeID offset mismatch");
static_assert(offsetof(ShowGuideTalk, OffsetX) == 0x50, "ShowGuideTalk.OffsetX offset mismatch");
static_assert(offsetof(ShowGuideTalk, OffsetY) == 0x54, "ShowGuideTalk.OffsetY offset mismatch");
static_assert(offsetof(ShowGuideTalk, Follow) == 0x58, "ShowGuideTalk.Follow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
