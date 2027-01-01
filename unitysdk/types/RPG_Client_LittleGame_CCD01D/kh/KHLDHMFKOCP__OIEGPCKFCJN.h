#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHLDHMFKOCP_OIEGPCKFCJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8D8C10)

namespace offsets {
struct KHLDHMFKOCP__OIEGPCKFCJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44709u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONDPGHNBLEP = 0x10u;
    static constexpr ::std::size_t kField_IJNCIMFGGHN = 0x18u;
    static constexpr ::std::size_t kField_NJFLJAIKBNP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8D8C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHLDHMFKOCP__OIEGPCKFCJN_TypeDefinitionIndex = 44709u;
#pragma pack(push, 1)
class KHLDHMFKOCP__OIEGPCKFCJN : public ::Il2CppObject {
public:
    ::KHLDHMFKOCP__MICGLDHCGEM* ONDPGHNBLEP; // 0x10
    ::KHLDHMFKOCP__MICGLDHCGEM* IJNCIMFGGHN; // 0x18
    ::System::UInt32 NJFLJAIKBNP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8D8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_OIEGPCKFCJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_OIEGPCKFCJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHLDHMFKOCP__OIEGPCKFCJN) == 0x28, "KHLDHMFKOCP__OIEGPCKFCJN size mismatch");
static_assert(offsetof(KHLDHMFKOCP__OIEGPCKFCJN, ONDPGHNBLEP) == 0x10, "KHLDHMFKOCP__OIEGPCKFCJN.ONDPGHNBLEP offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__OIEGPCKFCJN, IJNCIMFGGHN) == 0x18, "KHLDHMFKOCP__OIEGPCKFCJN.IJNCIMFGGHN offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__OIEGPCKFCJN, NJFLJAIKBNP) == 0x20, "KHLDHMFKOCP__OIEGPCKFCJN.NJFLJAIKBNP offset mismatch");
UNITYSDK_DIAG_POP
