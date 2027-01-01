#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define KNGIIOMPMDF_CTOR_OFFSET UNITYSDK_OFFSET(0xC4DABF0)
#define KNGIIOMPMDF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4DAC00)
#define KNGIIOMPMDF_LFJHDLLFIMP_OFFSET UNITYSDK_OFFSET(0xC4DAC50)
#define KNGIIOMPMDF_HLEELJKDCFI_OFFSET UNITYSDK_OFFSET(0xC4DAD10)

namespace offsets {
struct KNGIIOMPMDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59721u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHKDPNGAHCG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4DABF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4DAC00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LFJHDLLFIMP = 0xC4DAC50u;
    static constexpr ::std::uintptr_t kRva_HLEELJKDCFI = 0xC4DAD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNGIIOMPMDF_TypeDefinitionIndex = 59721u;
#pragma pack(push, 1)
class KNGIIOMPMDF : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::Client::MaterialSwitchBehavior* EHKDPNGAHCG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4DABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGIIOMPMDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGIIOMPMDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4DAC00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGIIOMPMDF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGIIOMPMDF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LFJHDLLFIMP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LFJHDLLFIMP { static constexpr ::std::uintptr_t rva = 0xC4DAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFJHDLLFIMP"; using Fn = Fn_LFJHDLLFIMP; };
    ::System::Void LFJHDLLFIMP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGIIOMPMDF_LFJHDLLFIMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGIIOMPMDF_LFJHDLLFIMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLEELJKDCFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLEELJKDCFI { static constexpr ::std::uintptr_t rva = 0xC4DAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLEELJKDCFI"; using Fn = Fn_HLEELJKDCFI; };
    ::System::Void HLEELJKDCFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGIIOMPMDF_HLEELJKDCFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGIIOMPMDF_HLEELJKDCFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNGIIOMPMDF) == 0x20, "KNGIIOMPMDF size mismatch");
static_assert(offsetof(KNGIIOMPMDF, EHKDPNGAHCG) == 0x18, "KNGIIOMPMDF.EHKDPNGAHCG offset mismatch");
UNITYSDK_DIAG_POP
