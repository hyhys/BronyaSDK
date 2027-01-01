#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LIJCFJCHGAF_CTOR_OFFSET UNITYSDK_OFFSET(0xC6CC240)
#define LIJCFJCHGAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6CC2E0)
#define LIJCFJCHGAF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6CC320)
#define LIJCFJCHGAF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC6CC9C0)
#define LIJCFJCHGAF_TICK_OFFSET UNITYSDK_OFFSET(0xC6CCA10)
#define LIJCFJCHGAF_PKOKAPOBFBP_OFFSET UNITYSDK_OFFSET(0xC6CC4C0)
#define LIJCFJCHGAF_KEODGKPHEGD_OFFSET UNITYSDK_OFFSET(0xC6CC690)

namespace offsets {
struct LIJCFJCHGAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58795u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_NBGGLAANOJH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6CC240u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6CC2E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC6CC320u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC6CC9C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC6CCA10u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PKOKAPOBFBP = 0xC6CC4C0u;
    static constexpr ::std::uintptr_t kRva_KEODGKPHEGD = 0xC6CC690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIJCFJCHGAF_TypeDefinitionIndex = 58795u;
#pragma pack(push, 1)
class LIJCFJCHGAF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowBattleMessage* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Text::StringBuilder* NBGGLAANOJH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6CC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowBattleMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCFJCHGAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCFJCHGAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6CC2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCFJCHGAF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCFJCHGAF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC6CC320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCFJCHGAF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCFJCHGAF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC6CC9C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCFJCHGAF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCFJCHGAF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC6CCA10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCFJCHGAF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCFJCHGAF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PKOKAPOBFBP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PKOKAPOBFBP { static constexpr ::std::uintptr_t rva = 0xC6CC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKOKAPOBFBP"; using Fn = Fn_PKOKAPOBFBP; };
    ::System::String* PKOKAPOBFBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCFJCHGAF_PKOKAPOBFBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCFJCHGAF_PKOKAPOBFBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEODGKPHEGD = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KEODGKPHEGD { static constexpr ::std::uintptr_t rva = 0xC6CC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEODGKPHEGD"; using Fn = Fn_KEODGKPHEGD; };
    ::System::String* KEODGKPHEGD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCFJCHGAF_KEODGKPHEGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCFJCHGAF_KEODGKPHEGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIJCFJCHGAF) == 0x30, "LIJCFJCHGAF size mismatch");
static_assert(offsetof(LIJCFJCHGAF, OFKGLJOAMLD) == 0x18, "LIJCFJCHGAF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LIJCFJCHGAF, DDDNLILNMKA) == 0x20, "LIJCFJCHGAF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LIJCFJCHGAF, NBGGLAANOJH) == 0x28, "LIJCFJCHGAF.NBGGLAANOJH offset mismatch");
UNITYSDK_DIAG_POP
