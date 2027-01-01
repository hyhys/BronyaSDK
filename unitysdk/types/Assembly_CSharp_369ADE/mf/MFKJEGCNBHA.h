#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFKJEGCNBHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC93ADD0)
#define MFKJEGCNBHA_HENNALGKFIN_OFFSET UNITYSDK_OFFSET(0xC93ABF0)
#define MFKJEGCNBHA_MHDJMHEMKIE_OFFSET UNITYSDK_OFFSET(0xC93AC60)
#define MFKJEGCNBHA_PEMMNHMMMAE_OFFSET UNITYSDK_OFFSET(0xC93ACD0)
#define MFKJEGCNBHA_HEMPLMHOEDG_OFFSET UNITYSDK_OFFSET(0xC93AD40)

namespace offsets {
struct MFKJEGCNBHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62578u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFNBENKMKPO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC93ADD0u;
    static constexpr ::std::uintptr_t kRva_HENNALGKFIN = 0xC93ABF0u;
    static constexpr int kSlot_HENNALGKFIN = 4;
    static constexpr ::std::uintptr_t kRva_MHDJMHEMKIE = 0xC93AC60u;
    static constexpr int kSlot_MHDJMHEMKIE = 5;
    static constexpr ::std::uintptr_t kRva_PEMMNHMMMAE = 0xC93ACD0u;
    static constexpr int kSlot_PEMMNHMMMAE = 6;
    static constexpr ::std::uintptr_t kRva_HEMPLMHOEDG = 0xC93AD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFKJEGCNBHA_TypeDefinitionIndex = 62578u;
#pragma pack(push, 1)
class MFKJEGCNBHA : public ::Il2CppObject {
public:
    using RuntimeDisableBudgetReason = ::MFKJEGCNBHA__RuntimeDisableBudgetReason;
    ::std::uint8_t JFNBENKMKPO[0x8]; // 0x10 (opaque: RPG.Client.ReasonBool<MFKJEGCNBHA+RuntimeDisableBudgetReason>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC93ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKJEGCNBHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKJEGCNBHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HENNALGKFIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HENNALGKFIN { static constexpr ::std::uintptr_t rva = 0xC93ABF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HENNALGKFIN"; using Fn = Fn_HENNALGKFIN; };
    ::System::Boolean HENNALGKFIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKJEGCNBHA_HENNALGKFIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKJEGCNBHA_HENNALGKFIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HENNALGKFIN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MHDJMHEMKIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHDJMHEMKIE { static constexpr ::std::uintptr_t rva = 0xC93AC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MHDJMHEMKIE"; using Fn = Fn_MHDJMHEMKIE; };
    ::System::Void MHDJMHEMKIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKJEGCNBHA_MHDJMHEMKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKJEGCNBHA_MHDJMHEMKIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHDJMHEMKIE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PEMMNHMMMAE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PEMMNHMMMAE { static constexpr ::std::uintptr_t rva = 0xC93ACD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PEMMNHMMMAE"; using Fn = Fn_PEMMNHMMMAE; };
    ::System::Boolean PEMMNHMMMAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKJEGCNBHA_PEMMNHMMMAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKJEGCNBHA_PEMMNHMMMAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PEMMNHMMMAE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HEMPLMHOEDG = ::System::Void (*)(void*, ::System::Boolean, ::MFKJEGCNBHA__RuntimeDisableBudgetReason, const ::MethodInfo*);
    struct Hook_HEMPLMHOEDG { static constexpr ::std::uintptr_t rva = 0xC93AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEMPLMHOEDG"; using Fn = Fn_HEMPLMHOEDG; };
    ::System::Void HEMPLMHOEDG(::System::Boolean a1, ::MFKJEGCNBHA__RuntimeDisableBudgetReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKJEGCNBHA_HEMPLMHOEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::MFKJEGCNBHA__RuntimeDisableBudgetReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKJEGCNBHA_HEMPLMHOEDG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFKJEGCNBHA) == 0x18, "MFKJEGCNBHA size mismatch");
static_assert(offsetof(MFKJEGCNBHA, JFNBENKMKPO) == 0x10, "MFKJEGCNBHA.JFNBENKMKPO offset mismatch");
UNITYSDK_DIAG_POP
