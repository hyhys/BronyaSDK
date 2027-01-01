#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GDBHHBCMEFL_CTOR_OFFSET UNITYSDK_OFFSET(0x17413160)
#define GDBHHBCMEFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17413210)
#define GDBHHBCMEFL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x174134B0)
#define GDBHHBCMEFL_TICK_OFFSET UNITYSDK_OFFSET(0x17413500)
#define GDBHHBCMEFL_ACCKFPFHKMN_OFFSET UNITYSDK_OFFSET(0x17413560)
#define GDBHHBCMEFL_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0x17413260)
#define GDBHHBCMEFL_COCMJJNJHOO_OFFSET UNITYSDK_OFFSET(0x17413700)

namespace offsets {
struct GDBHHBCMEFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55633u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBKJPHPEECD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17413160u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17413210u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x174134B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17413500u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ACCKFPFHKMN = 0x17413560u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0x17413260u;
    static constexpr ::std::uintptr_t kRva_COCMJJNJHOO = 0x17413700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDBHHBCMEFL_TypeDefinitionIndex = 55633u;
#pragma pack(push, 1)
class GDBHHBCMEFL : public ::GELIALJDFBL {
public:
    using DKMIEFENKJJ = ::GDBHHBCMEFL__DKMIEFENKJJ;
    ::Il2CppList<::GDBHHBCMEFL__DKMIEFENKJJ>* GBKJPHPEECD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17413160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBHHBCMEFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBHHBCMEFL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17413210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBHHBCMEFL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBHHBCMEFL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x174134B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBHHBCMEFL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBHHBCMEFL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17413500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBHHBCMEFL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBHHBCMEFL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ACCKFPFHKMN = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ACCKFPFHKMN { static constexpr ::std::uintptr_t rva = 0x17413560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCKFPFHKMN"; using Fn = Fn_ACCKFPFHKMN; };
    ::System::Void ACCKFPFHKMN(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBHHBCMEFL_ACCKFPFHKMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBHHBCMEFL_ACCKFPFHKMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0x17413260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBHHBCMEFL_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBHHBCMEFL_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COCMJJNJHOO = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_COCMJJNJHOO { static constexpr ::std::uintptr_t rva = 0x17413700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COCMJJNJHOO"; using Fn = Fn_COCMJJNJHOO; };
    ::System::Void COCMJJNJHOO(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBHHBCMEFL_COCMJJNJHOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBHHBCMEFL_COCMJJNJHOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDBHHBCMEFL) == 0x28, "GDBHHBCMEFL size mismatch");
static_assert(offsetof(GDBHHBCMEFL, GBKJPHPEECD) == 0x18, "GDBHHBCMEFL.GBKJPHPEECD offset mismatch");
static_assert(offsetof(GDBHHBCMEFL, DDDNLILNMKA) == 0x20, "GDBHHBCMEFL.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
