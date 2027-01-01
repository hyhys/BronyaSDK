#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define GDBCOMIAEDD_CTOR_OFFSET UNITYSDK_OFFSET(0x17413130)
#define GDBCOMIAEDD_PBFDGGKNDCN_OFFSET UNITYSDK_OFFSET(0x174130E0)

namespace offsets {
struct GDBCOMIAEDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82217u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFFNICJHFPC = 0x10u;
    static constexpr ::std::size_t kField_IGDPLGAGAHF = 0x14u;
    static constexpr ::std::size_t kField_CONJAMJKHBI = 0x1Cu;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17413130u;
    static constexpr ::std::uintptr_t kRva_PBFDGGKNDCN = 0x174130E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDBCOMIAEDD_TypeDefinitionIndex = 82217u;
#pragma pack(push, 1)
class GDBCOMIAEDD : public ::Il2CppObject {
public:
    ::System::Int32 HFFNICJHFPC; // 0x10
    ::UnityEngine::Vector2 IGDPLGAGAHF; // 0x14
    ::System::Single CONJAMJKHBI; // 0x1C
    ::System::Single JBCFPAEELBL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17413130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBCOMIAEDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBCOMIAEDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBFDGGKNDCN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PBFDGGKNDCN { static constexpr ::std::uintptr_t rva = 0x174130E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFDGGKNDCN"; using Fn = Fn_PBFDGGKNDCN; };
    ::System::Single PBFDGGKNDCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBCOMIAEDD_PBFDGGKNDCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBCOMIAEDD_PBFDGGKNDCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDBCOMIAEDD) == 0x28, "GDBCOMIAEDD size mismatch");
static_assert(offsetof(GDBCOMIAEDD, HFFNICJHFPC) == 0x10, "GDBCOMIAEDD.HFFNICJHFPC offset mismatch");
static_assert(offsetof(GDBCOMIAEDD, IGDPLGAGAHF) == 0x14, "GDBCOMIAEDD.IGDPLGAGAHF offset mismatch");
static_assert(offsetof(GDBCOMIAEDD, CONJAMJKHBI) == 0x1C, "GDBCOMIAEDD.CONJAMJKHBI offset mismatch");
static_assert(offsetof(GDBCOMIAEDD, JBCFPAEELBL) == 0x20, "GDBCOMIAEDD.JBCFPAEELBL offset mismatch");
UNITYSDK_DIAG_POP
