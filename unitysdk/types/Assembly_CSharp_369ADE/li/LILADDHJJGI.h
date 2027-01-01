#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LILADDHJJGI_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D01E0)
#define LILADDHJJGI_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC6D01F0)
#define LILADDHJJGI_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC6D0540)
#define LILADDHJJGI_EFLJAIAIGIH_OFFSET UNITYSDK_OFFSET(0xC6D0580)
#define LILADDHJJGI_TICK_OFFSET UNITYSDK_OFFSET(0xC6D0630)

namespace offsets {
struct LILADDHJJGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81972u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x10u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x18u;
    static constexpr ::std::size_t kField_PFHKDKKPBMF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D01E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC6D01F0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC6D0540u;
    static constexpr int kSlot_ACMKLFOMPFC = 6;
    static constexpr ::std::uintptr_t kRva_EFLJAIAIGIH = 0xC6D0580u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC6D0630u;
    static constexpr int kSlot_Tick = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LILADDHJJGI_TypeDefinitionIndex = 81972u;
#pragma pack(push, 1)
class LILADDHJJGI : public ::Il2CppObject {
public:
    ::Il2CppList<::HBLDGJCDJPF*>* OJFECHILFHG; // 0x10
    ::AFNDGNFOAKC* HFOFIODMFGB; // 0x18
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* PFHKDKKPBMF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::HBLDGJCDJPF*>* a1, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILADDHJJGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILADDHJJGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC6D01F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILADDHJJGI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILADDHJJGI_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ACMKLFOMPFC = ::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC6D0540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::AFNDGNFOAKC* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILADDHJJGI_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILADDHJJGI_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AFNDGNFOAKC* CallVirtual_ACMKLFOMPFC() {
        return ::unitysdk::invoke_virtual<::AFNDGNFOAKC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EFLJAIAIGIH = ::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, const ::MethodInfo*);
    struct Hook_EFLJAIAIGIH { static constexpr ::std::uintptr_t rva = 0xC6D0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFLJAIAIGIH"; using Fn = Fn_EFLJAIAIGIH; };
    ::System::Void EFLJAIAIGIH(::Il2CppList<::HBLDGJCDJPF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILADDHJJGI_EFLJAIAIGIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILADDHJJGI_EFLJAIAIGIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC6D0630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILADDHJJGI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILADDHJJGI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LILADDHJJGI) == 0x28, "LILADDHJJGI size mismatch");
static_assert(offsetof(LILADDHJJGI, OJFECHILFHG) == 0x10, "LILADDHJJGI.OJFECHILFHG offset mismatch");
static_assert(offsetof(LILADDHJJGI, HFOFIODMFGB) == 0x18, "LILADDHJJGI.HFOFIODMFGB offset mismatch");
static_assert(offsetof(LILADDHJJGI, PFHKDKKPBMF) == 0x20, "LILADDHJJGI.PFHKDKKPBMF offset mismatch");
UNITYSDK_DIAG_POP
