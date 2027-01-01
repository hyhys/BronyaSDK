#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFAIGANLDBK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6B9860)

namespace offsets {
struct JFAIGANLDBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38754u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFAGGKFCIEK = 0x10u;
    static constexpr ::std::size_t kField_CJHNEONCKNE = 0x18u;
    static constexpr ::std::size_t kField_EKFDEEHCKDH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6B9860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFAIGANLDBK_TypeDefinitionIndex = 38754u;
#pragma pack(push, 1)
class JFAIGANLDBK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::FKIAHEEJGKH*>* OFAGGKFCIEK; // 0x10
    ::System::UInt32 CJHNEONCKNE; // 0x18
    ::System::Boolean EKFDEEHCKDH; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6B9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFAIGANLDBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFAIGANLDBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFAIGANLDBK) == 0x20, "JFAIGANLDBK size mismatch");
static_assert(offsetof(JFAIGANLDBK, OFAGGKFCIEK) == 0x10, "JFAIGANLDBK.OFAGGKFCIEK offset mismatch");
static_assert(offsetof(JFAIGANLDBK, CJHNEONCKNE) == 0x18, "JFAIGANLDBK.CJHNEONCKNE offset mismatch");
static_assert(offsetof(JFAIGANLDBK, EKFDEEHCKDH) == 0x1C, "JFAIGANLDBK.EKFDEEHCKDH offset mismatch");
UNITYSDK_DIAG_POP
