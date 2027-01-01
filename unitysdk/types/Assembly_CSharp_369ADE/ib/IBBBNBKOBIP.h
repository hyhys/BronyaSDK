#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IBBBNBKOBIP_CTOR_OFFSET UNITYSDK_OFFSET(0x17915810)
#define IBBBNBKOBIP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17915820)
#define IBBBNBKOBIP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179159D0)
#define IBBBNBKOBIP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17915FA0)
#define IBBBNBKOBIP_TICK_OFFSET UNITYSDK_OFFSET(0x17916100)
#define IBBBNBKOBIP_BNBLIBLDHLI_OFFSET UNITYSDK_OFFSET(0x17915CB0)
#define IBBBNBKOBIP_DMKOGGDGNLN_OFFSET UNITYSDK_OFFSET(0x17916480)
#define IBBBNBKOBIP_EKAAEDIFCBD_OFFSET UNITYSDK_OFFSET(0x17916280)

namespace offsets {
struct IBBBNBKOBIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61103u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_EIFGEIFAGNM = 0x20u;
    static constexpr ::std::size_t kField_JELPBNHCPCO = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17915810u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17915820u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179159D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17915FA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17916100u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BNBLIBLDHLI = 0x17915CB0u;
    static constexpr ::std::uintptr_t kRva_DMKOGGDGNLN = 0x17916480u;
    static constexpr ::std::uintptr_t kRva_EKAAEDIFCBD = 0x17916280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBBBNBKOBIP_TypeDefinitionIndex = 61103u;
#pragma pack(push, 1)
class IBBBNBKOBIP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowTutorialGuideTalkListDialog* OFKGLJOAMLD; // 0x18
    ::GHPJHIMKMPF* EIFGEIFAGNM; // 0x20
    ::ECCKLFIHNOH* JELPBNHCPCO; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTutorialGuideTalkListDialog*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17915810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowTutorialGuideTalkListDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBBNBKOBIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTutorialGuideTalkListDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBBNBKOBIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17915820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBBNBKOBIP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBBNBKOBIP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179159D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBBNBKOBIP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBBNBKOBIP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17915FA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBBNBKOBIP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBBNBKOBIP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17916100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBBNBKOBIP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBBNBKOBIP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BNBLIBLDHLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNBLIBLDHLI { static constexpr ::std::uintptr_t rva = 0x17915CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNBLIBLDHLI"; using Fn = Fn_BNBLIBLDHLI; };
    ::System::Void BNBLIBLDHLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBBNBKOBIP_BNBLIBLDHLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBBNBKOBIP_BNBLIBLDHLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKOGGDGNLN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMKOGGDGNLN { static constexpr ::std::uintptr_t rva = 0x17916480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKOGGDGNLN"; using Fn = Fn_DMKOGGDGNLN; };
    ::System::Void DMKOGGDGNLN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBBNBKOBIP_DMKOGGDGNLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBBNBKOBIP_DMKOGGDGNLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKAAEDIFCBD = ::RPG::Client::TutorialGuideTalkDialogConfigWrapper* (*)(void*, const ::MethodInfo*);
    struct Hook_EKAAEDIFCBD { static constexpr ::std::uintptr_t rva = 0x17916280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKAAEDIFCBD"; using Fn = Fn_EKAAEDIFCBD; };
    ::RPG::Client::TutorialGuideTalkDialogConfigWrapper* EKAAEDIFCBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBBBNBKOBIP_EKAAEDIFCBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideTalkDialogConfigWrapper* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBBBNBKOBIP_EKAAEDIFCBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBBBNBKOBIP) == 0x38, "IBBBNBKOBIP size mismatch");
static_assert(offsetof(IBBBNBKOBIP, OFKGLJOAMLD) == 0x18, "IBBBNBKOBIP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IBBBNBKOBIP, EIFGEIFAGNM) == 0x20, "IBBBNBKOBIP.EIFGEIFAGNM offset mismatch");
static_assert(offsetof(IBBBNBKOBIP, JELPBNHCPCO) == 0x28, "IBBBNBKOBIP.JELPBNHCPCO offset mismatch");
static_assert(offsetof(IBBBNBKOBIP, DDDNLILNMKA) == 0x30, "IBBBNBKOBIP.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
