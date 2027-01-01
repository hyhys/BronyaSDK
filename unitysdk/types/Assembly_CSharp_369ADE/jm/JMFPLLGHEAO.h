#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JMFPLLGHEAO_CTOR_OFFSET UNITYSDK_OFFSET(0xC17E3E0)
#define JMFPLLGHEAO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC17E3F0)
#define JMFPLLGHEAO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC17E4B0)
#define JMFPLLGHEAO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC17EB40)
#define JMFPLLGHEAO_TICK_OFFSET UNITYSDK_OFFSET(0xC17EC00)
#define JMFPLLGHEAO_KIGKKADGFCC_OFFSET UNITYSDK_OFFSET(0xC17EC60)
#define JMFPLLGHEAO_AJOKBDAPLLL_OFFSET UNITYSDK_OFFSET(0xC17E6C0)
#define JMFPLLGHEAO_LLBOANANONG_OFFSET UNITYSDK_OFFSET(0xC17EEB0)

namespace offsets {
struct JMFPLLGHEAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54871u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_COMCKNELAFC = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_EPOGIOAMOJI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC17E3E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC17E3F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC17E4B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC17EB40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC17EC00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KIGKKADGFCC = 0xC17EC60u;
    static constexpr ::std::uintptr_t kRva_AJOKBDAPLLL = 0xC17E6C0u;
    static constexpr ::std::uintptr_t kRva_LLBOANANONG = 0xC17EEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMFPLLGHEAO_TypeDefinitionIndex = 54871u;
#pragma pack(push, 1)
class JMFPLLGHEAO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::CaptureNPCToCharacter* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::GameWorld* COMCKNELAFC; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Boolean EPOGIOAMOJI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CaptureNPCToCharacter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC17E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CaptureNPCToCharacter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMFPLLGHEAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CaptureNPCToCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMFPLLGHEAO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC17E3F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMFPLLGHEAO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMFPLLGHEAO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC17E4B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMFPLLGHEAO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMFPLLGHEAO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC17EB40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMFPLLGHEAO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMFPLLGHEAO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC17EC00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMFPLLGHEAO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMFPLLGHEAO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KIGKKADGFCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KIGKKADGFCC { static constexpr ::std::uintptr_t rva = 0xC17EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGKKADGFCC"; using Fn = Fn_KIGKKADGFCC; };
    ::System::Void KIGKKADGFCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMFPLLGHEAO_KIGKKADGFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMFPLLGHEAO_KIGKKADGFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJOKBDAPLLL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AJOKBDAPLLL { static constexpr ::std::uintptr_t rva = 0xC17E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJOKBDAPLLL"; using Fn = Fn_AJOKBDAPLLL; };
    ::System::Boolean AJOKBDAPLLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMFPLLGHEAO_AJOKBDAPLLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMFPLLGHEAO_AJOKBDAPLLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLBOANANONG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLBOANANONG { static constexpr ::std::uintptr_t rva = 0xC17EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBOANANONG"; using Fn = Fn_LLBOANANONG; };
    ::System::Void LLBOANANONG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMFPLLGHEAO_LLBOANANONG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMFPLLGHEAO_LLBOANANONG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMFPLLGHEAO) == 0x38, "JMFPLLGHEAO size mismatch");
static_assert(offsetof(JMFPLLGHEAO, OFKGLJOAMLD) == 0x18, "JMFPLLGHEAO.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(JMFPLLGHEAO, COMCKNELAFC) == 0x20, "JMFPLLGHEAO.COMCKNELAFC offset mismatch");
static_assert(offsetof(JMFPLLGHEAO, DDDNLILNMKA) == 0x28, "JMFPLLGHEAO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(JMFPLLGHEAO, EPOGIOAMOJI) == 0x30, "JMFPLLGHEAO.EPOGIOAMOJI offset mismatch");
UNITYSDK_DIAG_POP
