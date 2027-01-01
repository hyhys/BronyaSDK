#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MESHPARTIDMASK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAD68F0)
#define RPG_CLIENT_MESHPARTIDMASK_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xEAD6840)

namespace RPG::Client {
namespace offsets {
struct MeshPartIDMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72925u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Part1 = 0x10u;
    static constexpr ::std::size_t kField_Part2 = 0x11u;
    static constexpr ::std::size_t kField_Part3 = 0x12u;
    static constexpr ::std::size_t kField_Part4 = 0x13u;
    static constexpr ::std::size_t kField_Part5 = 0x14u;
    static constexpr ::std::size_t kField_Part6 = 0x15u;
    static constexpr ::std::size_t kField_Part7 = 0x16u;
    static constexpr ::std::size_t kField_Part8 = 0x17u;
    static constexpr ::std::size_t kField_ShowPartID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAD68F0u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xEAD6840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshPartIDMask_TypeDefinitionIndex = 72925u;
#pragma pack(push, 1)
class MeshPartIDMask : public ::Il2CppObject {
public:
    ::System::Boolean Part1; // 0x10
    ::System::Boolean Part2; // 0x11
    ::System::Boolean Part3; // 0x12
    ::System::Boolean Part4; // 0x13
    ::System::Boolean Part5; // 0x14
    ::System::Boolean Part6; // 0x15
    ::System::Boolean Part7; // 0x16
    ::System::Boolean Part8; // 0x17
    ::System::Int32 ShowPartID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAD68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHPARTIDMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHPARTIDMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xEAD6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHPARTIDMASK_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHPARTIDMASK_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshPartIDMask) == 0x20, "MeshPartIDMask size mismatch");
static_assert(offsetof(MeshPartIDMask, Part1) == 0x10, "MeshPartIDMask.Part1 offset mismatch");
static_assert(offsetof(MeshPartIDMask, Part2) == 0x11, "MeshPartIDMask.Part2 offset mismatch");
static_assert(offsetof(MeshPartIDMask, Part3) == 0x12, "MeshPartIDMask.Part3 offset mismatch");
static_assert(offsetof(MeshPartIDMask, Part4) == 0x13, "MeshPartIDMask.Part4 offset mismatch");
static_assert(offsetof(MeshPartIDMask, Part5) == 0x14, "MeshPartIDMask.Part5 offset mismatch");
static_assert(offsetof(MeshPartIDMask, Part6) == 0x15, "MeshPartIDMask.Part6 offset mismatch");
static_assert(offsetof(MeshPartIDMask, Part7) == 0x16, "MeshPartIDMask.Part7 offset mismatch");
static_assert(offsetof(MeshPartIDMask, Part8) == 0x17, "MeshPartIDMask.Part8 offset mismatch");
static_assert(offsetof(MeshPartIDMask, ShowPartID) == 0x18, "MeshPartIDMask.ShowPartID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
