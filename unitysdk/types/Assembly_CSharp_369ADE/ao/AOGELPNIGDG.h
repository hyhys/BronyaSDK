#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOGELPNIGDG_CTOR_OFFSET UNITYSDK_OFFSET(0x3077230)
#define AOGELPNIGDG_EEBFMFBOIHN_OFFSET UNITYSDK_OFFSET(0x17392030)
#define AOGELPNIGDG_NCGPGGFFFBN_OFFSET UNITYSDK_OFFSET(0x173920A0)

namespace offsets {
struct AOGELPNIGDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81467u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAGKOAEOLKA = 0x0u;
    static constexpr ::std::size_t kField_JLFFDKIBBGP = 0x4u;
    static constexpr ::std::size_t kField_ICFDOHLFODF = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3077230u;
    static constexpr ::std::uintptr_t kRva_EEBFMFBOIHN = 0x17392030u;
    static constexpr ::std::uintptr_t kRva_NCGPGGFFFBN = 0x173920A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOGELPNIGDG_TypeDefinitionIndex = 81467u;
#pragma pack(push, 1)
struct AOGELPNIGDG {
    ::System::Boolean PAGKOAEOLKA; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 JLFFDKIBBGP; // 0x4
    ::System::Boolean ICFDOHLFODF; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3077230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGELPNIGDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGELPNIGDG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EEBFMFBOIHN = ::AOGELPNIGDG (*)(const ::MethodInfo*);
    struct Hook_EEBFMFBOIHN { static constexpr ::std::uintptr_t rva = 0x17392030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEBFMFBOIHN"; using Fn = Fn_EEBFMFBOIHN; };
    static ::AOGELPNIGDG EEBFMFBOIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGELPNIGDG_EEBFMFBOIHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AOGELPNIGDG (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGELPNIGDG_EEBFMFBOIHN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NCGPGGFFFBN = ::AOGELPNIGDG (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NCGPGGFFFBN { static constexpr ::std::uintptr_t rva = 0x173920A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCGPGGFFFBN"; using Fn = Fn_NCGPGGFFFBN; };
    static ::AOGELPNIGDG NCGPGGFFFBN(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGELPNIGDG_NCGPGGFFFBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AOGELPNIGDG (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGELPNIGDG_NCGPGGFFFBN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOGELPNIGDG) == 0xC, "AOGELPNIGDG size mismatch");
static_assert(offsetof(AOGELPNIGDG, PAGKOAEOLKA) == 0x0, "AOGELPNIGDG.PAGKOAEOLKA offset mismatch");
static_assert(offsetof(AOGELPNIGDG, JLFFDKIBBGP) == 0x4, "AOGELPNIGDG.JLFFDKIBBGP offset mismatch");
static_assert(offsetof(AOGELPNIGDG, ICFDOHLFODF) == 0x8, "AOGELPNIGDG.ICFDOHLFODF offset mismatch");
UNITYSDK_DIAG_POP
