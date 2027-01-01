#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ho/HOCBJOJNLLC.h"

#define EOHIFJBNPLM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5CBA00)
#define EOHIFJBNPLM_FCKDPOPNLIB_OFFSET UNITYSDK_OFFSET(0x1E5CBA10)
#define EOHIFJBNPLM_EHIEIKKCEHJ_OFFSET UNITYSDK_OFFSET(0x1E5CBCA0)
#define EOHIFJBNPLM_TICK_OFFSET UNITYSDK_OFFSET(0x1E5CC180)
#define EOHIFJBNPLM_IBJBGBFELJD_OFFSET UNITYSDK_OFFSET(0x1E5CC390)
#define EOHIFJBNPLM_IGMCAEEKIMA_OFFSET UNITYSDK_OFFSET(0x1E5CC3F0)
#define EOHIFJBNPLM_PDLDBMAAGFA_OFFSET UNITYSDK_OFFSET(0x1E5CC450)
#define EOHIFJBNPLM_OKBCEOELLCE_OFFSET UNITYSDK_OFFSET(0x1E5CC500)

namespace offsets {
struct EOHIFJBNPLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38939u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGKJOBJOLIH = 0x28u;
    static constexpr ::std::size_t kField_EONJGNKIIJI = 0x2Cu;
    static constexpr ::std::size_t kField_APDBEMLKDEG = 0x30u;
    static constexpr ::std::size_t kField_GCCGFAMEJEP = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5CBA00u;
    static constexpr ::std::uintptr_t kRva_FCKDPOPNLIB = 0x1E5CBA10u;
    static constexpr int kSlot_FCKDPOPNLIB = 7;
    static constexpr ::std::uintptr_t kRva_EHIEIKKCEHJ = 0x1E5CBCA0u;
    static constexpr int kSlot_EHIEIKKCEHJ = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1E5CC180u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_IBJBGBFELJD = 0x1E5CC390u;
    static constexpr ::std::uintptr_t kRva_IGMCAEEKIMA = 0x1E5CC3F0u;
    static constexpr ::std::uintptr_t kRva_PDLDBMAAGFA = 0x1E5CC450u;
    static constexpr ::std::uintptr_t kRva_OKBCEOELLCE = 0x1E5CC500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOHIFJBNPLM_TypeDefinitionIndex = 38939u;
#pragma pack(push, 1)
class EOHIFJBNPLM : public ::HOCBJOJNLLC {
public:
    ::System::Boolean EGKJOBJOLIH; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 EONJGNKIIJI; // 0x2C
    ::System::UInt32 APDBEMLKDEG; // 0x30
    ::System::UInt32 GCCGFAMEJEP; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5CBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHIFJBNPLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHIFJBNPLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCKDPOPNLIB = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_FCKDPOPNLIB { static constexpr ::std::uintptr_t rva = 0x1E5CBA10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FCKDPOPNLIB"; using Fn = Fn_FCKDPOPNLIB; };
    ::System::Void FCKDPOPNLIB(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHIFJBNPLM_FCKDPOPNLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHIFJBNPLM_FCKDPOPNLIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FCKDPOPNLIB(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_EHIEIKKCEHJ = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_EHIEIKKCEHJ { static constexpr ::std::uintptr_t rva = 0x1E5CBCA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EHIEIKKCEHJ"; using Fn = Fn_EHIEIKKCEHJ; };
    ::System::Void EHIEIKKCEHJ(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHIFJBNPLM_EHIEIKKCEHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHIFJBNPLM_EHIEIKKCEHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EHIEIKKCEHJ(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1E5CC180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHIFJBNPLM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHIFJBNPLM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IBJBGBFELJD = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_IBJBGBFELJD { static constexpr ::std::uintptr_t rva = 0x1E5CC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBJBGBFELJD"; using Fn = Fn_IBJBGBFELJD; };
    ::System::Boolean IBJBGBFELJD(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHIFJBNPLM_IBJBGBFELJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHIFJBNPLM_IBJBGBFELJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGMCAEEKIMA = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_IGMCAEEKIMA { static constexpr ::std::uintptr_t rva = 0x1E5CC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMCAEEKIMA"; using Fn = Fn_IGMCAEEKIMA; };
    ::System::Boolean IGMCAEEKIMA(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHIFJBNPLM_IGMCAEEKIMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHIFJBNPLM_IGMCAEEKIMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDLDBMAAGFA = ::System::Boolean (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_PDLDBMAAGFA { static constexpr ::std::uintptr_t rva = 0x1E5CC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDLDBMAAGFA"; using Fn = Fn_PDLDBMAAGFA; };
    ::System::Boolean PDLDBMAAGFA(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHIFJBNPLM_PDLDBMAAGFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHIFJBNPLM_PDLDBMAAGFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKBCEOELLCE = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_OKBCEOELLCE { static constexpr ::std::uintptr_t rva = 0x1E5CC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKBCEOELLCE"; using Fn = Fn_OKBCEOELLCE; };
    ::System::Void OKBCEOELLCE(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHIFJBNPLM_OKBCEOELLCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHIFJBNPLM_OKBCEOELLCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOHIFJBNPLM) == 0x38, "EOHIFJBNPLM size mismatch");
static_assert(offsetof(EOHIFJBNPLM, EGKJOBJOLIH) == 0x28, "EOHIFJBNPLM.EGKJOBJOLIH offset mismatch");
static_assert(offsetof(EOHIFJBNPLM, EONJGNKIIJI) == 0x2C, "EOHIFJBNPLM.EONJGNKIIJI offset mismatch");
static_assert(offsetof(EOHIFJBNPLM, APDBEMLKDEG) == 0x30, "EOHIFJBNPLM.APDBEMLKDEG offset mismatch");
static_assert(offsetof(EOHIFJBNPLM, GCCGFAMEJEP) == 0x34, "EOHIFJBNPLM.GCCGFAMEJEP offset mismatch");
UNITYSDK_DIAG_POP
