#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NOKDIGNPJNG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9BD70)
#define NOKDIGNPJNG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD9BE30)
#define NOKDIGNPJNG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD9BFA0)
#define NOKDIGNPJNG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD9C060)
#define NOKDIGNPJNG_TICK_OFFSET UNITYSDK_OFFSET(0xCD9C120)
#define NOKDIGNPJNG_GLGNJMMMJAF_OFFSET UNITYSDK_OFFSET(0xCD9C1F0)

namespace offsets {
struct NOKDIGNPJNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55469u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_FGFFJBEKHBO = 0x20u;
    static constexpr ::std::size_t kField_KGGDNBBFDDB = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD9BD70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD9BE30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD9BFA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCD9C060u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD9C120u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GLGNJMMMJAF = 0xCD9C1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOKDIGNPJNG_TypeDefinitionIndex = 55469u;
#pragma pack(push, 1)
class NOKDIGNPJNG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PropPuzzleMissionResetEventListener* OFKGLJOAMLD; // 0x18
    ::KFELGAIGHAP* FGFFJBEKHBO; // 0x20
    ::KDJNAAOFMMJ* KGGDNBBFDDB; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropPuzzleMissionResetEventListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD9BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropPuzzleMissionResetEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKDIGNPJNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropPuzzleMissionResetEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKDIGNPJNG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD9BE30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKDIGNPJNG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKDIGNPJNG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD9BFA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKDIGNPJNG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKDIGNPJNG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCD9C060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKDIGNPJNG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKDIGNPJNG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD9C120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKDIGNPJNG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKDIGNPJNG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GLGNJMMMJAF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLGNJMMMJAF { static constexpr ::std::uintptr_t rva = 0xCD9C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLGNJMMMJAF"; using Fn = Fn_GLGNJMMMJAF; };
    ::System::Void GLGNJMMMJAF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKDIGNPJNG_GLGNJMMMJAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKDIGNPJNG_GLGNJMMMJAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOKDIGNPJNG) == 0x38, "NOKDIGNPJNG size mismatch");
static_assert(offsetof(NOKDIGNPJNG, OFKGLJOAMLD) == 0x18, "NOKDIGNPJNG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NOKDIGNPJNG, FGFFJBEKHBO) == 0x20, "NOKDIGNPJNG.FGFFJBEKHBO offset mismatch");
static_assert(offsetof(NOKDIGNPJNG, KGGDNBBFDDB) == 0x28, "NOKDIGNPJNG.KGGDNBBFDDB offset mismatch");
static_assert(offsetof(NOKDIGNPJNG, DDDNLILNMKA) == 0x30, "NOKDIGNPJNG.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
