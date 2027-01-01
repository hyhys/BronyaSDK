#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONNDGHJJBHE_CTOR_OFFSET UNITYSDK_OFFSET(0xD0612E0)
#define ONNDGHJJBHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD061310)
#define ONNDGHJJBHE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD061480)
#define ONNDGHJJBHE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD061890)
#define ONNDGHJJBHE_IFCNMIBPBOI_OFFSET UNITYSDK_OFFSET(0xD061A00)
#define ONNDGHJJBHE_BFJBKDGAJMO_OFFSET UNITYSDK_OFFSET(0xD061BD0)
#define ONNDGHJJBHE_OOGCMLCLMJF_OFFSET UNITYSDK_OFFSET(0xD061C80)
#define ONNDGHJJBHE_CFHADGDMCKA_OFFSET UNITYSDK_OFFSET(0xD061D30)

namespace offsets {
struct ONNDGHJJBHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54430u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGJDABDMMEH = 0x28u;
    static constexpr ::std::size_t kField_FEOHEEMDCGN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0612E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD061310u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD061480u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD061890u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_IFCNMIBPBOI = 0xD061A00u;
    static constexpr ::std::uintptr_t kRva_BFJBKDGAJMO = 0xD061BD0u;
    static constexpr ::std::uintptr_t kRva_OOGCMLCLMJF = 0xD061C80u;
    static constexpr ::std::uintptr_t kRva_CFHADGDMCKA = 0xD061D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONNDGHJJBHE_TypeDefinitionIndex = 54430u;
#pragma pack(push, 1)
class ONNDGHJJBHE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::FOOIINCDBFA* AGJDABDMMEH; // 0x28
    ::HJCOLAEIJFM* FEOHEEMDCGN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_NavigateToAward*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0612E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_NavigateToAward* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNDGHJJBHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_NavigateToAward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNDGHJJBHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD061310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNDGHJJBHE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNDGHJJBHE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD061480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNDGHJJBHE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNDGHJJBHE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD061890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNDGHJJBHE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNDGHJJBHE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IFCNMIBPBOI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_IFCNMIBPBOI { static constexpr ::std::uintptr_t rva = 0xD061A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCNMIBPBOI"; using Fn = Fn_IFCNMIBPBOI; };
    ::System::Void IFCNMIBPBOI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNDGHJJBHE_IFCNMIBPBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNDGHJJBHE_IFCNMIBPBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFJBKDGAJMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFJBKDGAJMO { static constexpr ::std::uintptr_t rva = 0xD061BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJBKDGAJMO"; using Fn = Fn_BFJBKDGAJMO; };
    ::System::Void BFJBKDGAJMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNDGHJJBHE_BFJBKDGAJMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNDGHJJBHE_BFJBKDGAJMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOGCMLCLMJF = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_OOGCMLCLMJF { static constexpr ::std::uintptr_t rva = 0xD061C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGCMLCLMJF"; using Fn = Fn_OOGCMLCLMJF; };
    ::System::Void OOGCMLCLMJF(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNDGHJJBHE_OOGCMLCLMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNDGHJJBHE_OOGCMLCLMJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFHADGDMCKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFHADGDMCKA { static constexpr ::std::uintptr_t rva = 0xD061D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFHADGDMCKA"; using Fn = Fn_CFHADGDMCKA; };
    ::System::Void CFHADGDMCKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNDGHJJBHE_CFHADGDMCKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNDGHJJBHE_CFHADGDMCKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONNDGHJJBHE) == 0x38, "ONNDGHJJBHE size mismatch");
static_assert(offsetof(ONNDGHJJBHE, AGJDABDMMEH) == 0x28, "ONNDGHJJBHE.AGJDABDMMEH offset mismatch");
static_assert(offsetof(ONNDGHJJBHE, FEOHEEMDCGN) == 0x30, "ONNDGHJJBHE.FEOHEEMDCGN offset mismatch");
UNITYSDK_DIAG_POP
