#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HALHKJLBIKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x176360A0)
#define HALHKJLBIKJ_LHMBJMELCOL_OFFSET UNITYSDK_OFFSET(0x176360B0)
#define HALHKJLBIKJ_DLJCIENEOGJ_OFFSET UNITYSDK_OFFSET(0x176361A0)
#define HALHKJLBIKJ_ANNPNBNKFMJ_OFFSET UNITYSDK_OFFSET(0x17636300)

namespace offsets {
struct HALHKJLBIKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79984u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OADJMMIHCCI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176360A0u;
    static constexpr ::std::uintptr_t kRva_LHMBJMELCOL = 0x176360B0u;
    static constexpr ::std::uintptr_t kRva_DLJCIENEOGJ = 0x176361A0u;
    static constexpr ::std::uintptr_t kRva_ANNPNBNKFMJ = 0x17636300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HALHKJLBIKJ_TypeDefinitionIndex = 79984u;
#pragma pack(push, 1)
class HALHKJLBIKJ : public ::Il2CppObject {
public:
    ::JBFGHNLMEDI* OADJMMIHCCI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBFGHNLMEDI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176360A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBFGHNLMEDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALHKJLBIKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBFGHNLMEDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALHKJLBIKJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHMBJMELCOL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LHMBJMELCOL { static constexpr ::std::uintptr_t rva = 0x176360B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMBJMELCOL"; using Fn = Fn_LHMBJMELCOL; };
    ::System::Boolean LHMBJMELCOL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALHKJLBIKJ_LHMBJMELCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALHKJLBIKJ_LHMBJMELCOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLJCIENEOGJ = ::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceMoveState, const ::MethodInfo*);
    struct Hook_DLJCIENEOGJ { static constexpr ::std::uintptr_t rva = 0x176361A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLJCIENEOGJ"; using Fn = Fn_DLJCIENEOGJ; };
    ::System::Boolean DLJCIENEOGJ(::RPG::GameCore::CakeRaceMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALHKJLBIKJ_DLJCIENEOGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALHKJLBIKJ_DLJCIENEOGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANNPNBNKFMJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ANNPNBNKFMJ { static constexpr ::std::uintptr_t rva = 0x17636300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANNPNBNKFMJ"; using Fn = Fn_ANNPNBNKFMJ; };
    ::System::Boolean ANNPNBNKFMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALHKJLBIKJ_ANNPNBNKFMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALHKJLBIKJ_ANNPNBNKFMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HALHKJLBIKJ) == 0x18, "HALHKJLBIKJ size mismatch");
static_assert(offsetof(HALHKJLBIKJ, OADJMMIHCCI) == 0x10, "HALHKJLBIKJ.OADJMMIHCCI offset mismatch");
UNITYSDK_DIAG_POP
