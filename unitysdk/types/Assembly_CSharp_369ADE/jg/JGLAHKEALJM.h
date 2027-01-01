#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/oe/OEEKHELGHKF.h"

#define JGLAHKEALJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC09C5B0)
#define JGLAHKEALJM_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xC09C5C0)
#define JGLAHKEALJM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC09C600)
#define JGLAHKEALJM_LLDIACFIFAB_OFFSET UNITYSDK_OFFSET(0xC09C6C0)
#define JGLAHKEALJM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC09C900)

namespace offsets {
struct JGLAHKEALJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80353u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC09C5B0u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xC09C5C0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC09C600u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_LLDIACFIFAB = 0xC09C6C0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC09C900u;
    static constexpr int kSlot_Execute = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGLAHKEALJM_TypeDefinitionIndex = 80353u;
#pragma pack(push, 1)
class JGLAHKEALJM : public ::Il2CppObject {
public:
    ::BABNOKHOBCF* FKINCGODJEP; // 0x10
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC09C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLAHKEALJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLAHKEALJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xC09C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLAHKEALJM_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLAHKEALJM_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC09C600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLAHKEALJM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLAHKEALJM_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LLDIACFIFAB = ::System::Void (*)(void*, ::OEEKHELGHKF, const ::MethodInfo*);
    struct Hook_LLDIACFIFAB { static constexpr ::std::uintptr_t rva = 0xC09C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLDIACFIFAB"; using Fn = Fn_LLDIACFIFAB; };
    ::System::Void LLDIACFIFAB(::OEEKHELGHKF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLAHKEALJM_LLDIACFIFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEEKHELGHKF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLAHKEALJM_LLDIACFIFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC09C900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLAHKEALJM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLAHKEALJM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGLAHKEALJM) == 0x20, "JGLAHKEALJM size mismatch");
static_assert(offsetof(JGLAHKEALJM, FKINCGODJEP) == 0x10, "JGLAHKEALJM.FKINCGODJEP offset mismatch");
static_assert(offsetof(JGLAHKEALJM, PDENFEFCAGN) == 0x18, "JGLAHKEALJM.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
