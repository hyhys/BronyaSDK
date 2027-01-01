#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMEMBERTRANSFORMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE503900)

namespace RPG::Client {
namespace offsets {
struct GridFightMemberTransformInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67593u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Transform = 0x10u;
    static constexpr ::std::size_t kField_IsPerspective = 0x18u;
    static constexpr ::std::size_t kField_UID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE503900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMemberTransformInfo_TypeDefinitionIndex = 67593u;
#pragma pack(push, 1)
class GridFightMemberTransformInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* Transform; // 0x10
    ::System::Boolean IsPerspective; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 UID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE503900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERTRANSFORMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERTRANSFORMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMemberTransformInfo) == 0x20, "GridFightMemberTransformInfo size mismatch");
static_assert(offsetof(GridFightMemberTransformInfo, Transform) == 0x10, "GridFightMemberTransformInfo.Transform offset mismatch");
static_assert(offsetof(GridFightMemberTransformInfo, IsPerspective) == 0x18, "GridFightMemberTransformInfo.IsPerspective offset mismatch");
static_assert(offsetof(GridFightMemberTransformInfo, UID) == 0x1C, "GridFightMemberTransformInfo.UID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
