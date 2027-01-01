#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8BBE0)
#define RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_OGOGLJCDHJC_OFFSET UNITYSDK_OFFSET(0xFD8BB20)
#define RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_LKGAKMMGOCN_OFFSET UNITYSDK_OFFSET(0xFD8BB60)
#define RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_DFAMDKDOLKD_OFFSET UNITYSDK_OFFSET(0xFD8BBA0)

namespace RPGTools::Timeline::Discussion {
namespace offsets {
struct SwitchAnchorData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50692u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_AnchorID = 0x24u;
    static constexpr ::std::size_t kField_StickToGround = 0x28u;
    static constexpr ::std::size_t kField__isCaptureNpc = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8BBE0u;
    static constexpr ::std::uintptr_t kRva_OGOGLJCDHJC = 0xFD8BB20u;
    static constexpr ::std::uintptr_t kRva_LKGAKMMGOCN = 0xFD8BB60u;
    static constexpr ::std::uintptr_t kRva_DFAMDKDOLKD = 0xFD8BBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchAnchorData_TypeDefinitionIndex = 50692u;
#pragma pack(push, 1)
class SwitchAnchorData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::String* AnchorName; // 0x18
    ::System::UInt32 GroupID; // 0x20
    ::System::UInt32 AnchorID; // 0x24
    ::System::Boolean StickToGround; // 0x28
    ::System::Boolean _isCaptureNpc; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGOGLJCDHJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGOGLJCDHJC { static constexpr ::std::uintptr_t rva = 0xFD8BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGOGLJCDHJC"; using Fn = Fn_OGOGLJCDHJC; };
    ::System::Void OGOGLJCDHJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_OGOGLJCDHJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_OGOGLJCDHJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKGAKMMGOCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKGAKMMGOCN { static constexpr ::std::uintptr_t rva = 0xFD8BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKGAKMMGOCN"; using Fn = Fn_LKGAKMMGOCN; };
    ::System::Void LKGAKMMGOCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_LKGAKMMGOCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_LKGAKMMGOCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFAMDKDOLKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFAMDKDOLKD { static constexpr ::std::uintptr_t rva = 0xFD8BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFAMDKDOLKD"; using Fn = Fn_DFAMDKDOLKD; };
    ::System::Void DFAMDKDOLKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_DFAMDKDOLKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_SWITCHANCHORDATA_DFAMDKDOLKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchAnchorData) == 0x30, "SwitchAnchorData size mismatch");
static_assert(offsetof(SwitchAnchorData, CharacterUniqueName) == 0x10, "SwitchAnchorData.CharacterUniqueName offset mismatch");
static_assert(offsetof(SwitchAnchorData, AnchorName) == 0x18, "SwitchAnchorData.AnchorName offset mismatch");
static_assert(offsetof(SwitchAnchorData, GroupID) == 0x20, "SwitchAnchorData.GroupID offset mismatch");
static_assert(offsetof(SwitchAnchorData, AnchorID) == 0x24, "SwitchAnchorData.AnchorID offset mismatch");
static_assert(offsetof(SwitchAnchorData, StickToGround) == 0x28, "SwitchAnchorData.StickToGround offset mismatch");
static_assert(offsetof(SwitchAnchorData, _isCaptureNpc) == 0x29, "SwitchAnchorData._isCaptureNpc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Discussion
