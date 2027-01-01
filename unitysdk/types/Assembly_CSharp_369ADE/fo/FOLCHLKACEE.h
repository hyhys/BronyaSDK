#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FOLCHLKACEE_CTOR_OFFSET UNITYSDK_OFFSET(0x17321620)
#define FOLCHLKACEE_TICK_OFFSET UNITYSDK_OFFSET(0x17321700)
#define FOLCHLKACEE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17321760)
#define FOLCHLKACEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173217B0)
#define FOLCHLKACEE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17321910)
#define FOLCHLKACEE_JIGBGKLNGPP_OFFSET UNITYSDK_OFFSET(0x17321BE0)
#define FOLCHLKACEE_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0x17321CC0)

namespace offsets {
struct FOLCHLKACEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60889u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_GGGKNHKPGHP = 0x20u;
    static constexpr ::std::size_t kField_ABBFFFCMLHL = 0x28u;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x30u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17321620u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17321700u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17321760u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173217B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17321910u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JIGBGKLNGPP = 0x17321BE0u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0x17321CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOLCHLKACEE_TypeDefinitionIndex = 60889u;
#pragma pack(push, 1)
class FOLCHLKACEE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KFELGAIGHAP* GGGKNHKPGHP; // 0x20
    ::KFELGAIGHAP* ABBFFFCMLHL; // 0x28
    ::RPG::GameCore::RogueWorkBenchShowUI* JKJPFJALGKO; // 0x30
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueWorkBenchShowUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17321620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueWorkBenchShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLCHLKACEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueWorkBenchShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLCHLKACEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17321700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLCHLKACEE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLCHLKACEE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17321760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLCHLKACEE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLCHLKACEE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173217B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLCHLKACEE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLCHLKACEE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17321910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLCHLKACEE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLCHLKACEE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JIGBGKLNGPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIGBGKLNGPP { static constexpr ::std::uintptr_t rva = 0x17321BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIGBGKLNGPP"; using Fn = Fn_JIGBGKLNGPP; };
    ::System::Void JIGBGKLNGPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLCHLKACEE_JIGBGKLNGPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLCHLKACEE_JIGBGKLNGPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0x17321CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLCHLKACEE_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLCHLKACEE_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOLCHLKACEE) == 0x40, "FOLCHLKACEE size mismatch");
static_assert(offsetof(FOLCHLKACEE, DDDNLILNMKA) == 0x18, "FOLCHLKACEE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FOLCHLKACEE, GGGKNHKPGHP) == 0x20, "FOLCHLKACEE.GGGKNHKPGHP offset mismatch");
static_assert(offsetof(FOLCHLKACEE, ABBFFFCMLHL) == 0x28, "FOLCHLKACEE.ABBFFFCMLHL offset mismatch");
static_assert(offsetof(FOLCHLKACEE, JKJPFJALGKO) == 0x30, "FOLCHLKACEE.JKJPFJALGKO offset mismatch");
static_assert(offsetof(FOLCHLKACEE, OGOFNHAGOPO) == 0x38, "FOLCHLKACEE.OGOFNHAGOPO offset mismatch");
UNITYSDK_DIAG_POP
