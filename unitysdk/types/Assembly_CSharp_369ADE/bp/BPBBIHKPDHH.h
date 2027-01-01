#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertOutlineDepthMode.h"

#define BPBBIHKPDHH_CTOR_OFFSET UNITYSDK_OFFSET(0xD151540)
#define BPBBIHKPDHH_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD151580)
#define BPBBIHKPDHH_GDGLHDBAEED_OFFSET UNITYSDK_OFFSET(0xD1519C0)
#define BPBBIHKPDHH_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xD151AC0)
#define BPBBIHKPDHH_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0xD151A50)
#define BPBBIHKPDHH_LPLELPMPGGP_OFFSET UNITYSDK_OFFSET(0xD151650)
#define BPBBIHKPDHH_GOGIBHGMNPF_OFFSET UNITYSDK_OFFSET(0xD151B50)

namespace offsets {
struct BPBBIHKPDHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81595u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_NOIGFGJJDLB = 0x20u;
    static constexpr ::std::size_t kField_AMBLEJEBOIA = 0x28u;
    static constexpr ::std::size_t kField_GDHAHNMKDLN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD151540u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD151580u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_GDGLHDBAEED = 0xD1519C0u;
    static constexpr int kSlot_GDGLHDBAEED = 6;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xD151AC0u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0xD151A50u;
    static constexpr ::std::uintptr_t kRva_LPLELPMPGGP = 0xD151650u;
    static constexpr ::std::uintptr_t kRva_GOGIBHGMNPF = 0xD151B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPBBIHKPDHH_TypeDefinitionIndex = 81595u;
#pragma pack(push, 1)
class BPBBIHKPDHH : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x18
    ::CLIECFICBEN* NOIGFGJJDLB; // 0x20
    ::Il2CppObject* AMBLEJEBOIA; // 0x28
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertOutlineDepthMode GDHAHNMKDLN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD151540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBBIHKPDHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBBIHKPDHH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD151580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBBIHKPDHH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBBIHKPDHH_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GDGLHDBAEED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDGLHDBAEED { static constexpr ::std::uintptr_t rva = 0xD1519C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GDGLHDBAEED"; using Fn = Fn_GDGLHDBAEED; };
    ::System::Void GDGLHDBAEED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBBIHKPDHH_GDGLHDBAEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBBIHKPDHH_GDGLHDBAEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GDGLHDBAEED() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xD151AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBBIHKPDHH_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBBIHKPDHH_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0xD151A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBBIHKPDHH_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBBIHKPDHH_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPLELPMPGGP = ::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertOutlineDepthMode*, const ::MethodInfo*);
    struct Hook_LPLELPMPGGP { static constexpr ::std::uintptr_t rva = 0xD151650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPLELPMPGGP"; using Fn = Fn_LPLELPMPGGP; };
    ::Il2CppObject* LPLELPMPGGP(::RPG::Client::LittleGame::ComicDessert::ComicDessertOutlineDepthMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBBIHKPDHH_LPLELPMPGGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertOutlineDepthMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBBIHKPDHH_LPLELPMPGGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOGIBHGMNPF = ::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::RPG::Client::LittleGame::ComicDessert::HoverKind, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GOGIBHGMNPF { static constexpr ::std::uintptr_t rva = 0xD151B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOGIBHGMNPF"; using Fn = Fn_GOGIBHGMNPF; };
    ::Il2CppObject* GOGIBHGMNPF(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::RPG::Client::LittleGame::ComicDessert::HoverKind a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPBBIHKPDHH_GOGIBHGMNPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::RPG::Client::LittleGame::ComicDessert::HoverKind, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPBBIHKPDHH_GOGIBHGMNPF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPBBIHKPDHH) == 0x38, "BPBBIHKPDHH size mismatch");
static_assert(offsetof(BPBBIHKPDHH, PDENFEFCAGN) == 0x10, "BPBBIHKPDHH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BPBBIHKPDHH, EEFMDEHLLFI) == 0x18, "BPBBIHKPDHH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(BPBBIHKPDHH, NOIGFGJJDLB) == 0x20, "BPBBIHKPDHH.NOIGFGJJDLB offset mismatch");
static_assert(offsetof(BPBBIHKPDHH, AMBLEJEBOIA) == 0x28, "BPBBIHKPDHH.AMBLEJEBOIA offset mismatch");
static_assert(offsetof(BPBBIHKPDHH, GDHAHNMKDLN) == 0x30, "BPBBIHKPDHH.GDHAHNMKDLN offset mismatch");
UNITYSDK_DIAG_POP
