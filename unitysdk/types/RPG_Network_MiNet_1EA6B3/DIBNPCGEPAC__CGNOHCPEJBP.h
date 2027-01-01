#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIBNPCGEPAC_CGNOHCPEJBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE4CDC0)
#define DIBNPCGEPAC_CGNOHCPEJBP_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE52480)
#define DIBNPCGEPAC_CGNOHCPEJBP_TICK_OFFSET UNITYSDK_OFFSET(0x1FE524A0)
#define DIBNPCGEPAC_CGNOHCPEJBP_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE524B0)

namespace offsets {
struct DIBNPCGEPAC__CGNOHCPEJBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45746u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE4CDC0u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x1FE52480u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1FE524A0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0x1FE524B0u;
    static constexpr int kSlot_Exit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIBNPCGEPAC__CGNOHCPEJBP_TypeDefinitionIndex = 45746u;
#pragma pack(push, 1)
class DIBNPCGEPAC__CGNOHCPEJBP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE4CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_CGNOHCPEJBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_CGNOHCPEJBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x1FE52480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_CGNOHCPEJBP_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_CGNOHCPEJBP_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::DIBNPCGEPAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1FE524A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_CGNOHCPEJBP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_CGNOHCPEJBP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::DIBNPCGEPAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x1FE524B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_CGNOHCPEJBP_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_CGNOHCPEJBP_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIBNPCGEPAC__CGNOHCPEJBP) == 0x10, "DIBNPCGEPAC__CGNOHCPEJBP size mismatch");
UNITYSDK_DIAG_POP
