#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGIAIHBMEMI_CTOR_OFFSET UNITYSDK_OFFSET(0x1775DDC0)
#define HGIAIHBMEMI_ISBILLBOARDNEEDSHOW_OFFSET UNITYSDK_OFFSET(0x1775DE90)

namespace offsets {
struct HGIAIHBMEMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80492u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1775DDC0u;
    static constexpr ::std::uintptr_t kRva_m_IsBillBoardNeedShow = 0x1775DE90u;
    static constexpr int kSlot_m_IsBillBoardNeedShow = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGIAIHBMEMI_TypeDefinitionIndex = 80492u;
#pragma pack(push, 1)
class HGIAIHBMEMI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x20
    ::EFODGECFLLC* EEFMDEHLLFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1775DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIAIHBMEMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIAIHBMEMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsBillBoardNeedShow = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_IsBillBoardNeedShow { static constexpr ::std::uintptr_t rva = 0x1775DE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_IsBillBoardNeedShow"; using Fn = Fn_m_IsBillBoardNeedShow; };
    ::System::Boolean m_IsBillBoardNeedShow(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIAIHBMEMI_ISBILLBOARDNEEDSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIAIHBMEMI_ISBILLBOARDNEEDSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_IsBillBoardNeedShow(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGIAIHBMEMI) == 0x30, "HGIAIHBMEMI size mismatch");
static_assert(offsetof(HGIAIHBMEMI, PDENFEFCAGN) == 0x20, "HGIAIHBMEMI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HGIAIHBMEMI, EEFMDEHLLFI) == 0x28, "HGIAIHBMEMI.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
