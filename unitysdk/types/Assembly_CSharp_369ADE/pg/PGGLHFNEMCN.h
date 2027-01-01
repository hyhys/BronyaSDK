#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define PGGLHFNEMCN_CTOR_OFFSET UNITYSDK_OFFSET(0xD356480)
#define PGGLHFNEMCN_KMNHKPOABLF_OFFSET UNITYSDK_OFFSET(0xD356390)

namespace offsets {
struct PGGLHFNEMCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71439u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLNKEFHLILL = 0x10u;
    static constexpr ::std::size_t kField_IIDICHNBHGI = 0x18u;
    static constexpr ::std::size_t kField_GBELCIENEBE = 0x1Cu;
    static constexpr ::std::size_t kField_JKFNNOAMDIM = 0x20u;
    static constexpr ::std::size_t kField_LMEFBDLNLOG = 0x28u;
    static constexpr ::std::size_t kField_ADHKECBDCPC = 0x30u;
    static constexpr ::std::size_t kField_JLHCFHJOBEI = 0x34u;
    static constexpr ::std::size_t kField_HKIGCKAEJOH = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD356480u;
    static constexpr ::std::uintptr_t kRva_KMNHKPOABLF = 0xD356390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGGLHFNEMCN_TypeDefinitionIndex = 71439u;
#pragma pack(push, 1)
class PGGLHFNEMCN : public ::Il2CppObject {
public:
    ::JIAJFGCHLJE* MLNKEFHLILL; // 0x10
    ::System::Int32 IIDICHNBHGI; // 0x18
    ::System::Single GBELCIENEBE; // 0x1C
    ::UnityEngine::Vector2Int JKFNNOAMDIM; // 0x20
    ::UnityEngine::Vector2 LMEFBDLNLOG; // 0x28
    ::System::Boolean ADHKECBDCPC; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector2 JLHCFHJOBEI; // 0x34
    ::UnityEngine::Vector2Int HKIGCKAEJOH; // 0x3C
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD356480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGLHFNEMCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGLHFNEMCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMNHKPOABLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMNHKPOABLF { static constexpr ::std::uintptr_t rva = 0xD356390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNHKPOABLF"; using Fn = Fn_KMNHKPOABLF; };
    ::System::Void KMNHKPOABLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGLHFNEMCN_KMNHKPOABLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGLHFNEMCN_KMNHKPOABLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGGLHFNEMCN) == 0x48, "PGGLHFNEMCN size mismatch");
static_assert(offsetof(PGGLHFNEMCN, MLNKEFHLILL) == 0x10, "PGGLHFNEMCN.MLNKEFHLILL offset mismatch");
static_assert(offsetof(PGGLHFNEMCN, IIDICHNBHGI) == 0x18, "PGGLHFNEMCN.IIDICHNBHGI offset mismatch");
static_assert(offsetof(PGGLHFNEMCN, GBELCIENEBE) == 0x1C, "PGGLHFNEMCN.GBELCIENEBE offset mismatch");
static_assert(offsetof(PGGLHFNEMCN, JKFNNOAMDIM) == 0x20, "PGGLHFNEMCN.JKFNNOAMDIM offset mismatch");
static_assert(offsetof(PGGLHFNEMCN, LMEFBDLNLOG) == 0x28, "PGGLHFNEMCN.LMEFBDLNLOG offset mismatch");
static_assert(offsetof(PGGLHFNEMCN, ADHKECBDCPC) == 0x30, "PGGLHFNEMCN.ADHKECBDCPC offset mismatch");
static_assert(offsetof(PGGLHFNEMCN, JLHCFHJOBEI) == 0x34, "PGGLHFNEMCN.JLHCFHJOBEI offset mismatch");
static_assert(offsetof(PGGLHFNEMCN, HKIGCKAEJOH) == 0x3C, "PGGLHFNEMCN.HKIGCKAEJOH offset mismatch");
UNITYSDK_DIAG_POP
