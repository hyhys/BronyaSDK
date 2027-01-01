#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define CBDNBNEEKBA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7C0D00)
#define CBDNBNEEKBA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7C0D10)
#define CBDNBNEEKBA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD7C0E80)
#define CBDNBNEEKBA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD7C0DB0)
#define CBDNBNEEKBA_TICK_OFFSET UNITYSDK_OFFSET(0xD7C1300)
#define CBDNBNEEKBA_CHOOMNGLJHI_OFFSET UNITYSDK_OFFSET(0xD7C0FE0)
#define CBDNBNEEKBA_GGEPLHACEKJ_OFFSET UNITYSDK_OFFSET(0xD7C1170)
#define CBDNBNEEKBA_JLNIGEMKDJH_OFFSET UNITYSDK_OFFSET(0xD7C1430)

namespace offsets {
struct CBDNBNEEKBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54846u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OLMFJLICIIA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7C0D00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7C0D10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD7C0E80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD7C0DB0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD7C1300u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CHOOMNGLJHI = 0xD7C0FE0u;
    static constexpr ::std::uintptr_t kRva_GGEPLHACEKJ = 0xD7C1170u;
    static constexpr ::std::uintptr_t kRva_JLNIGEMKDJH = 0xD7C1430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBDNBNEEKBA_TypeDefinitionIndex = 54846u;
#pragma pack(push, 1)
class CBDNBNEEKBA : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::MJKLAEILHPK OLMFJLICIIA; // 0x20
    ::DEJDAPDFMIE* OFKGLJOAMLD; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DEJDAPDFMIE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7C0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DEJDAPDFMIE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNBNEEKBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DEJDAPDFMIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNBNEEKBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7C0D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNBNEEKBA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNBNEEKBA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD7C0E80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNBNEEKBA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNBNEEKBA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD7C0DB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNBNEEKBA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNBNEEKBA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD7C1300u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNBNEEKBA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNBNEEKBA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CHOOMNGLJHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHOOMNGLJHI { static constexpr ::std::uintptr_t rva = 0xD7C0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHOOMNGLJHI"; using Fn = Fn_CHOOMNGLJHI; };
    ::System::Void CHOOMNGLJHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNBNEEKBA_CHOOMNGLJHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNBNEEKBA_CHOOMNGLJHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGEPLHACEKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGEPLHACEKJ { static constexpr ::std::uintptr_t rva = 0xD7C1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEPLHACEKJ"; using Fn = Fn_GGEPLHACEKJ; };
    ::System::Void GGEPLHACEKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNBNEEKBA_GGEPLHACEKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNBNEEKBA_GGEPLHACEKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLNIGEMKDJH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JLNIGEMKDJH { static constexpr ::std::uintptr_t rva = 0xD7C1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNIGEMKDJH"; using Fn = Fn_JLNIGEMKDJH; };
    ::System::Void JLNIGEMKDJH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNBNEEKBA_JLNIGEMKDJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNBNEEKBA_JLNIGEMKDJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBDNBNEEKBA) == 0x58, "CBDNBNEEKBA size mismatch");
static_assert(offsetof(CBDNBNEEKBA, DDDNLILNMKA) == 0x18, "CBDNBNEEKBA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CBDNBNEEKBA, OLMFJLICIIA) == 0x20, "CBDNBNEEKBA.OLMFJLICIIA offset mismatch");
static_assert(offsetof(CBDNBNEEKBA, OFKGLJOAMLD) == 0x50, "CBDNBNEEKBA.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
