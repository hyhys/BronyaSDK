#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MOVEMENTSTOPPEDROOTMOTIONBAKEDDATA_OAKCINDCPAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xECD1920)

namespace RPG::Client {
namespace offsets {
struct MovementStoppedRootMotionBakedData__OAKCINDCPAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71970u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNNMNGCKFGI = 0x10u;
    static constexpr ::std::size_t kField_AEKAAOCLNHE = 0x14u;
    static constexpr ::std::size_t kField_MAGGNFANAGP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECD1920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovementStoppedRootMotionBakedData__OAKCINDCPAJ_TypeDefinitionIndex = 71970u;
#pragma pack(push, 1)
class MovementStoppedRootMotionBakedData__OAKCINDCPAJ : public ::Il2CppObject {
public:
    ::System::Int32 FNNMNGCKFGI; // 0x10
    ::System::Single AEKAAOCLNHE; // 0x14
    ::System::Int32 MAGGNFANAGP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECD1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVEMENTSTOPPEDROOTMOTIONBAKEDDATA_OAKCINDCPAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVEMENTSTOPPEDROOTMOTIONBAKEDDATA_OAKCINDCPAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovementStoppedRootMotionBakedData__OAKCINDCPAJ) == 0x20, "MovementStoppedRootMotionBakedData__OAKCINDCPAJ size mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData__OAKCINDCPAJ, FNNMNGCKFGI) == 0x10, "MovementStoppedRootMotionBakedData__OAKCINDCPAJ.FNNMNGCKFGI offset mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData__OAKCINDCPAJ, AEKAAOCLNHE) == 0x14, "MovementStoppedRootMotionBakedData__OAKCINDCPAJ.AEKAAOCLNHE offset mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData__OAKCINDCPAJ, MAGGNFANAGP) == 0x18, "MovementStoppedRootMotionBakedData__OAKCINDCPAJ.MAGGNFANAGP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
