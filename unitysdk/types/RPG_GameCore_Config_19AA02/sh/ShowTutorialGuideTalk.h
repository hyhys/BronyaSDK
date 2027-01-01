#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWTUTORIALGUIDETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC40060)
#define RPG_GAMECORE_SHOWTUTORIALGUIDETALK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC40030)
#define RPG_GAMECORE_SHOWTUTORIALGUIDETALK_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FC40070)

namespace RPG::GameCore {
namespace offsets {
struct ShowTutorialGuideTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25456u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuideResID = 0x18u;
    static constexpr ::std::size_t kField_GuideTalkIDList = 0x20u;
    static constexpr ::std::size_t kField_NodeID = 0x28u;
    static constexpr ::std::size_t kField_OffsetX = 0x30u;
    static constexpr ::std::size_t kField_OffsetY = 0x34u;
    static constexpr ::std::size_t kField_Follow = 0x38u;
    static constexpr ::std::size_t kField_Is3DObject = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC40060u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC40030u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FC40070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowTutorialGuideTalk_TypeDefinitionIndex = 25456u;
#pragma pack(push, 1)
class ShowTutorialGuideTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GuideResID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::UInt32>* GuideTalkIDList; // 0x20
    ::System::String* NodeID; // 0x28
    ::System::Single OffsetX; // 0x30
    ::System::Single OffsetY; // 0x34
    ::System::Boolean Follow; // 0x38
    ::System::Boolean Is3DObject; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC40060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALGUIDETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALGUIDETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuideTalk**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC40030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowTutorialGuideTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALGUIDETALK_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuideTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALGUIDETALK_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuideTalk*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FC40070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowTutorialGuideTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALGUIDETALK_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuideTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALGUIDETALK_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowTutorialGuideTalk) == 0x40, "ShowTutorialGuideTalk size mismatch");
static_assert(offsetof(ShowTutorialGuideTalk, GuideResID) == 0x18, "ShowTutorialGuideTalk.GuideResID offset mismatch");
static_assert(offsetof(ShowTutorialGuideTalk, GuideTalkIDList) == 0x20, "ShowTutorialGuideTalk.GuideTalkIDList offset mismatch");
static_assert(offsetof(ShowTutorialGuideTalk, NodeID) == 0x28, "ShowTutorialGuideTalk.NodeID offset mismatch");
static_assert(offsetof(ShowTutorialGuideTalk, OffsetX) == 0x30, "ShowTutorialGuideTalk.OffsetX offset mismatch");
static_assert(offsetof(ShowTutorialGuideTalk, OffsetY) == 0x34, "ShowTutorialGuideTalk.OffsetY offset mismatch");
static_assert(offsetof(ShowTutorialGuideTalk, Follow) == 0x38, "ShowTutorialGuideTalk.Follow offset mismatch");
static_assert(offsetof(ShowTutorialGuideTalk, Is3DObject) == 0x39, "ShowTutorialGuideTalk.Is3DObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
