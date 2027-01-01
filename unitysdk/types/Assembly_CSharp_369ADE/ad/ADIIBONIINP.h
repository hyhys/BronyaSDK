#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ADIIBONIINP_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF29F0)
#define ADIIBONIINP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBAF2AE0)
#define ADIIBONIINP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBAF2CA0)
#define ADIIBONIINP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBAF2E40)
#define ADIIBONIINP_NCKOLDFHEAL_OFFSET UNITYSDK_OFFSET(0xBAF3070)
#define ADIIBONIINP_TICK_OFFSET UNITYSDK_OFFSET(0xBAF3380)

namespace offsets {
struct ADIIBONIINP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55034u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAMDJNHMPBK = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_IICKDKCCNPE = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::size_t kField_HPPIMDBIDKA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAF29F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBAF2AE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBAF2CA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBAF2E40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NCKOLDFHEAL = 0xBAF3070u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBAF3380u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADIIBONIINP_TypeDefinitionIndex = 55034u;
#pragma pack(push, 1)
class ADIIBONIINP : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* OAMDJNHMPBK; // 0x18
    ::RPG::GameCore::EntityEraFlipperShowListener* IGHAHBNLIJA; // 0x20
    ::KFELGAIGHAP* IICKDKCCNPE; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
    ::System::Boolean HPPIMDBIDKA; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EntityEraFlipperShowListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAF29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EntityEraFlipperShowListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIIBONIINP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EntityEraFlipperShowListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIIBONIINP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBAF2AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIIBONIINP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIIBONIINP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBAF2CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIIBONIINP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIIBONIINP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBAF2E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIIBONIINP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIIBONIINP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NCKOLDFHEAL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NCKOLDFHEAL { static constexpr ::std::uintptr_t rva = 0xBAF3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCKOLDFHEAL"; using Fn = Fn_NCKOLDFHEAL; };
    ::System::Void NCKOLDFHEAL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIIBONIINP_NCKOLDFHEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIIBONIINP_NCKOLDFHEAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBAF3380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIIBONIINP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIIBONIINP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADIIBONIINP) == 0x40, "ADIIBONIINP size mismatch");
static_assert(offsetof(ADIIBONIINP, OAMDJNHMPBK) == 0x18, "ADIIBONIINP.OAMDJNHMPBK offset mismatch");
static_assert(offsetof(ADIIBONIINP, IGHAHBNLIJA) == 0x20, "ADIIBONIINP.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(ADIIBONIINP, IICKDKCCNPE) == 0x28, "ADIIBONIINP.IICKDKCCNPE offset mismatch");
static_assert(offsetof(ADIIBONIINP, EEFMDEHLLFI) == 0x30, "ADIIBONIINP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(ADIIBONIINP, HPPIMDBIDKA) == 0x38, "ADIIBONIINP.HPPIMDBIDKA offset mismatch");
UNITYSDK_DIAG_POP
