#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RectInt.h"

#define COPKPNCABFO_NDFNOKBNGLP_CTOR_OFFSET UNITYSDK_OFFSET(0xF2FCE70)
#define COPKPNCABFO_NDFNOKBNGLP_PHACOHCMNOA_OFFSET UNITYSDK_OFFSET(0xF2FCE80)

namespace offsets {
struct COPKPNCABFO__NDFNOKBNGLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53933u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIJAPJBLGCI = 0x10u;
    static constexpr ::std::size_t kField_HNFBKMHFBGM = 0x18u;
    static constexpr ::std::size_t kField_ELMPBGJDPAN = 0x20u;
    static constexpr ::std::size_t kField_PMGIPBDALHN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2FCE70u;
    static constexpr ::std::uintptr_t kRva_PHACOHCMNOA = 0xF2FCE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COPKPNCABFO__NDFNOKBNGLP_TypeDefinitionIndex = 53933u;
#pragma pack(push, 1)
class COPKPNCABFO__NDFNOKBNGLP : public ::Il2CppObject {
public:
    ::COPKPNCABFO__NDFNOKBNGLP* MIJAPJBLGCI; // 0x10
    ::COPKPNCABFO__NDFNOKBNGLP* HNFBKMHFBGM; // 0x18
    ::System::Boolean ELMPBGJDPAN; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::RectInt PMGIPBDALHN; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::RectInt, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2FCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::RectInt a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPKPNCABFO_NDFNOKBNGLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectInt, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPKPNCABFO_NDFNOKBNGLP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHACOHCMNOA = ::COPKPNCABFO__NDFNOKBNGLP* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PHACOHCMNOA { static constexpr ::std::uintptr_t rva = 0xF2FCE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHACOHCMNOA"; using Fn = Fn_PHACOHCMNOA; };
    ::COPKPNCABFO__NDFNOKBNGLP* PHACOHCMNOA(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPKPNCABFO_NDFNOKBNGLP_PHACOHCMNOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COPKPNCABFO__NDFNOKBNGLP* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPKPNCABFO_NDFNOKBNGLP_PHACOHCMNOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COPKPNCABFO__NDFNOKBNGLP) == 0x38, "COPKPNCABFO__NDFNOKBNGLP size mismatch");
static_assert(offsetof(COPKPNCABFO__NDFNOKBNGLP, MIJAPJBLGCI) == 0x10, "COPKPNCABFO__NDFNOKBNGLP.MIJAPJBLGCI offset mismatch");
static_assert(offsetof(COPKPNCABFO__NDFNOKBNGLP, HNFBKMHFBGM) == 0x18, "COPKPNCABFO__NDFNOKBNGLP.HNFBKMHFBGM offset mismatch");
static_assert(offsetof(COPKPNCABFO__NDFNOKBNGLP, ELMPBGJDPAN) == 0x20, "COPKPNCABFO__NDFNOKBNGLP.ELMPBGJDPAN offset mismatch");
static_assert(offsetof(COPKPNCABFO__NDFNOKBNGLP, PMGIPBDALHN) == 0x24, "COPKPNCABFO__NDFNOKBNGLP.PMGIPBDALHN offset mismatch");
UNITYSDK_DIAG_POP
