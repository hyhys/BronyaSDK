#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKNOAOJPALD_CTOR_OFFSET UNITYSDK_OFFSET(0xC9EDDD0)

namespace offsets {
struct MKNOAOJPALD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64715u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGKFAHEENCC = 0x10u;
    static constexpr ::std::size_t kField_KJCFCOMEBMD = 0x18u;
    static constexpr ::std::size_t kField_KHOPAMJJINE = 0x20u;
    static constexpr ::std::size_t kField_LDDBFJDDNJO = 0x34u;
    static constexpr ::std::size_t kField_IHGHNPCIJKO = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9EDDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKNOAOJPALD_TypeDefinitionIndex = 64715u;
#pragma pack(push, 1)
class MKNOAOJPALD : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelGraphValueSource* DGKFAHEENCC; // 0x10
    ::Il2CppList<::JIFJCBNMOHA*>* KJCFCOMEBMD; // 0x18
    ::std::uint8_t KHOPAMJJINE[0x14]; // 0x20 (opaque: System.Nullable<UnityEngine.Quaternion>)
    ::std::uint8_t LDDBFJDDNJO[0x10]; // 0x34 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::std::uint8_t IHGHNPCIJKO[0x8]; // 0x44 (opaque: System.Nullable<RPG.GameCore.PropState>)
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9EDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNOAOJPALD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNOAOJPALD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKNOAOJPALD) == 0x50, "MKNOAOJPALD size mismatch");
static_assert(offsetof(MKNOAOJPALD, DGKFAHEENCC) == 0x10, "MKNOAOJPALD.DGKFAHEENCC offset mismatch");
static_assert(offsetof(MKNOAOJPALD, KJCFCOMEBMD) == 0x18, "MKNOAOJPALD.KJCFCOMEBMD offset mismatch");
static_assert(offsetof(MKNOAOJPALD, KHOPAMJJINE) == 0x20, "MKNOAOJPALD.KHOPAMJJINE offset mismatch");
static_assert(offsetof(MKNOAOJPALD, LDDBFJDDNJO) == 0x34, "MKNOAOJPALD.LDDBFJDDNJO offset mismatch");
static_assert(offsetof(MKNOAOJPALD, IHGHNPCIJKO) == 0x44, "MKNOAOJPALD.IHGHNPCIJKO offset mismatch");
UNITYSDK_DIAG_POP
