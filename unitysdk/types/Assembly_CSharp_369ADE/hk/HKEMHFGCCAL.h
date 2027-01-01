#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKEMHFGCCAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1780E5A0)

namespace offsets {
struct HKEMHFGCCAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59226u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x10u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x18u;
    static constexpr ::std::size_t kField_MINPLHPLDHM = 0x20u;
    static constexpr ::std::size_t kField_NPHAJEKCBKF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1780E5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKEMHFGCCAL_TypeDefinitionIndex = 59226u;
#pragma pack(push, 1)
class HKEMHFGCCAL : public ::Il2CppObject {
public:
    ::FENHFCCKGGJ* MGJLINFADJK; // 0x10
    ::FBDDCJDENFP* BKIFMPHBIAK; // 0x18
    ::System::UInt64 MINPLHPLDHM; // 0x20
    ::System::UInt32 NPHAJEKCBKF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1780E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEMHFGCCAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEMHFGCCAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKEMHFGCCAL) == 0x30, "HKEMHFGCCAL size mismatch");
static_assert(offsetof(HKEMHFGCCAL, MGJLINFADJK) == 0x10, "HKEMHFGCCAL.MGJLINFADJK offset mismatch");
static_assert(offsetof(HKEMHFGCCAL, BKIFMPHBIAK) == 0x18, "HKEMHFGCCAL.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(HKEMHFGCCAL, MINPLHPLDHM) == 0x20, "HKEMHFGCCAL.MINPLHPLDHM offset mismatch");
static_assert(offsetof(HKEMHFGCCAL, NPHAJEKCBKF) == 0x28, "HKEMHFGCCAL.NPHAJEKCBKF offset mismatch");
UNITYSDK_DIAG_POP
