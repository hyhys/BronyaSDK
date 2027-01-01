#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define JMAEIEGICHJ_PNCOCDLPKNB_CTOR_OFFSET UNITYSDK_OFFSET(0xC174E00)

namespace offsets {
struct JMAEIEGICHJ__PNCOCDLPKNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54044u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIFLMINONGM = 0x10u;
    static constexpr ::std::size_t kField_PPHOOFAIBPC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC174E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMAEIEGICHJ__PNCOCDLPKNB_TypeDefinitionIndex = 54044u;
#pragma pack(push, 1)
class JMAEIEGICHJ__PNCOCDLPKNB : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector3Int>* JIFLMINONGM; // 0x10
    ::UnityEngine::Vector3Int PPHOOFAIBPC; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC174E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_PNCOCDLPKNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_PNCOCDLPKNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMAEIEGICHJ__PNCOCDLPKNB) == 0x28, "JMAEIEGICHJ__PNCOCDLPKNB size mismatch");
static_assert(offsetof(JMAEIEGICHJ__PNCOCDLPKNB, JIFLMINONGM) == 0x10, "JMAEIEGICHJ__PNCOCDLPKNB.JIFLMINONGM offset mismatch");
static_assert(offsetof(JMAEIEGICHJ__PNCOCDLPKNB, PPHOOFAIBPC) == 0x18, "JMAEIEGICHJ__PNCOCDLPKNB.PPHOOFAIBPC offset mismatch");
UNITYSDK_DIAG_POP
