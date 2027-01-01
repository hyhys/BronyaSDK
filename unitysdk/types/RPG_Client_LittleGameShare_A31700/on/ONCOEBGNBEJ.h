#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ho/HOCBJOJNLLC.h"

#define ONCOEBGNBEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E79E110)
#define ONCOEBGNBEJ_FCKDPOPNLIB_OFFSET UNITYSDK_OFFSET(0x1E79E170)
#define ONCOEBGNBEJ_CGOAKGMEJLF_OFFSET UNITYSDK_OFFSET(0x1E79E320)
#define ONCOEBGNBEJ_PJGPHHLECBL_OFFSET UNITYSDK_OFFSET(0x1E79EDC0)
#define ONCOEBGNBEJ_TICK_OFFSET UNITYSDK_OFFSET(0x1E79F150)

namespace offsets {
struct ONCOEBGNBEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38942u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHLBFGJGDCD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E79E110u;
    static constexpr ::std::uintptr_t kRva_FCKDPOPNLIB = 0x1E79E170u;
    static constexpr int kSlot_FCKDPOPNLIB = 7;
    static constexpr ::std::uintptr_t kRva_CGOAKGMEJLF = 0x1E79E320u;
    static constexpr ::std::uintptr_t kRva_PJGPHHLECBL = 0x1E79EDC0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1E79F150u;
    static constexpr int kSlot_Tick = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONCOEBGNBEJ_TypeDefinitionIndex = 38942u;
#pragma pack(push, 1)
class ONCOEBGNBEJ : public ::HOCBJOJNLLC {
public:
    using u_u_c = ::ONCOEBGNBEJ__u_u_c;
    ::Il2CppList<::KJBIFIJCBCJ*>* AHLBFGJGDCD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E79E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCOEBGNBEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCOEBGNBEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCKDPOPNLIB = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_FCKDPOPNLIB { static constexpr ::std::uintptr_t rva = 0x1E79E170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FCKDPOPNLIB"; using Fn = Fn_FCKDPOPNLIB; };
    ::System::Void FCKDPOPNLIB(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCOEBGNBEJ_FCKDPOPNLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCOEBGNBEJ_FCKDPOPNLIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FCKDPOPNLIB(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CGOAKGMEJLF = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_CGOAKGMEJLF { static constexpr ::std::uintptr_t rva = 0x1E79E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGOAKGMEJLF"; using Fn = Fn_CGOAKGMEJLF; };
    ::System::Void CGOAKGMEJLF(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCOEBGNBEJ_CGOAKGMEJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCOEBGNBEJ_CGOAKGMEJLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJGPHHLECBL = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_PJGPHHLECBL { static constexpr ::std::uintptr_t rva = 0x1E79EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJGPHHLECBL"; using Fn = Fn_PJGPHHLECBL; };
    ::System::Void PJGPHHLECBL(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCOEBGNBEJ_PJGPHHLECBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCOEBGNBEJ_PJGPHHLECBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1E79F150u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCOEBGNBEJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCOEBGNBEJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONCOEBGNBEJ) == 0x30, "ONCOEBGNBEJ size mismatch");
static_assert(offsetof(ONCOEBGNBEJ, AHLBFGJGDCD) == 0x28, "ONCOEBGNBEJ.AHLBFGJGDCD offset mismatch");
UNITYSDK_DIAG_POP
