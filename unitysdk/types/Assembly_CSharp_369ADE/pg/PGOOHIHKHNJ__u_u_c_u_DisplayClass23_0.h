#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD375310)

namespace offsets {
struct PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57286u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pMonoEffectManager = 0x10u;
    static constexpr ::std::size_t kField_isHitEffectOverride = 0x18u;
    static constexpr ::std::size_t kField_vHitDirection = 0x1Cu;
    static constexpr ::std::size_t kField_mutexTime = 0x28u;
    static constexpr ::std::size_t kField_mutexCount = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD375310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 57286u;
#pragma pack(push, 1)
class PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEffectManager* pMonoEffectManager; // 0x10
    ::System::Boolean isHitEffectOverride; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::MVector3 vHitDirection; // 0x1C
    ::System::Single mutexTime; // 0x28
    ::System::Int32 mutexCount; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD375310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOOHIHKHNJ_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0) == 0x30, "PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0, pMonoEffectManager) == 0x10, "PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0.pMonoEffectManager offset mismatch");
static_assert(offsetof(PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0, isHitEffectOverride) == 0x18, "PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0.isHitEffectOverride offset mismatch");
static_assert(offsetof(PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0, vHitDirection) == 0x1C, "PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0.vHitDirection offset mismatch");
static_assert(offsetof(PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0, mutexTime) == 0x28, "PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0.mutexTime offset mismatch");
static_assert(offsetof(PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0, mutexCount) == 0x2C, "PGOOHIHKHNJ__u_u_c_u_DisplayClass23_0.mutexCount offset mismatch");
UNITYSDK_DIAG_POP
