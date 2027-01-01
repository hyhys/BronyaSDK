#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAFCMNPMFGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E611C70)

namespace offsets {
struct HAFCMNPMFGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37855u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLNGFDPINDB = 0x10u;
    static constexpr ::std::size_t kField_JEHGANPGOGO = 0x18u;
    static constexpr ::std::size_t kField_NMKMMAIGELD = 0x20u;
    static constexpr ::std::size_t kField_JDGGFABIPDF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E611C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAFCMNPMFGO_TypeDefinitionIndex = 37855u;
#pragma pack(push, 1)
class HAFCMNPMFGO : public ::Il2CppObject {
public:
    ::OEGDBPLMIAE* CLNGFDPINDB; // 0x10
    ::EIDNNMMCGKK* JEHGANPGOGO; // 0x18
    ::EEKIILDAMOL* NMKMMAIGELD; // 0x20
    ::System::UInt32 JDGGFABIPDF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E611C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFCMNPMFGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFCMNPMFGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAFCMNPMFGO) == 0x30, "HAFCMNPMFGO size mismatch");
static_assert(offsetof(HAFCMNPMFGO, CLNGFDPINDB) == 0x10, "HAFCMNPMFGO.CLNGFDPINDB offset mismatch");
static_assert(offsetof(HAFCMNPMFGO, JEHGANPGOGO) == 0x18, "HAFCMNPMFGO.JEHGANPGOGO offset mismatch");
static_assert(offsetof(HAFCMNPMFGO, NMKMMAIGELD) == 0x20, "HAFCMNPMFGO.NMKMMAIGELD offset mismatch");
static_assert(offsetof(HAFCMNPMFGO, JDGGFABIPDF) == 0x28, "HAFCMNPMFGO.JDGGFABIPDF offset mismatch");
UNITYSDK_DIAG_POP
