#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFOAEOIAFNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC944F70)
#define MFOAEOIAFNA_HMOONNAFBJK_OFFSET UNITYSDK_OFFSET(0xC945000)
#define MFOAEOIAFNA_DLFDEMDCBAH_OFFSET UNITYSDK_OFFSET(0xC945080)
#define MFOAEOIAFNA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC945140)
#define MFOAEOIAFNA_IIOIMDJJEDG_OFFSET UNITYSDK_OFFSET(0xC945190)

namespace offsets {
struct MFOAEOIAFNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79030u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOAPMDFLPL = 0x10u;
    static constexpr ::std::size_t kField_AFLGDFPEMNP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC944F70u;
    static constexpr ::std::uintptr_t kRva_HMOONNAFBJK = 0xC945000u;
    static constexpr ::std::uintptr_t kRva_DLFDEMDCBAH = 0xC945080u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC945140u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_IIOIMDJJEDG = 0xC945190u;
    static constexpr int kSlot_IIOIMDJJEDG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFOAEOIAFNA_TypeDefinitionIndex = 79030u;
#pragma pack(push, 1)
class MFOAEOIAFNA : public ::Il2CppObject {
public:
    ::System::Action* LIOAPMDFLPL; // 0x10
    ::System::Boolean AFLGDFPEMNP; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC944F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAEOIAFNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAEOIAFNA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMOONNAFBJK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMOONNAFBJK { static constexpr ::std::uintptr_t rva = 0xC945000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMOONNAFBJK"; using Fn = Fn_HMOONNAFBJK; };
    ::System::Void HMOONNAFBJK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAEOIAFNA_HMOONNAFBJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAEOIAFNA_HMOONNAFBJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLFDEMDCBAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLFDEMDCBAH { static constexpr ::std::uintptr_t rva = 0xC945080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFDEMDCBAH"; using Fn = Fn_DLFDEMDCBAH; };
    ::System::Void DLFDEMDCBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAEOIAFNA_DLFDEMDCBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAEOIAFNA_DLFDEMDCBAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC945140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAEOIAFNA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAEOIAFNA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IIOIMDJJEDG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IIOIMDJJEDG { static constexpr ::std::uintptr_t rva = 0xC945190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIOIMDJJEDG"; using Fn = Fn_IIOIMDJJEDG; };
    ::System::Void IIOIMDJJEDG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAEOIAFNA_IIOIMDJJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAEOIAFNA_IIOIMDJJEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIOIMDJJEDG(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFOAEOIAFNA) == 0x20, "MFOAEOIAFNA size mismatch");
static_assert(offsetof(MFOAEOIAFNA, LIOAPMDFLPL) == 0x10, "MFOAEOIAFNA.LIOAPMDFLPL offset mismatch");
static_assert(offsetof(MFOAEOIAFNA, AFLGDFPEMNP) == 0x18, "MFOAEOIAFNA.AFLGDFPEMNP offset mismatch");
UNITYSDK_DIAG_POP
