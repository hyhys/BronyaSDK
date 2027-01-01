#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NFBNMECLBIE_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF5F40)
#define NFBNMECLBIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBF5F50)
#define NFBNMECLBIE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCBF6010)
#define NFBNMECLBIE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCBF62A0)
#define NFBNMECLBIE_TICK_OFFSET UNITYSDK_OFFSET(0xCBF62F0)
#define NFBNMECLBIE_AIEGALJHOFE_OFFSET UNITYSDK_OFFSET(0xCBF60D0)
#define NFBNMECLBIE_KHABMEMDHEP_OFFSET UNITYSDK_OFFSET(0xCBF6350)
#define NFBNMECLBIE_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xCBF6460)
#define NFBNMECLBIE_JADODLADFJM_OFFSET UNITYSDK_OFFSET(0xCBF64C0)

namespace offsets {
struct NFBNMECLBIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61078u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF5F40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCBF5F50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCBF6010u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCBF62A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCBF62F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AIEGALJHOFE = 0xCBF60D0u;
    static constexpr ::std::uintptr_t kRva_KHABMEMDHEP = 0xCBF6350u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xCBF6460u;
    static constexpr ::std::uintptr_t kRva_JADODLADFJM = 0xCBF64C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFBNMECLBIE_TypeDefinitionIndex = 61078u;
#pragma pack(push, 1)
class NFBNMECLBIE : public ::GELIALJDFBL {
public:
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x18
    ::RPG::GameCore::ShowMuseumPage* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowMuseumPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowMuseumPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBNMECLBIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowMuseumPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBNMECLBIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCBF5F50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBNMECLBIE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBNMECLBIE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCBF6010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBNMECLBIE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBNMECLBIE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCBF62A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBNMECLBIE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBNMECLBIE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCBF62F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBNMECLBIE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBNMECLBIE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AIEGALJHOFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIEGALJHOFE { static constexpr ::std::uintptr_t rva = 0xCBF60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEGALJHOFE"; using Fn = Fn_AIEGALJHOFE; };
    ::System::Void AIEGALJHOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBNMECLBIE_AIEGALJHOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBNMECLBIE_AIEGALJHOFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHABMEMDHEP = ::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*);
    struct Hook_KHABMEMDHEP { static constexpr ::std::uintptr_t rva = 0xCBF6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHABMEMDHEP"; using Fn = Fn_KHABMEMDHEP; };
    ::System::Void KHABMEMDHEP(::RPG::Client::LuaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBNMECLBIE_KHABMEMDHEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBNMECLBIE_KHABMEMDHEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xCBF6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBNMECLBIE_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBNMECLBIE_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JADODLADFJM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JADODLADFJM { static constexpr ::std::uintptr_t rva = 0xCBF64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JADODLADFJM"; using Fn = Fn_JADODLADFJM; };
    ::System::Void JADODLADFJM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBNMECLBIE_JADODLADFJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBNMECLBIE_JADODLADFJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFBNMECLBIE) == 0x30, "NFBNMECLBIE size mismatch");
static_assert(offsetof(NFBNMECLBIE, OGOFNHAGOPO) == 0x18, "NFBNMECLBIE.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(NFBNMECLBIE, OFKGLJOAMLD) == 0x20, "NFBNMECLBIE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NFBNMECLBIE, DDDNLILNMKA) == 0x28, "NFBNMECLBIE.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
