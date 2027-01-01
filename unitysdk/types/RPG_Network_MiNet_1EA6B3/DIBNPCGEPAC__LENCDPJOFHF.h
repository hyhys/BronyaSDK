#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIBNPCGEPAC_LENCDPJOFHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE4CEF0)
#define DIBNPCGEPAC_LENCDPJOFHF_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE53F50)
#define DIBNPCGEPAC_LENCDPJOFHF_TICK_OFFSET UNITYSDK_OFFSET(0x1FE53F60)
#define DIBNPCGEPAC_LENCDPJOFHF_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE54310)

namespace offsets {
struct DIBNPCGEPAC__LENCDPJOFHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45740u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NODDCAJHNGO = 0x10u;
    static constexpr ::std::size_t kField_HINLDHLJEOG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE4CEF0u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x1FE53F50u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1FE53F60u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0x1FE54310u;
    static constexpr int kSlot_Exit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIBNPCGEPAC__LENCDPJOFHF_TypeDefinitionIndex = 45740u;
#pragma pack(push, 1)
class DIBNPCGEPAC__LENCDPJOFHF : public ::Il2CppObject {
public:
    ::DABGOCJPFBI* NODDCAJHNGO; // 0x10
    ::DIBNPCGEPAC__MNALIAPIDIK* HINLDHLJEOG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OCOAGBCDNBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE4CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OCOAGBCDNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_LENCDPJOFHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCOAGBCDNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_LENCDPJOFHF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x1FE53F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_LENCDPJOFHF_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_LENCDPJOFHF_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::DIBNPCGEPAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1FE53F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_LENCDPJOFHF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_LENCDPJOFHF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::DIBNPCGEPAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x1FE54310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_LENCDPJOFHF_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_LENCDPJOFHF_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIBNPCGEPAC__LENCDPJOFHF) == 0x20, "DIBNPCGEPAC__LENCDPJOFHF size mismatch");
static_assert(offsetof(DIBNPCGEPAC__LENCDPJOFHF, NODDCAJHNGO) == 0x10, "DIBNPCGEPAC__LENCDPJOFHF.NODDCAJHNGO offset mismatch");
static_assert(offsetof(DIBNPCGEPAC__LENCDPJOFHF, HINLDHLJEOG) == 0x18, "DIBNPCGEPAC__LENCDPJOFHF.HINLDHLJEOG offset mismatch");
UNITYSDK_DIAG_POP
