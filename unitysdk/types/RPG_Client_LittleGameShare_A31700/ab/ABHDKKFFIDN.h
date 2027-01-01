#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ho/HOCBJOJNLLC.h"

#define ABHDKKFFIDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5451F0)
#define ABHDKKFFIDN_FCKDPOPNLIB_OFFSET UNITYSDK_OFFSET(0x1E545200)
#define ABHDKKFFIDN_TICK_OFFSET UNITYSDK_OFFSET(0x1E545340)

namespace offsets {
struct ABHDKKFFIDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38933u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5451F0u;
    static constexpr ::std::uintptr_t kRva_FCKDPOPNLIB = 0x1E545200u;
    static constexpr int kSlot_FCKDPOPNLIB = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1E545340u;
    static constexpr int kSlot_Tick = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABHDKKFFIDN_TypeDefinitionIndex = 38933u;
#pragma pack(push, 1)
class ABHDKKFFIDN : public ::HOCBJOJNLLC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5451F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABHDKKFFIDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABHDKKFFIDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCKDPOPNLIB = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_FCKDPOPNLIB { static constexpr ::std::uintptr_t rva = 0x1E545200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FCKDPOPNLIB"; using Fn = Fn_FCKDPOPNLIB; };
    ::System::Void FCKDPOPNLIB(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABHDKKFFIDN_FCKDPOPNLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABHDKKFFIDN_FCKDPOPNLIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FCKDPOPNLIB(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1E545340u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABHDKKFFIDN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABHDKKFFIDN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABHDKKFFIDN) == 0x28, "ABHDKKFFIDN size mismatch");
UNITYSDK_DIAG_POP
