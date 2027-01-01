#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOHPGLGDBBG_CTOR_OFFSET UNITYSDK_OFFSET(0xD089E90)

namespace offsets {
struct OOHPGLGDBBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59408u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x10u;
    static constexpr ::std::size_t kField_HMBJNEIEIJK = 0x14u;
    static constexpr ::std::size_t kField_BNPNLEADONP = 0x18u;
    static constexpr ::std::size_t kField_DNPKFCEKLHJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD089E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOHPGLGDBBG_TypeDefinitionIndex = 59408u;
#pragma pack(push, 1)
class OOHPGLGDBBG : public ::Il2CppObject {
public:
    ::System::Single HBAMPJPOOLM; // 0x10
    ::System::Single HMBJNEIEIJK; // 0x14
    ::System::Single BNPNLEADONP; // 0x18
    ::System::Single DNPKFCEKLHJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD089E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHPGLGDBBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHPGLGDBBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOHPGLGDBBG) == 0x20, "OOHPGLGDBBG size mismatch");
static_assert(offsetof(OOHPGLGDBBG, HBAMPJPOOLM) == 0x10, "OOHPGLGDBBG.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(OOHPGLGDBBG, HMBJNEIEIJK) == 0x14, "OOHPGLGDBBG.HMBJNEIEIJK offset mismatch");
static_assert(offsetof(OOHPGLGDBBG, BNPNLEADONP) == 0x18, "OOHPGLGDBBG.BNPNLEADONP offset mismatch");
static_assert(offsetof(OOHPGLGDBBG, DNPKFCEKLHJ) == 0x1C, "OOHPGLGDBBG.DNPKFCEKLHJ offset mismatch");
UNITYSDK_DIAG_POP
