#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIHILGIEANC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E97C600)
#define NIHILGIEANC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E97C670)
#define NIHILGIEANC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E97EB10)
#define NIHILGIEANC_ONHIT_OFFSET UNITYSDK_OFFSET(0x1E97EC30)
#define NIHILGIEANC_CKGEJIOPMED_OFFSET UNITYSDK_OFFSET(0x1E97E520)
#define NIHILGIEANC_CKIDCIFCEOM_OFFSET UNITYSDK_OFFSET(0x1E980390)

namespace offsets {
struct NIHILGIEANC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44020u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_NNAGPBBJGAD = 0x18u;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x20u;
    static constexpr ::std::size_t kField_BLOMOEJJCIK = 0x28u;
    static constexpr ::std::size_t kField_MJCAIPOIDEE = 0x30u;
    static constexpr ::std::size_t kField_KAMEDHGHMEO = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E97C600u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E97C670u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E97EB10u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_OnHit = 0x1E97EC30u;
    static constexpr int kSlot_OnHit = 6;
    static constexpr ::std::uintptr_t kRva_CKGEJIOPMED = 0x1E97E520u;
    static constexpr ::std::uintptr_t kRva_CKIDCIFCEOM = 0x1E980390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIHILGIEANC_TypeDefinitionIndex = 44020u;
#pragma pack(push, 1)
class NIHILGIEANC : public ::Il2CppObject {
public:
    ::OAFCCICMILM* PDENFEFCAGN; // 0x10
    ::Il2CppObject* NNAGPBBJGAD; // 0x18
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x20
    ::Il2CppList<::KHPOKIKCOFO*>* BLOMOEJJCIK; // 0x28
    ::System::Boolean MJCAIPOIDEE; // 0x30
    ::System::Boolean KAMEDHGHMEO; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E97C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::OAFCCICMILM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHILGIEANC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHILGIEANC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E97C670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHILGIEANC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHILGIEANC_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E97EB10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHILGIEANC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHILGIEANC_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnHit = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_OnHit { static constexpr ::std::uintptr_t rva = 0x1E97EC30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnHit"; using Fn = Fn_OnHit; };
    ::System::Void OnHit(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHILGIEANC_ONHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHILGIEANC_ONHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHit(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CKGEJIOPMED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKGEJIOPMED { static constexpr ::std::uintptr_t rva = 0x1E97E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKGEJIOPMED"; using Fn = Fn_CKGEJIOPMED; };
    ::System::Void CKGEJIOPMED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHILGIEANC_CKGEJIOPMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHILGIEANC_CKGEJIOPMED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKIDCIFCEOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKIDCIFCEOM { static constexpr ::std::uintptr_t rva = 0x1E980390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKIDCIFCEOM"; using Fn = Fn_CKIDCIFCEOM; };
    ::System::Void CKIDCIFCEOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHILGIEANC_CKIDCIFCEOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHILGIEANC_CKIDCIFCEOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIHILGIEANC) == 0x38, "NIHILGIEANC size mismatch");
static_assert(offsetof(NIHILGIEANC, PDENFEFCAGN) == 0x10, "NIHILGIEANC.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NIHILGIEANC, NNAGPBBJGAD) == 0x18, "NIHILGIEANC.NNAGPBBJGAD offset mismatch");
static_assert(offsetof(NIHILGIEANC, MBKIEFPKECG) == 0x20, "NIHILGIEANC.MBKIEFPKECG offset mismatch");
static_assert(offsetof(NIHILGIEANC, BLOMOEJJCIK) == 0x28, "NIHILGIEANC.BLOMOEJJCIK offset mismatch");
static_assert(offsetof(NIHILGIEANC, MJCAIPOIDEE) == 0x30, "NIHILGIEANC.MJCAIPOIDEE offset mismatch");
static_assert(offsetof(NIHILGIEANC, KAMEDHGHMEO) == 0x31, "NIHILGIEANC.KAMEDHGHMEO offset mismatch");
UNITYSDK_DIAG_POP
