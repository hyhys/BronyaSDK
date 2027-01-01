#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOOMFGFNAIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD09A700)
#define OOOMFGFNAIO_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD09A710)
#define OOOMFGFNAIO_ONHIT_OFFSET UNITYSDK_OFFSET(0xD09ADC0)

namespace offsets {
struct OOOMFGFNAIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80181u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x10u;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD09A700u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD09A710u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_OnHit = 0xD09ADC0u;
    static constexpr int kSlot_OnHit = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOOMFGFNAIO_TypeDefinitionIndex = 80181u;
#pragma pack(push, 1)
class OOOMFGFNAIO : public ::Il2CppObject {
public:
    using u_u_c = ::OOOMFGFNAIO__u_u_c;
    ::OAFCCICMILM* CKJLAAOFGCC; // 0x10
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD09A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::OAFCCICMILM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOMFGFNAIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOMFGFNAIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD09A710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOMFGFNAIO_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOMFGFNAIO_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnHit = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_OnHit { static constexpr ::std::uintptr_t rva = 0xD09ADC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnHit"; using Fn = Fn_OnHit; };
    ::System::Void OnHit(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOMFGFNAIO_ONHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOMFGFNAIO_ONHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHit(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOOMFGFNAIO) == 0x20, "OOOMFGFNAIO size mismatch");
static_assert(offsetof(OOOMFGFNAIO, CKJLAAOFGCC) == 0x10, "OOOMFGFNAIO.CKJLAAOFGCC offset mismatch");
static_assert(offsetof(OOOMFGFNAIO, MBKIEFPKECG) == 0x18, "OOOMFGFNAIO.MBKIEFPKECG offset mismatch");
UNITYSDK_DIAG_POP
