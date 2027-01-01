#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDNEOLMAJBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1743EE90)
#define GDNEOLMAJBN_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1743F050)
#define GDNEOLMAJBN_GGHIDBNAJFA_OFFSET UNITYSDK_OFFSET(0x1743F130)
#define GDNEOLMAJBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1743F1D0)
#define GDNEOLMAJBN_FMINKHFIFAC_OFFSET UNITYSDK_OFFSET(0x1743F3B0)
#define GDNEOLMAJBN_OGMBNEHLLBD_OFFSET UNITYSDK_OFFSET(0x1743F4E0)
#define GDNEOLMAJBN_EOEBENIJLKO_OFFSET UNITYSDK_OFFSET(0x1743F660)

namespace offsets {
struct GDNEOLMAJBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57027u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCIIKMPBJDM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1743EE90u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x1743F050u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_GGHIDBNAJFA = 0x1743F130u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1743F1D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_FMINKHFIFAC = 0x1743F3B0u;
    static constexpr ::std::uintptr_t kRva_OGMBNEHLLBD = 0x1743F4E0u;
    static constexpr ::std::uintptr_t kRva_EOEBENIJLKO = 0x1743F660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDNEOLMAJBN_TypeDefinitionIndex = 57027u;
#pragma pack(push, 1)
class GDNEOLMAJBN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Boolean CCIIKMPBJDM; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByWaitCustomString*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1743EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByWaitCustomString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNEOLMAJBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByWaitCustomString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNEOLMAJBN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x1743F050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNEOLMAJBN_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNEOLMAJBN_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GGHIDBNAJFA = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GGHIDBNAJFA { static constexpr ::std::uintptr_t rva = 0x1743F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHIDBNAJFA"; using Fn = Fn_GGHIDBNAJFA; };
    ::System::Void GGHIDBNAJFA(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNEOLMAJBN_GGHIDBNAJFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNEOLMAJBN_GGHIDBNAJFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1743F1D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNEOLMAJBN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNEOLMAJBN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FMINKHFIFAC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FMINKHFIFAC { static constexpr ::std::uintptr_t rva = 0x1743F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMINKHFIFAC"; using Fn = Fn_FMINKHFIFAC; };
    ::System::Void FMINKHFIFAC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNEOLMAJBN_FMINKHFIFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNEOLMAJBN_FMINKHFIFAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGMBNEHLLBD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OGMBNEHLLBD { static constexpr ::std::uintptr_t rva = 0x1743F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGMBNEHLLBD"; using Fn = Fn_OGMBNEHLLBD; };
    ::System::Boolean OGMBNEHLLBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNEOLMAJBN_OGMBNEHLLBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNEOLMAJBN_OGMBNEHLLBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOEBENIJLKO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_EOEBENIJLKO { static constexpr ::std::uintptr_t rva = 0x1743F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOEBENIJLKO"; using Fn = Fn_EOEBENIJLKO; };
    ::System::Void EOEBENIJLKO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNEOLMAJBN_EOEBENIJLKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNEOLMAJBN_EOEBENIJLKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDNEOLMAJBN) == 0x30, "GDNEOLMAJBN size mismatch");
static_assert(offsetof(GDNEOLMAJBN, CCIIKMPBJDM) == 0x28, "GDNEOLMAJBN.CCIIKMPBJDM offset mismatch");
UNITYSDK_DIAG_POP
