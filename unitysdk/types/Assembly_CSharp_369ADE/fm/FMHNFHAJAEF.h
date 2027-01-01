#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMHNFHAJAEF_CTOR_OFFSET UNITYSDK_OFFSET(0x172C0600)
#define FMHNFHAJAEF_ISBILLBOARDNEEDSHOW_OFFSET UNITYSDK_OFFSET(0x172C06F0)

namespace offsets {
struct FMHNFHAJAEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80324u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172C0600u;
    static constexpr ::std::uintptr_t kRva_m_IsBillBoardNeedShow = 0x172C06F0u;
    static constexpr int kSlot_m_IsBillBoardNeedShow = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMHNFHAJAEF_TypeDefinitionIndex = 80324u;
#pragma pack(push, 1)
class FMHNFHAJAEF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x20
    ::BABNOKHOBCF* EEFMDEHLLFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172C0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHNFHAJAEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHNFHAJAEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsBillBoardNeedShow = ::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_IsBillBoardNeedShow { static constexpr ::std::uintptr_t rva = 0x172C06F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_IsBillBoardNeedShow"; using Fn = Fn_m_IsBillBoardNeedShow; };
    ::System::Boolean m_IsBillBoardNeedShow(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHNFHAJAEF_ISBILLBOARDNEEDSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHNFHAJAEF_ISBILLBOARDNEEDSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_IsBillBoardNeedShow(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMHNFHAJAEF) == 0x30, "FMHNFHAJAEF size mismatch");
static_assert(offsetof(FMHNFHAJAEF, PDENFEFCAGN) == 0x20, "FMHNFHAJAEF.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FMHNFHAJAEF, EEFMDEHLLFI) == 0x28, "FMHNFHAJAEF.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
