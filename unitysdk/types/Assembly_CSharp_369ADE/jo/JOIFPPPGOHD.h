#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOIFPPPGOHD_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BD8A0)
#define JOIFPPPGOHD_ENILNPGABHD_OFFSET UNITYSDK_OFFSET(0xC1BD910)
#define JOIFPPPGOHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1BD970)

namespace offsets {
struct JOIFPPPGOHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79020u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONANOCKIKOK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BD8A0u;
    static constexpr ::std::uintptr_t kRva_ENILNPGABHD = 0xC1BD910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1BD970u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOIFPPPGOHD_TypeDefinitionIndex = 79020u;
#pragma pack(push, 1)
class JOIFPPPGOHD : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveTickManager* ONANOCKIKOK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIFPPPGOHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIFPPPGOHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENILNPGABHD = ::System::Void (*)(void*, ::AOLGEKPKJOF*, const ::MethodInfo*);
    struct Hook_ENILNPGABHD { static constexpr ::std::uintptr_t rva = 0xC1BD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENILNPGABHD"; using Fn = Fn_ENILNPGABHD; };
    ::System::Void ENILNPGABHD(::AOLGEKPKJOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIFPPPGOHD_ENILNPGABHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOLGEKPKJOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIFPPPGOHD_ENILNPGABHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1BD970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIFPPPGOHD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIFPPPGOHD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOIFPPPGOHD) == 0x18, "JOIFPPPGOHD size mismatch");
static_assert(offsetof(JOIFPPPGOHD, ONANOCKIKOK) == 0x10, "JOIFPPPGOHD.ONANOCKIKOK offset mismatch");
UNITYSDK_DIAG_POP
