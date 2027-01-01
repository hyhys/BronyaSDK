#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define MNGNKCEOKIF_IHOPHLIGAPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE22C60)

namespace offsets {
struct MNGNKCEOKIF__IHOPHLIGAPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6281u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x10u;
    static constexpr ::std::size_t kField_DEJPMFANBNK = 0x18u;
    static constexpr ::std::size_t kField_EIHHMIHLGLE = 0x20u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x24u;
    static constexpr ::std::size_t kField_EODLMJJCHJP = 0x2Cu;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x30u;
    static constexpr ::std::size_t kField_MFIOOONDGJF = 0x38u;
    static constexpr ::std::size_t kField_GNOKDJHJJAB = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE22C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNGNKCEOKIF__IHOPHLIGAPP_TypeDefinitionIndex = 6281u;
#pragma pack(push, 1)
class MNGNKCEOKIF__IHOPHLIGAPP : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::MVector2>* LJDHGFECMHJ; // 0x10
    ::Il2CppArray<::System::Int32>* DEJPMFANBNK; // 0x18
    ::System::Int32 EIHHMIHLGLE; // 0x20
    ::RPG::MVector2 NKAACMGNNPK; // 0x24
    ::System::Single EODLMJJCHJP; // 0x2C
    ::RPG::MVector2 EFNAJMADAHM; // 0x30
    ::System::Boolean MFIOOONDGJF; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::MVector2 GNOKDJHJJAB; // 0x3C
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE22C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGNKCEOKIF_IHOPHLIGAPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGNKCEOKIF_IHOPHLIGAPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNGNKCEOKIF__IHOPHLIGAPP) == 0x48, "MNGNKCEOKIF__IHOPHLIGAPP size mismatch");
static_assert(offsetof(MNGNKCEOKIF__IHOPHLIGAPP, LJDHGFECMHJ) == 0x10, "MNGNKCEOKIF__IHOPHLIGAPP.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(MNGNKCEOKIF__IHOPHLIGAPP, DEJPMFANBNK) == 0x18, "MNGNKCEOKIF__IHOPHLIGAPP.DEJPMFANBNK offset mismatch");
static_assert(offsetof(MNGNKCEOKIF__IHOPHLIGAPP, EIHHMIHLGLE) == 0x20, "MNGNKCEOKIF__IHOPHLIGAPP.EIHHMIHLGLE offset mismatch");
static_assert(offsetof(MNGNKCEOKIF__IHOPHLIGAPP, NKAACMGNNPK) == 0x24, "MNGNKCEOKIF__IHOPHLIGAPP.NKAACMGNNPK offset mismatch");
static_assert(offsetof(MNGNKCEOKIF__IHOPHLIGAPP, EODLMJJCHJP) == 0x2C, "MNGNKCEOKIF__IHOPHLIGAPP.EODLMJJCHJP offset mismatch");
static_assert(offsetof(MNGNKCEOKIF__IHOPHLIGAPP, EFNAJMADAHM) == 0x30, "MNGNKCEOKIF__IHOPHLIGAPP.EFNAJMADAHM offset mismatch");
static_assert(offsetof(MNGNKCEOKIF__IHOPHLIGAPP, MFIOOONDGJF) == 0x38, "MNGNKCEOKIF__IHOPHLIGAPP.MFIOOONDGJF offset mismatch");
static_assert(offsetof(MNGNKCEOKIF__IHOPHLIGAPP, GNOKDJHJJAB) == 0x3C, "MNGNKCEOKIF__IHOPHLIGAPP.GNOKDJHJJAB offset mismatch");
UNITYSDK_DIAG_POP
